#include "bodyprofile.h"

// تنفيذ الـ Constructor للأب
BodyProfile::BodyProfile(QString n, int a, char g, double h, double w, double mm) {
    setName(n);
    setAge(a);
    setGender(g);
    setHeight(h);
    setWeight(w);
    setMuscleMass(mm);
}

double BodyProfile::calculateBMI() const {
    double hMeters = height / 100.0;
    return (hMeters > 0) ? (weight / (hMeters * hMeters)) : 0.0;
}

double BodyProfile::estimateWaterWeight() const {
    return (gender == 'M' || gender == 'm') ? (weight * 0.60) : (weight * 0.55);
}

// تنفيذ الـ Setters
void BodyProfile::setName(const QString& n) { name = n.isEmpty() ? "Unknown" : n; }
void BodyProfile::setAge(int a) { age = (a > 0 && a <= 120) ? a : 18; }
void BodyProfile::setGender(char g) { gender = g; }
void BodyProfile::setHeight(double h) { height = h; }
void BodyProfile::setWeight(double w) { weight = w; }
void BodyProfile::setMuscleMass(double mm) { muscleMass = mm; }

// ملاحظة: لا تضع تعريف AthleteProfile هنا لأنه موجود بالفعل في bodyprofile.h