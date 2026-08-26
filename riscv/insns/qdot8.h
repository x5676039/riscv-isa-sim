require_rv32;

reg_t a = RS1;
reg_t b = RS2;
int32_t acc = 0;

for (int i = 0; i < 4; i++) {
    int8_t x = (int8_t)((a >> (8 * i)) & 0xFF);
    int8_t y = (int8_t)((b >> (8 * i)) & 0xFF);
    acc += (int32_t)x * (int32_t)y;
}

WRITE_RD(sext32(acc));