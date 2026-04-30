#ifndef BODYPROFILE_H
#define BODYPROFILE_H

#include <QString>

// الكلاس الأساسي
class BodyProfile {
private:
    QString name;
    int age;
    char gender;
    double height;
    double weight;
    double muscleMass;

public:
    BodyProfile(QString n, int a, char g, double h, double w, double mm = 0.0);
    virtual ~BodyProfile() {}

    double calculateBMI() const;
    virtual double estimateWaterWeight() const;

    virtual double calculateBodyFat() const = 0;
    virtual double calculateBMR() const = 0;
    virtual QString generateReport() const = 0;

    // ======== الدوال الجديدة (المعادلات الإضافية) ========

    // 1. حساب الوزن المثالي
    double calculateIdealWeight() const {
        if (gender == 'M' || gender == 'm')
            return 50.0 + 0.91 * (height - 152.4);
        else
            return 45.5 + 0.91 * (height - 152.4);
    }

    // 2. حساب وزن الدهون بالكيلو
    double calculateFatMass() const {
        return (weight * calculateBodyFat()) / 100.0;
    }

    // 3. حساب الكتلة اللادهنية (بدون دهون)
    double calculateLeanBodyMass() const {
        return weight - calculateFatMass();
    }

    // =====================================================

    QString getName() const { return name; }
    int getAge() const { return age; }
    char getGender() const { return gender; }
    double getHeight() const { return height; }
    double getWeight() const { return weight; }
    double getMuscleMass() const { return muscleMass; }

    void setName(const QString& n);
    void setAge(int a);
    void setGender(char g);
    void setHeight(double h);
    void setWeight(double w);
    void setMuscleMass(double mm);
};

// كلاس الشخص العادي
class NormalProfile : public BodyProfile {
public:
    NormalProfile(QString n, int a, char g, double h, double w, double mm)
        : BodyProfile(n, a, g, h, w, mm) {}

    double calculateBodyFat() const override {
        double bmi = calculateBMI();
        int factor = (getGender() == 'M' || getGender() == 'm') ? 1 : 0;
        return (1.20 * bmi) + (0.23 * getAge()) - (10.8 * factor) - 5.4;
    }

    double calculateBMR() const override {
        int s = (getGender() == 'M' || getGender() == 'm') ? 5 : -161;
        return (10 * getWeight()) + (6.25 * getHeight()) - (5 * getAge()) + s;
    }

    QString generateReport() const override {
        return QString("=== Normal User Report ===\n"
                       "Name: %1\n"
                       "Ideal Weight: %2 kg\n"
                       "BMI: %3\n"
                       "Body Fat: %4%\n"
                       "Fat Mass: %5 kg\n"
                       "Lean Body Mass: %6 kg\n"
                       "Total Body Water: %7 L\n"
                       "BMR: %8 kcal")
            .arg(getName())
            .arg(calculateIdealWeight(), 0, 'f', 1)
            .arg(calculateBMI(), 0, 'f', 1)
            .arg(calculateBodyFat(), 0, 'f', 1)
            .arg(calculateFatMass(), 0, 'f', 1)
            .arg(calculateLeanBodyMass(), 0, 'f', 1)
            .arg(estimateWaterWeight(), 0, 'f', 1)
            .arg(calculateBMR(), 0, 'f', 0);
    }
};

// كلاس الرياضي
class AthleteProfile : public BodyProfile {
public:
    AthleteProfile(QString n, int a, char g, double h, double w, double mm)
        : BodyProfile(n, a, g, h, w, mm) {}

    double calculateBodyFat() const override {
        double bmi = calculateBMI();
        int factor = (getGender() == 'M' || getGender() == 'm') ? 1 : 0;
        return (1.2 * bmi) + (0.23 * getAge()) - (10.8 * factor) - 9.0;
    }

    double calculateBMR() const override {
        return 370 + (21.6 * getMuscleMass());
    }

    QString generateReport() const override {
        return QString("=== Athlete Report ===\n"
                       "Name: %1\n"
                       "Ideal Weight: %2 kg\n"
                       "BMI: %3\n"
                       "Body Fat: %4%\n"
                       "Fat Mass: %5 kg\n"
                       "Lean Body Mass: %6 kg\n"
                       "Muscle Mass: %7 kg\n"
                       "Total Body Water: %8 L\n"
                       "BMR: %9 kcal")
            .arg(getName())
            .arg(calculateIdealWeight(), 0, 'f', 1)
            .arg(calculateBMI(), 0, 'f', 1)
            .arg(calculateBodyFat(), 0, 'f', 1)
            .arg(calculateFatMass(), 0, 'f', 1)
            .arg(calculateLeanBodyMass(), 0, 'f', 1)
            .arg(getMuscleMass(), 0, 'f', 1)
            .arg(estimateWaterWeight(), 0, 'f', 1)
            .arg(calculateBMR(), 0, 'f', 0);
    }
};

#endif