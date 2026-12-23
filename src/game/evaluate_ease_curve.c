extern volatile float lbl_80368B68;
extern float lbl_80368B6C;
extern float lbl_80368B70;
extern float lbl_80368B74;
extern float lbl_80368B78;
extern float lbl_80368B7C;
extern float lbl_80368B80;
extern float lbl_80368B84;
extern double cos(double);
extern double sin(double);

float EvaluateEaseCurve(float a, float b, float c, float d, int mode) {
    if (lbl_80368B68 == d) {
        return b;
    }
    switch (mode) {
    case 0:
        return a + c * (b - a) / d;
    case 1:
        return a + c * c * (b - a) / (d * d);
    case 2:
        return a + c * c * c * (b - a) / (d * d * d);
    case 3:
        return a + c * c * c * c * (b - a) / (d * d * d * d);
    case 7: {
        float t = (float)cos(lbl_80368B6C * (lbl_80368B70 * (c / d)));
        float e = b - a;
        float g = d - c;
        return b - g * (g * (e * t)) / (d * d);
    }
    case 8: {
        float t = (float)cos(lbl_80368B6C * (lbl_80368B70 * ((c * c) / d)) / lbl_80368B74);
        float e = b - a;
        float g = d - c;
        return b - g * (g * (e * t)) / (d * d);
    }
    case 4: {
        float e = (d - c) * (d - c);
        float f = b - a;
        float g = d * d;
        return (a + f) - e * f / g;
    }
    case 5: {
        float f = b - a;
        float e = d - c;
        float g = d * d;
        float h = e * (e * e);
        return (a + f) - h * f / (d * g);
    }
    case 6: {
        float f = b - a;
        float e = d - c;
        float g = d * d;
        float h = e * (e * (e * e));
        return (a + f) - h * f / (d * g * d);
    }
    case 9: {
        float t = (float)cos(lbl_80368B6C * (lbl_80368B70 * ((c * c) / d)) / lbl_80368B78);
        float g = d - c;
        float x = g * (g * t) / (d * d);
        if (x < lbl_80368B68) {
            x = -x;
        }
        return b - x * (b - a);
    }
    case 10: {
        float t = (float)cos((lbl_80368B70 * c) / d);
        float u = (b - a) * (lbl_80368B7C - t);
        return a + u * lbl_80368B80;
    }
    case 11:
        return a + (b - a) * (float)sin((lbl_80368B84 * c) / d);
    case 12: {
        float t = (float)cos((lbl_80368B84 * c) / d);
        return a + (b - a) * (lbl_80368B7C - t);
    }
    default:
        return lbl_80368B68;
    }
}
