extern char lbl_80268128[];
extern unsigned char lbl_80330708[0x600];

void* fn_8014C5A8(const void* arg0, int arg1);
void* ResolveMessageText(void* arg);

void* unit_state_string(unsigned char* arg) {
    char* result;
    unsigned char state;
    void* entry;

    int sel;

    result = lbl_80268128 + 0x1d;
    switch (arg[0]) {
    case 0:
    case 5:
    case 6:
        entry = fn_8014C5A8(lbl_80330708, arg[0]);
        if (entry == 0) {
            state = 0;
        } else {
            switch (*(unsigned char*)entry) {
            case 0:
                state = 0;
                break;
            case 1:
                state = 8;
                break;
            case 2:
                state = 7;
                break;
            case 3:
                state = 4;
                break;
            case 4:
                state = 5;
                break;
            default:
                state = 0;
                break;
            }
        }
        switch (state) {
        case 7:
            result = lbl_80268128 + 0x22;
            break;
        case 4:
            result = lbl_80268128 + 0x28;
            break;
        case 5:
            result = lbl_80268128 + 0x2e;
            break;
        }
        break;
    case 3:
        entry = fn_8014C5A8(lbl_80330708, arg[0]);
        if (entry == 0) {
            state = 0;
        } else {
            switch (*(unsigned char*)entry) {
            case 0:
                state = 0;
                break;
            case 1:
                state = 8;
                break;
            case 2:
                state = 7;
                break;
            case 3:
                state = 4;
                break;
            case 4:
                state = 5;
                break;
            default:
                state = 0;
                break;
            }
        }
        switch (state) {
        case 0:
            result = lbl_80268128 + 0x34;
            break;
        case 4:
            result = lbl_80268128 + 0x3a;
            break;
        case 5:
            result = lbl_80268128 + 0x40;
            break;
        case 8:
            result = lbl_80268128 + 0x46;
            break;
        }
        break;
    }
    if (result != 0) {
        result = ResolveMessageText(result);
    }
    return result;
}
