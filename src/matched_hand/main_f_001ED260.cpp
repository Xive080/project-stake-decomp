// GetUsbGunBuffer__Fi @ 0x1ED260 (main) - byte-match a mano
extern char g_00517480_char[64];

int f_001ED260(int a0) {
    return (int)g_00517480_char + ((a0 * 3) << 5);
}
