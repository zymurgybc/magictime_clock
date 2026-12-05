/* Decompiled with angr (machine-generated pseudo-C). Peripheral globals renamed to REG_offset;
   BB_* = Cortex-M3 bit-band alias of a peripheral bit. Function names are my guesses where given. */

// ===== 0x8000115 size 8
void sub_8000115(int a0, int a1, int a2, int a3, void* a4, int a5)
{
    sub_8000195(sub_800011d(a0, a1, a2, a3, a4, a5), a1, a2, a3, a4, a5); /* do not return */
}


// ===== 0x800011d size 44

int sub_800011d(unsigned int a0, int a1, int a2, int a3, void* a4, int a5)
{
}


// ===== 0x8000151 size 26
typedef struct st_8000151_0 {
    char padding_0[24];
    unsigned int field_18;
} st_8000151_0;

unsigned int * sub_8000151(st_8000151_0 *a0, unsigned int *a1, unsigned int a2)
{
    unsigned int v0;  // r2
    unsigned int v1;  // r2
    unsigned int v2;  // r4
    unsigned int v3;  // r5
    unsigned int v4;  // r6
    st_8000151_0 *v5;  // r0
    unsigned int v6;  // r5

    do
    {
        v0 = a2;
        v1 = v0 - 16;
        if (16 > v0)
            goto LABEL_0x8000157;
        v2 = *(int *)((a0 & 0xfffffffc) + 4);
        v3 = *(int *)((a0 & 0xfffffffc) + 8);
        v4 = *(int *)((a0 & 0xfffffffc) + 12);
        v5 = &a0->padding_0[16];
        if (16 > v0)
            goto LABEL_0x8000159;
        else
            goto LABEL_0x8000159;
        *(int *)(a1 & 0xfffffffc) = *(int *)(a0 & 0xfffffffc);
        *(unsigned int *)((a1 & 0xfffffffc) + 4) = v2;
        *(unsigned int *)((a1 & 0xfffffffc) + 8) = v3;
        *(unsigned int *)((a1 & 0xfffffffc) + 12) = v4;
        a2 = v1;
        a0 = v5;
    } while (v0 > 16);
    if (!(v1 >> 3 & 1))
        goto LABEL_0x8000161;
    v6 = *(int *)((v5 & 0xfffffffc) + 4);
    if (!(v1 >> 3 & 1))
        goto LABEL_8000163;
    else
        goto LABEL_8000163;
    *(int *)(a1 & 0xfffffffc) = *(int *)(v5 & 0xfffffffc);
    *(unsigned int *)((a1 & 0xfffffffc) + 4) = v6;
LABEL_8000163:
    *a1 = *(int *)&v5->padding_0[8];
    return &v5->padding_0[8];
}


// ===== 0x800016f size 26
typedef struct st_800016f_0 {
    char padding_0[8];
    unsigned int field_8;
} st_800016f_0;

int sub_800016f(unsigned int a0, st_800016f_0 *iter, unsigned int a2, unsigned int a3)
{
    unsigned int i;  // r2
    unsigned int v1;  // r2

    do
    {
        i = a2;
        v1 = i - 16;
        if (16 > i)
            goto LABEL_0x800017b;
        *(unsigned int *)(iter & 0xfffffffc) = a3;
        memset((iter & 0xfffffffc) + 4, 0, 12);
        iter = &iter[1].padding_0[4];
        a2 = v1;
    } while (16 < i);
    if (!(v1 >> 3 & 1))
        goto LABEL_0x8000183;
    *(unsigned int *)(iter & 0xfffffffc) = 0;
    *(unsigned int *)((iter & 0xfffffffc) + 4) = 0;
    iter->field_8 = a3;
    return a0;
}


// ===== 0x8000189 size 8
int sub_8000189(unsigned int a0, unsigned int a1)
{
    unsigned int v0;  // [bp-0x14]

    v0 = a1;
    sub_8002553();
    return a0;
}


// ===== 0x8000191 size 4
int sub_8000191(void)
{
    unsigned int v0;  // r0

    return v0;
}


// ===== 0x8000195 size 14
void sub_8000195(int a0, int a1, unsigned int a2, int a3, void* a4, int a5)
{
    boot_main(sub_8000189(sub_8001efb(a0, a1, a2, a3, a4, a5), a2), a2, a2, a3); /* do not return */
}


// ===== 0x80001a3 size 4
void sub_80001a3(int a0, int a1)
{
    sub_8001f45(a0, a1);
}


// ===== 0x80001a7 size 14
int sub_80001a7(int a0, unsigned int a1)
{
    int v1;  // r0
    unsigned int v0;  // [bp-0x4]

    v0 = a1;
    sub_8000191();
    v1 = sub_8001101(a0);
    return sub_80001b5(v1);
}


// ===== 0x80001b5 size 6
int sub_80001b5(int a0)
{
    return set_msp(a0);
}


// ===== 0x80001bb size 6
int set_msp(unsigned int a0)
{
    return a0;
}


// ===== 0x80001c1 size 4
void _start(void)
{
    int v2;  // r1
    int v3;  // r2
    int v4;  // r3
    void* v0;  // [bp+0x0]
    int v1;  // [bp+0x4]

    sub_8000115(sub_8000115, v2, v3, v4, v0, v1); /* do not return */
}


// ===== 0x80001d9 size 10
unsigned int sub_80001d9(unsigned int a0, unsigned int a1)
{
    return 536886680;
}


// ===== 0x80001f5 size 36
int crc16_modbus_update(unsigned int a0, unsigned int a1)
{
    int v0;  // r1
    int i;  // r3

    v0 = a1 ^ a0;
    for (i = 8; 0 < i; i -= 1)
    {
        v0 = (!(v0 & 1) ? v0 >> 1 : 40961 ^ v0 >> 1);
    }
    return v0;
}


// ===== 0x8000219 size 4
unsigned int sub_8000219(void)
{
    return 536871064;
}


// ===== 0x800021d size 78
extern char g_20000098;
extern char g_20000099;
extern char g_2000009a;
extern char g_2000009b;
extern char g_2000009c;
extern char g_2000009d;
extern char g_2000009e;
extern char g_2000009f;

unsigned int modbus_build_fc01_read_coils(char a0, unsigned int a1, unsigned int a2)
{
    unsigned int i;  // r6
    int v0;  // [bp-0x18]

    g_20000098 = a0;
    g_20000099 = 1;
    g_2000009a = (int)(a1) >> 8;
    g_2000009b = a1;
    g_2000009c = (int)(a2) >> 8;
    g_2000009d = a2;
    v0 = 0xffff;
    for (i = 0; (int)i < 6; i = i + 1 & 0xffff)
    {
        v0 = crc16_modbus_update((&g_20000098)[i], (unsigned short)v0);
    }
    g_2000009e = v0;
    g_2000009f = *(char *)((void*)&v0 + 1);
    return 8;
}


// ===== 0x800026b size 78
extern char g_20000098;
extern char g_20000099;
extern char g_2000009a;
extern char g_2000009b;
extern char g_2000009c;
extern char g_2000009d;
extern char g_2000009e;
extern char g_2000009f;

unsigned int modbus_build_fc03_read_holding(char a0, unsigned int a1, unsigned int a2)
{
    unsigned int i;  // r6
    int v0;  // [bp-0x18]

    g_20000098 = a0;
    g_20000099 = 3;
    g_2000009a = (int)(a1) >> 8;
    g_2000009b = a1;
    g_2000009c = (int)(a2) >> 8;
    g_2000009d = a2;
    v0 = 0xffff;
    for (i = 0; (int)i < 6; i = i + 1 & 0xffff)
    {
        v0 = crc16_modbus_update((&g_20000098)[i], (unsigned short)v0);
    }
    g_2000009e = v0;
    g_2000009f = *(char *)((void*)&v0 + 1);
    return 8;
}


// ===== 0x80002b9 size 490
extern char g_20000098;
extern char g_20000099;
extern char g_2000009a;
extern char g_2000009b;
extern char g_2000009c;
extern char g_2000009d;
extern char g_2000009e;

unsigned int modbus_build_fc0f_write_coils(unsigned int a0, unsigned int a1, unsigned int a2, char *a3)
{
    unsigned int v6;  // r7
    unsigned int i;  // r6
    char *v8;  // r3
    unsigned int l;  // r4
    unsigned int j;  // r6
    unsigned int m;  // r4
    unsigned int k;  // r4
    unsigned int v13;  // r4
    unsigned int v14;  // r0
    unsigned int v15;  // r0
    int v0;  // [bp-0x38]
    unsigned int v1;  // [bp-0x34]
    unsigned int v2;  // [bp-0x30]
    unsigned int v3;  // [bp-0x2c]
    char *v4;  // [bp-0x28]
    void* v5;  // [bp+0x0]

    v4 = a3;
    v3 = a2;
    v2 = a1;
    v1 = a0;
    v6 = (a2 != (int)a2 / 8 * 8 ? (int)a2 / 8 + 1 : (int)a2 / 8);
    g_20000098 = a0;
    g_20000099 = 15;
    g_2000009a = (int)(a1) >> 8;
    g_2000009b = a1;
    g_2000009c = (int)(a2) >> 8;
    g_2000009d = a2;
    g_2000009e = v6;
    if (a2 == (int)a2 / 8 * 8)
    {
        i = 0;
        for (v8 = a3; (int)i < (int)v6; i = i + 1 & 0xffff)
        {
            for (l = 0; (int)l < 8; l = l + 1 & 0xffff)
            {
                if (!a3[8 * i + l])
                    (&g_20000098)[7 + i] = (char)(0 << ((char)((int)l % 8) & 31)) & (char)((int)(((int)l % 8 & 0xff) - 32) >> 31) | (&g_20000098)[7 + i];
                else
                    (&g_20000098)[7 + i] = (char)(1 << ((char)((int)l % 8) & 31)) & (char)((int)(((int)l % 8 & 0xff) - 32) >> 31) | (&g_20000098)[7 + i];
                v8 = &g_20000098;
            }
        }
    }
    else
    {
        j = 0;
        for (v8 = a3; (int)j < (int)(v6 - 1); j = j + 1 & 0xffff)
        {
            for (m = 0; (int)m < 8; m = m + 1 & 0xffff)
            {
                if (!a3[8 * j + m])
                    (&g_20000098)[7 + j] = (char)(0 << ((char)((int)m % 8) & 31)) & (char)((int)(((int)m % 8 & 0xff) - 32) >> 31) | (&g_20000098)[7 + j];
                else
                    (&g_20000098)[7 + j] = (char)(1 << ((char)((int)m % 8) & 31)) & (char)((int)(((int)m % 8 & 0xff) - 32) >> 31) | (&g_20000098)[7 + j];
                v8 = &g_20000098;
            }
        }
        for (k = 8; (int)k < (int)a2 % 8 + 8; k = k + 1 & 0xffff)
        {
            if (!*(&a3[a2 + -1 * (int)a2 % 8 + k] - 8))
                (&g_20000098)[6 + v6] = (char)(0 << ((char)((int)k % 8) & 31)) & (char)((int)(((int)k % 8 & 0xff) - 32) >> 31) | (&g_20000098)[6 + v6];
            else
                (&g_20000098)[6 + v6] = (char)(1 << ((char)((int)k % 8) & 31)) & (char)((int)(((int)k % 8 & 0xff) - 32) >> 31) | (&g_20000098)[6 + v6];
            v8 = &g_20000098;
        }
    }
    v0 = 0xffff;
    v13 = 0;
    while (1)
    {
        v14 = v6 + 7;
        if ((int)v13 >= (int)v14)
            break;
        v0 = crc16_modbus_update((&g_20000098)[v13], (unsigned short)v0);
        v13 = v13 + 1 & 0xffff;
    }
    (&g_20000098)[v14] = v0;
    v15 = v14 + 1;
    (&g_20000098)[v15] = *(char *)((void*)&v0 + 1);
    sub_8001e05(v5, &g_20000098, v15 + 1, v8);
    return 8;
}


// ===== 0x80004a3 size 98
extern char g_20000098;
extern char g_20000099;
extern char g_2000009a;
extern char g_2000009b;
extern char g_2000009c;
extern char g_2000009d;
extern char g_2000009e;
extern char g_2000009f;

unsigned int sub_80004a3(char a0, unsigned int a1, unsigned int a2)
{
    unsigned int i;  // r4
    int v0;  // [bp-0x1c]

    g_20000098 = a0;
    g_20000099 = 5;
    g_2000009a = (int)(a1) >> 8;
    g_2000009b = a1;
    if (!a2)
    {
        g_2000009c = 0;
        g_2000009d = 0;
    }
    else
    {
        g_2000009c = 0xff;
        g_2000009d = 0;
    }
    v0 = 0xffff;
    for (i = 0; (int)i < 6; i = i + 1 & 0xffff)
    {
        v0 = crc16_modbus_update((&g_20000098)[i], (unsigned short)v0);
    }
    g_2000009e = v0;
    g_2000009f = *(char *)((void*)&v0 + 1);
    return 8;
}


// ===== 0x8000505 size 102
extern void g_20000098;
extern char g_20000099;
extern char g_2000009a;
extern char g_2000009b;
extern void g_2000009c;
extern char g_2000009d;
extern char g_2000009e;
extern char g_2000009f;

unsigned int sub_8000505(char a0, unsigned int a1, unsigned int a2)
{
    unsigned int i;  // r6
    unsigned int *v2;  // r3
    int v0;  // [bp-0x20]

    g_20000098 = a0;
    g_20000099 = 6;
    g_2000009a = (int)(a1) >> 8;
    g_2000009b = a1;
    g_2000009c = (int)(a2) >> 8;
    g_2000009d = a2;
    v0 = 0xffff;
    for (i = 0; (int)i < 6; i = i + 1 & 0xffff)
    {
        v0 = crc16_modbus_update((&g_20000098)[i], (unsigned short)v0);
    }
    g_2000009e = v0;
    g_2000009f = *(char *)((void*)&v0 + 1);
    *v2 = *(int *)&g_20000098;
    v2[1] = *(int *)&g_2000009c;
    return 8;
}


// ===== 0x800056b size 134
extern char g_20000098;
extern char g_20000099;
extern char g_2000009a;
extern char g_2000009b;
extern char g_2000009c;
extern char g_2000009d;
extern char g_2000009e;

unsigned int sub_800056b(char a0, unsigned int a1, unsigned int a2)
{
    unsigned int i;  // r4
    unsigned short *v2;  // r3
    unsigned int v3;  // r4
    unsigned int v4;  // r0
    int v0;  // [bp-0x20]

    g_20000098 = a0;
    g_20000099 = 16;
    g_2000009a = (int)(a1) >> 8;
    g_2000009b = a1;
    g_2000009c = (int)(a2) >> 8;
    g_2000009d = a2;
    g_2000009e = a2 * 0x20000 >> 16;
    for (i = 0; (int)i < (int)a2; i = i + 1 & 0xffff)
    {
        (&g_20000098)[7 + 2 * i] = (short)(v2[i]) >> 8;
        (&g_20000098)[8 + 2 * i] = v2[i];
    }
    v0 = 0xffff;
    v3 = 0;
    while (1)
    {
        v4 = g_2000009e + 7;
        if ((int)v3 >= (int)v4)
            break;
        v0 = crc16_modbus_update((&g_20000098)[v3], (unsigned short)v0);
        v3 = v3 + 1 & 0xffff;
    }
    (&g_20000098)[v4] = v0;
    (&g_20000098)[1 + v4] = *(char *)((void*)&v0 + 1);
    return v4 + 2 & 0xffff;
}


// ===== 0x80005f5 size 40
void sub_80005f5(unsigned int a0, unsigned int a1, int a2, int a3)
{
    sub_8001389();
    sub_800124f(72, 9600, a2, a3);
    sub_80015e7(100, 2580);
    sub_8001d6d();
    sub_8001da3();
    sub_8001851();
    return;
}


// ===== 0x800061d size 942
extern void g_8010000;
extern int g_20000028;
extern unsigned int g_2000002c;
extern unsigned int g_20000030;
extern unsigned int g_20000034;
extern unsigned short g_20000038;
extern char g_2000003a;
extern char g_2000003b;
extern unsigned int g_2000003c;
extern char g_2000005d;
extern unsigned int g_20000060;
extern unsigned int g_20000064;
extern char g_20002cbc;
extern char g_20002cbd;
extern char g_20002cbe;
extern char g_20002cbf;
extern char g_20002cc0;
extern char g_20002cc1;
extern unsigned short UART4_004;
extern unsigned short UART4_00C;

unsigned int iap_process_rx_frame(void)
{
    unsigned int i;  // r4
    int j;  // r4
    unsigned int k;  // r4
    unsigned int v4;  // r5
    int v5;  // r3
    unsigned int l;  // r4
    unsigned int v7;  // r6
    int v0;  // [bp-0x18]

    g_2000003c = *0x20002c58;
    if (*0x20002c59 == 1)
    {
        v0 = 0xffff;
        if (g_2000003c > 5)
        {
            for (i = 1; i < g_2000003c - 1; i += 1)
            {
                v0 = crc16_modbus_update(*(char *)(i + 536882264), (unsigned short)v0);
            }
        }
        if (*(char *)(g_2000003c + 536882263) == (char)v0 && *(char *)(g_2000003c + 536882264) == *(char *)((void*)&v0 + 1))
        {
            if (*0x20002c5a == 171)
            {
                g_20000060 = *0x20002c5b | *0x20002c5c * 0x100 | (*0x20002c5d | *0x20002c5e * 0x100) * 0x10000;
                g_20000028 = 0;
                g_20002cbc = 6;
                g_20002cbd = 1;
                g_20002cbe = 171;
                g_20002cbf = 172;
                v0 = 0xffff;
                for (j = 1; j < 4; j += 1)
                {
                    v0 = crc16_modbus_update((&g_20002cbc)[j], (unsigned short)v0);
                }
                g_20002cc0 = v0;
                g_20002cc1 = *(char *)((void*)&v0 + 1);
                sub_800143d(0);
                UART4_00C = UART4_00C | 64;
                g_2000003a = 0;
                g_2000003b = 20;
                UART4_004 = g_20002cbc;
            }
            g_2000005d = 0;
            g_20000064 = 0;
            return 0;
        }
        g_2000005d = 0;
        g_20000064 = 0;
        g_2000003c = 0;
        return 0;
    }
    else if (*0x20002c59 == 172)
    {
        v0 = 0xffff;
        if (g_2000003c > 5)
        {
            for (k = 0; k < g_2000003c; k += 1)
            {
                v0 = crc16_modbus_update(*(char *)(k + 536882264), (unsigned short)v0);
            }
        }
        if (*(char *)(g_2000003c + 536882264) == (char)v0 && *(char *)(g_2000003c + 536882265) == *(char *)((void*)&v0 + 1))
        {
            v4 = *0x20002c5b | *0x20002c5a * 0x100;
            if (g_20000038 != v4)
            {
                g_20000030 = g_20000030 + 1;
                if (g_20000030 >= 696)
                    g_20000030 = g_20000030;
                v5 = g_20000028;
                sub_8001e05(536872264 + v5, 0x20002c5c, *0x20002c58, v5);
                g_20000028 = *0x20002c58 - 4 + g_20000028;
                g_20000038 = v4;
            }
            sub_8001e05(&g_20002cbc, 0x20002c58, 20, v5);
            sub_800143d(0);
            UART4_00C = UART4_00C | 64;
            g_2000003a = 0;
            g_2000003b = 20;
            UART4_004 = g_20002cbc;
            g_2000002c = g_2000002c + 1;
            g_2000005d = 0;
            g_20000064 = 0;
            return 0;
        }
        g_2000005d = 0;
        g_20000064 = 0;
        g_2000003c = 0;
        g_20000034 = g_20000034 + 1;
        return g_20000034;
    }
    else if (*0x20002c59 == 173)
    {
        v0 = 0xffff;
        if (g_2000003c > 5)
        {
            for (l = 0; l < g_2000003c; l += 1)
            {
                v0 = crc16_modbus_update(*(char *)(l + 536882264), (unsigned short)v0);
            }
        }
        if (*(char *)(g_2000003c + 536882264) == (char)v0 && *(char *)(g_2000003c + 536882265) == *(char *)((void*)&v0 + 1))
        {
            g_20000030 = g_20000030 + 1;
            v7 = *0x20002c5d | *0x20002c5c * 0x100 | (*0x20002c5b | *0x20002c5a * 0x100) * 0x10000;
            sub_8000c63(&(&g_8010000)[v7], 536872264, 0x400);
            sub_8000c63(&(&g_8010000)[v7 + 0x800], 536874312, 0x400);
            sub_8000c41(&(&g_8010000)[v7], 536877264, 0x800);
            if (memcmp(0x20000548, 0x200018d0, 0x1000))
                g_20000034 = g_20000034 + 1;
            sub_8001e05(&g_20002cbc, 0x20002c58, 20, v5);
            sub_800143d(0);
            UART4_00C = UART4_00C | 64;
            g_2000003a = 0;
            g_2000003b = 20;
            UART4_004 = g_20002cbc;
            g_2000002c = g_2000002c + 1;
            g_2000005d = 0;
            g_20000064 = 0;
            g_20000028 = 0;
            return 0;
        }
        g_2000005d = 0;
        g_20000064 = 0;
        g_2000003c = 0;
        g_20000034 = g_20000034 + 1;
        return g_20000034;
    }
    else if (*0x20002c59 == 174)
    {
        eeprom_write(0, "MiniSTM32 IIC TEST", 19);
        eeprom_read(0, 0x20002d20, 10);
        return (unsigned int)iap_jump_to_app(&g_8010000);
    }
    else
    {
        g_2000005d = 0;
        g_20000064 = 0;
        return 0;
    }
}


// ===== 0x80009cb size 298
extern void g_8010000;
extern unsigned int g_20000028;
extern unsigned short g_20000038;
extern char g_2000003a;
extern char g_2000003b;
extern char g_20000053;
extern unsigned int g_20000058;
extern char g_2000005d;
extern char g_20002cbc;
extern char g_20002cbd;
extern char g_20002cbe;
extern char g_20002cbf;
extern char g_20002cc0;
extern char g_20002cc1;
extern unsigned short UART4_004;
extern unsigned short UART4_00C;
extern unsigned int BB_GPIOC_00C_bit9;

void boot_main(unsigned int a0, unsigned int a1, int a2, int a3)
{
    unsigned int v2;  // lr
    unsigned int i;  // r4
    int v0;  // [bp-0x8]
    unsigned int v1;  // [bp-0x4]

    v0 = a3;
    v1 = v2;
    g_20000028 = 0;
    g_20000038 = 0xffff;
    nvic_priority_group_config(7);
    sub_80005f5(sub_8000d59(0x33), 536870968, a2, a3);
    eeprom_read(0, 0x20002d20, 19);
    eeprom_write(0, "MiniSTM32 IIC TEST", 19);
    g_20000053 = memcmp(0x20002d20, "MiniSTM32_IAP_START", 19);
    if (g_20000053)
    {
        eeprom_write(0, "MiniSTM32 IIC TEST", 19);
        eeprom_read(0, 0x20002d20, 10);
        iap_jump_to_app(&g_8010000);
    }
    else
    {
        g_20002cbc = 5;
        g_20002cbd = 1;
        g_20002cbe = 171;
        g_20002cbf = 171;
        v0 = 0xffff;
        for (i = 1; (int)i < 4; i = i + 1 & 0xffff)
        {
            v0 = crc16_modbus_update((&g_20002cbc)[i], (unsigned short)v0);
        }
        g_20002cc0 = v0;
        g_20002cc1 = *(char *)((void*)&v0 + 1);
        sub_800143d(0);
        UART4_00C = UART4_00C | 64;
        g_2000003a = 0;
        g_2000003b = 20;
        UART4_004 = g_20002cbc;
    }
    while (1)
    {
        g_20000058 = g_20000058 + 1;
        if (!((unsigned int)*(int *)0x20000044 % 100))
            BB_GPIOC_00C_bit9 = (BB_GPIOC_00C_bit9 ? 0 : 1);
        if (g_2000005d == 1)
            iap_process_rx_frame();
    }
}


// ===== 0x8000b81 size 98
extern unsigned short g_20002d34[];

unsigned int iap_write_appbin(unsigned int a0, char *a1, unsigned int a2)
{
    unsigned int idx;  // r4
    unsigned int v1;  // r11
    char *v2;  // r5
    unsigned int v3;  // r9
    char *v4;  // r5
    unsigned int v5;  // r4

    idx = 0;
    v1 = a0;
    v2 = a1;
    for (v3 = 0; v3 < a2; idx = v5)
    {
        v4 = v2 + 2;
        v5 = idx + 1 & 0xffff;
        g_20002d34[idx] = *v2 + v2[1] * 0x100;
        if (v5 == 0x400)
        {
            v5 = 0;
            sub_8000c63(v1, 536882484, 0x400);
            v1 += 0x800;
        }
        v3 = v3 + 2 & 0xffff;
        v2 = v4;
    }
    if (idx)
        a0 = (unsigned int)sub_8000c63(v1, 536882484, idx);
    return a0;
}


// ===== 0x8000be3 size 36
typedef struct st_8000be3_0 {
    unsigned int field_0;
    unsigned int field_4;
} st_8000be3_0;

typedef struct st_8000be3_1 {
    unsigned int field_0;
} st_8000be3_1;

extern st_8000be3_1 *g_2000007c;

void iap_jump_to_app(st_8000be3_0 *a0)
{
    if ((a0->field_0 & 0x2ffe0000) == 0x20000000)
    {
        g_2000007c = a0->field_4;
        set_msp(a0->field_0);
        g_2000007c(g_2000007c);
    }
    return;
}


// ===== 0x8000c15 size 6
int sub_8000c15(unsigned short *a0)
{
    return *a0;
}


// ===== 0x8000c1b size 38
void sub_8000c1b(void* a0, unsigned short *a1, unsigned int a2)
{
    unsigned int i;  // r4

    for (i = 0; (int)i < (int)a2; i = i + 1 & 0xffff)
    {
        sub_8001fdd(a0, a1[i]);
        a0 += 2;
    }
    return;
}


// ===== 0x8000c41 size 34
void sub_8000c41(unsigned short *a0, unsigned short *a1, unsigned int a2)
{
    unsigned short *v0;  // r3
    unsigned int idx;  // r2

    v0 = a0;
    for (idx = 0; (int)idx < (int)a2; idx = idx + 1 & 0xffff)
    {
        a1[idx] = sub_8000c15(v0);
        v0 += 1;
    }
    return;
}


// ===== 0x8000c63 size 222
extern char g_8000000;
extern unsigned short g_20003534[];

void sub_8000c63(unsigned int a0, unsigned short *a1, unsigned int a2)
{
    unsigned int v0;  // r8
    unsigned short *v1;  // r10
    unsigned int v2;  // r7
    unsigned int v3;  // r11
    unsigned int v4;  // r5
    unsigned int v5;  // r9
    unsigned int v6;  // r4
    unsigned int i;  // r6
    unsigned int idx;  // r6

    v0 = a0;
    v1 = a1;
    v2 = a2;
    if (v0 < &g_8000000)
    {
        return;
    }
    else if (v0 >= 0x8080000)
    {
        return;
    }
    else
    {
        sub_8002015();
        v3 = v0 - &g_8000000;
        v4 = v3 >> 11;
        v5 = v3 >> 1 & 0x3ff;
        v6 = 0x400 - v5;
        if ((int)v6 >= (int)v2)
            v6 = v2;
        while (1)
        {
            sub_8000c41(&(&g_8000000)[0x800 * v4], &g_20003534[0], 0x400);
            for (i = 0; (int)i < (int)v6 && g_20003534[i + v5] == 0xffff; i = i + 1 & 0xffff);
            if ((int)v6 > (int)i)
            {
                sub_8001f65(&(&g_8000000)[0x800 * v4]);
                for (idx = 0; (int)idx < (int)v6; idx = idx + 1 & 0xffff)
                {
                    g_20003534[v5 + idx] = v1[idx];
                }
                sub_8000c1b(&(&g_8000000)[0x800 * v4], &g_20003534[0], 0x400);
            }
            else
            {
                sub_8000c1b(v0, v1, v6);
            }
            if (v2 == v6)
                break;
            v4 += 1;
            v5 = 0;
            v1 = &v1[v6];
            v0 += v6;
            v2 = v2 - v6 & 0xffff;
            v6 = ((int)v2 <= 0x400 ? v2 : 0x400);
        }
        sub_8001fcd();
        return;
    }
}


// ===== 0x8000d41 size 16
void sub_8000d41(unsigned int a0, unsigned short a1[2])
{
    unsigned int v0;  // [bp-0x10]
    unsigned short v1[2];  // [bp-0xc]

    v0 = a0;
    v1 = a1;
    sub_8000c63(a0, v1, 1);
    return;
}


// ===== 0x8000d59 size 44
extern char g_20000080;
extern unsigned short g_20000082;
extern unsigned int SCS_010;

int sub_8000d59(int a0)
{
    SCS_010 = SCS_010 & 0xfffffffb;
    g_20000080 = a0 / 8;
    g_20000082 = g_20000080 * 1000;
    return a0;
}


// ===== 0x8000d85 size 54
extern unsigned short g_20000082;
extern unsigned int SCS_010;
extern unsigned int SCS_014;
extern unsigned int SCS_018;

void sub_8000d85(unsigned int a0)
{
    SCS_014 = g_20000082 * a0;
    SCS_018 = 0;
    SCS_010 = 1;
    do
    { } while (SCS_010 & 1 && !(SCS_010 & 0x10000));
    SCS_010 = 0;
    SCS_018 = 0;
    return;
}


// ===== 0x8000dbb size 54
extern char g_20000080;
extern unsigned int SCS_010;
extern unsigned int SCS_014;
extern unsigned int SCS_018;

void sub_8000dbb(unsigned int a0)
{
    SCS_014 = g_20000080 * a0;
    SCS_018 = 0;
    SCS_010 = 1;
    do
    { } while (SCS_010 & 1 && !(SCS_010 & 0x10000));
    SCS_010 = 0;
    SCS_018 = 0;
    return;
}


// ===== 0x8000df9 size 12
extern unsigned int SCB_008;

int sub_8000df9(unsigned int a0, unsigned int a1)
{
    SCB_008 = 0x1fffff80 & a1 | a0;
    return a0;
}


// ===== 0x8000e05 size 42
extern unsigned int SCB_00C;

void sub_8000e05(unsigned int a0)
{
    SCB_00C = SCB_00C & 0xf8ff | 0x5fa0000 | (7 & ~a0) * 0x100;
    return;
}


// ===== 0x8000e2f size 154
extern unsigned int SCS_100;
extern unsigned int SCS_104;

void sub_8000e2f(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    char v0;  // r0

    v0 = 4 + (char)((int)a2 % 4) * 8;
    sub_8000e05(a3);
    if (32 > (int)a2)
        SCS_100 = SCS_100 | 1 << ((char)a2 & 31) & (int)((a2 & 0xff) - 32) >> 31;
    else
        SCS_104 = SCS_104 | 1 << ((char)(a2 - 32) & 31) & (int)((a2 - 32 & 0xff) - 32) >> 31;
    *(unsigned int *)(4 * (int)a2 / 4 + 0xe000e400) = *(int *)(4 * (int)a2 / 4 + 0xe000e400) | ((a0 << ((char)(4 - a3) & 31) & (int)((4 - a3 & 0xff) - 32) >> 31 | 15 >> (char)((a3 & 0xff) < 32 ? a3 & 0xff : 31) & a1) & 15) << (v0 & 31) & (char)(v0 - 32) >> 31;
    return;
}


// ===== 0x8000ec9 size 160
extern unsigned int AFIO_008[];
extern unsigned int EXTI_000;
extern unsigned int EXTI_008;
extern unsigned int EXTI_00C;
extern unsigned int RCC_018;

void sub_8000ec9(unsigned int a0, unsigned int a1, unsigned int a2)
{
    unsigned int idx;  // r0
    char v1;  // r5

    idx = (int)a1 / 4;
    v1 = (int)a1 % 4 * 0x4000000 >> 24;
    RCC_018 = RCC_018 | 1;
    AFIO_008[idx] = *(int *)(__ROR__(0x40021000, 14) + idx * 4) & ~(15 << (v1 & 31) & (char)(v1 - 32) >> 31);
    AFIO_008[idx] = AFIO_008[idx] | a0 << (v1 & 31) & (char)(v1 - 32) >> 31;
    EXTI_000 = EXTI_000 | 1 << ((char)a1 & 31) & (int)((a1 & 0xff) - 32) >> 31;
    if (a2 & 1)
        EXTI_00C = EXTI_00C | 1 << ((char)a1 & 31) & (int)((a1 & 0xff) - 32) >> 31;
    if (a2 & 2)
        EXTI_008 = EXTI_008 | 1 << ((char)a1 & 31) & (int)((a1 & 0xff) - 32) >> 31;
    return;
}


// ===== 0x8000f69 size 90
extern unsigned int g_8000000;
extern unsigned int RCC_000;
extern unsigned int RCC_004;
extern unsigned int RCC_008;
extern unsigned int RCC_00C;
extern unsigned int RCC_010;
extern unsigned int RCC_014;
extern unsigned int RCC_018;
extern unsigned int RCC_01C;

void sub_8000f69(void)
{
    unsigned int v1;  // lr
    unsigned int v0;  // [bp-0x4]

    v0 = v1;
    RCC_010 = 0;
    RCC_00C = 0;
    RCC_014 = 20;
    RCC_018 = 0;
    RCC_01C = 0;
    RCC_000 = RCC_000 | 1;
    RCC_004 = RCC_004 & 0xf8ff0000;
    RCC_000 = RCC_000 & 0xfef6ffff;
    RCC_000 = RCC_000 & 0xfffbffff;
    RCC_004 = RCC_004 & 0xff80ffff;
    RCC_008 = 0;
    sub_8000df9(&g_8000000, 0);
    return;
}


// ===== 0x8000fc3 size 68
extern int PWR_000;
extern unsigned int PWR_004;
extern unsigned int RCC_01C;
extern unsigned int SCB_010;

void sub_8000fc3(void)
{
    SCB_010 = SCB_010 | 4;
    RCC_01C = RCC_01C | 0x10000000;
    PWR_004 = PWR_004 | 0x100;
    PWR_000 = PWR_000 | 4;
    PWR_000 = PWR_000 | 2;
    sub_80001b5(PWR_000);
    return;
}


// ===== 0x8001007 size 10
extern unsigned int SCB_00C;

unsigned int sub_8001007(void)
{
    SCB_00C = 100270084;
    return 100270084;
}


// ===== 0x8001011 size 38
extern unsigned int AFIO_004;
extern unsigned int RCC_018;

int sub_8001011(unsigned int a0)
{
    RCC_018 = RCC_018 | 1;
    AFIO_004 = AFIO_004 & 0xf8ffffff;
    AFIO_004 = AFIO_004 | a0 * 0x2000000;
    return a0;
}


// ===== 0x8001037 size 130
extern unsigned int RCC_000;
extern unsigned int RCC_004;
extern unsigned int FLASH_000;

void nvic_priority_group_config(char a0)
{
    unsigned int i;  // r5

    i = 0;
    sub_8000f69();
    RCC_000 = RCC_000 | 0x10000;
    do
    { } while (RCC_000 <= 0x1ffff);
    RCC_004 = 0x400;
    RCC_004 = RCC_004 | (a0 - 2) * 0x40000;
    RCC_004 = RCC_004 | 0x10000;
    FLASH_000 = FLASH_000 | 50;
    RCC_000 = RCC_000 | 0x1000000;
    do
    { } while (RCC_000 <= 0x1ffffff);
    for (RCC_004 = RCC_004 | 2; i != 2; i = RCC_004 >> 2 & 0xff & 3);
    return;
}


// ===== 0x8001101 size 6
int sub_8001101(unsigned int a0)
{
    return a0;
}


// ===== 0x8001107 size 20
extern unsigned short USART1_004;

int sub_8001107(unsigned int a0)
{
    unsigned short *v0;  // r2
    unsigned int v1;  // r2
    unsigned int v2;  // cc_op
    unsigned int v3;  // cc_dep1
    unsigned int v4;  // cc_dep2
    unsigned int v5;  // cc_ndep
    unsigned int v6;  // r0
    unsigned int v7;  // r2
    unsigned int v8;  // r3

    do
    {
        itstate = 0;
        v0 = 0x40013800;
        tmp_23 = v0;
        tmp_53 = *(short *)tmp_23;
        v1 = tmp_53;
        tmp_9 = v1;
        tmp_26 = v2;
        tmp_27 = v3;
        tmp_28 = v4;
        tmp_29 = v5;
        tmp_55 = _ccall(tmp_26, tmp_27, tmp_28, tmp_29);
        tmp_56 = _ccall(tmp_26, tmp_27, tmp_28, tmp_29);
        cc_op = 5;
        cc_dep1 = tmp_9 & 64;
        cc_dep2 = tmp_56;
        cc_ndep = tmp_55;
        itstate = 0;
        itstate = 0;
    } while (!(tmp_9 & 64));
    tmp_15 = v6;
    v7 = tmp_15 & 0xff;
    v8 = &USART1_004;
    tmp_22 = v8;
    tmp_24 = v7;
    *(short *)tmp_22 = tmp_24;
    itstate = 0;
    itstate = 0;
    return v6;
}


// ===== 0x800111b size 182
extern unsigned int GPIOA_004;
extern unsigned short USART1_008;
extern unsigned short USART1_00C;
extern unsigned int RCC_00C;
extern unsigned int RCC_018;

unsigned int sub_800111b(unsigned int a0, unsigned int a1, int a2, int a3)
{
    unsigned int v0;  // r1
    int v1;  // r7
    unsigned int v2;  // r4
    int v3;  // r0
    unsigned short v4;  // r0
    unsigned int v5;  // r0

    v0 = sub_800239d(a1 * 16);
    v1 = sub_80021d9(sub_800239d(a0 * 1000000), v0, a2, a3);
    v2 = sub_800235d(v1, v0, a2, a3) & 0xffff;
    v3 = sub_800256b(sub_800239d(v2), v1);
    v4 = sub_800235d(sub_80023c5(v3, 0x41800000, a2, a3), 0x41800000, a2, a3);
    RCC_018 = RCC_018 | 4;
    RCC_018 = RCC_018 | 0x4000;
    GPIOA_004 = GPIOA_004 & 0xfffff00f;
    GPIOA_004 = GPIOA_004 | 2224;
    RCC_00C = RCC_00C | 0x4000;
    RCC_00C = RCC_00C & 0xffffbfff;
    USART1_008 = (unsigned short)v2 * 16 + v4;
    v5 = USART1_00C;
    USART1_00C = (unsigned short)v5 | 8204;
    return v5 | 8204;
}


// ===== 0x80011d1 size 126
extern char g_2000003a;
extern char g_2000003b;
extern unsigned int g_20000048;
extern unsigned int g_20000064;
extern char g_20000068;
extern char g_20002cbc;
extern unsigned short UART4_004;
extern unsigned short UART4_00C;

unsigned int sub_80011d1(void)
{
    if (*(short *)0x40004c00 & 32)
    {
        g_20000068 = 1;
        g_20000048 = sub_8001591(1, 536871016);
        *(char *)(g_20000064 + 536882264) = UART4_004;
        g_20000064 = g_20000064 + 1;
        return g_20000064;
    }
    else if (*(short *)0x40004c00 & 64)
    {
        g_2000003a = g_2000003a + 1;
        if (g_2000003b <= g_2000003a)
        {
            UART4_00C = UART4_00C & 0xffbf;
            g_2000003a = 0;
            return 0;
        }
        UART4_004 = (&g_20002cbc)[g_2000003a];
        return UART4_004;
    }
    else
    {
        return *(short *)0x40004c00;
    }
}


// ===== 0x800124f size 228
extern unsigned short UART4_008;
extern unsigned short UART4_00C;
extern unsigned int GPIOC_004;
extern unsigned int RCC_010;
extern unsigned int RCC_018;
extern unsigned int RCC_01C;

void sub_800124f(unsigned int a0, unsigned int a1, int a2, int a3)
{
    unsigned int v0;  // r1
    int v1;  // r6
    unsigned int v2;  // r4
    int v3;  // r0
    unsigned short v4;  // r0

    v0 = sub_800239d(a1 * 32);
    v1 = sub_80021d9(0x4c44e000, v0, a2, a3);
    v2 = sub_800235d(v1, v0, a2, a3) & 0xffff;
    v3 = sub_800256b(sub_800239d(v2), v1);
    v4 = sub_800235d(sub_80023c5(v3, 0x41800000, a2, a3), 0x41800000, a2, a3);
    RCC_018 = RCC_018 | 1;
    RCC_018 = RCC_018 | 16;
    RCC_01C = RCC_01C | 0x80000;
    GPIOC_004 = GPIOC_004 & 0xffff00ff;
    GPIOC_004 = GPIOC_004 | 0x4b00;
    RCC_010 = RCC_010 | 0x80000;
    RCC_010 = RCC_010 & 0xfff7ffff;
    UART4_008 = (unsigned short)(v2 * 0x100000 >> 16) + v4;
    UART4_00C = UART4_00C | 8204;
    UART4_00C = UART4_00C | 0x100;
    UART4_00C = UART4_00C | 32;
    sub_8000e2f(3, 3, 52, 2);
    return;
}


// ===== 0x8001389 size 150
extern unsigned int GPIOA_004;
extern unsigned int GPIOA_00C;
extern unsigned int GPIOB_004;
extern unsigned int GPIOB_00C;
extern unsigned int GPIOC_004;
extern unsigned int GPIOC_00C;
extern unsigned int RCC_018;

void sub_8001389(void)
{
    RCC_018 = RCC_018 | 4;
    RCC_018 = RCC_018 | 8;
    RCC_018 = RCC_018 | 16;
    GPIOB_004 = GPIOB_004 & 0xf0ffffff;
    GPIOB_004 = GPIOB_004 | 0x3000000;
    GPIOB_00C = GPIOB_00C | 0x4000;
    GPIOA_004 = GPIOA_004 & 0xfffffff0;
    GPIOA_004 = GPIOA_004 | 3;
    GPIOA_00C = GPIOA_00C | 0x100;
    GPIOC_004 = GPIOC_004 & 0xffffff0f;
    GPIOC_004 = GPIOC_004 | 48;
    GPIOC_00C = GPIOC_00C | 0x200;
    return;
}


// ===== 0x800141f size 30
unsigned int sub_800141f(unsigned int a0)
{
    return (a0 != 1 ? sub_80020f5(0x40011000, 0x200) : sub_80020f9(0x40011000, a0 * 0x200));
}


// ===== 0x800143d size 30
void sub_800143d(unsigned int a0)
{
    if (a0 != 1)
    {
        sub_80020f5(0x40010800, 0x100);
        return;
    }
    sub_80020f9(0x40010800, a0 * 0x100);
    return;
}


// ===== 0x8001471 size 28
extern unsigned int IWDG_000;
extern unsigned int IWDG_004;
extern unsigned int IWDG_008;

int sub_8001471(unsigned int a0, unsigned int a1)
{
    IWDG_000 = 0x5555;
    IWDG_004 = a0;
    IWDG_008 = a1;
    IWDG_000 = 0xaaaa;
    IWDG_000 = 0xcccc;
    return a0;
}


// ===== 0x800148d size 10
extern unsigned int IWDG_000;

unsigned int sub_800148d(void)
{
    IWDG_000 = 0xaaaa;
    return 0xaaaa;
}


// ===== 0x8001497 size 134
extern char g_20000084;
extern unsigned int WWDG_000;
extern unsigned int WWDG_004;
extern unsigned int RCC_01C;

void sub_8001497(char a0, unsigned int a1, unsigned int a2)
{
    RCC_01C = RCC_01C | 0x800;
    g_20000084 = a0 & g_20000084;
    WWDG_004 = WWDG_004 | a2 * 128;
    WWDG_004 = WWDG_004 | 0x200;
    WWDG_004 = WWDG_004 & 0xff80;
    WWDG_004 = WWDG_004 | a1;
    WWDG_000 = WWDG_000 | g_20000084 | 128;
    sub_8000e2f(2, 3, 0, 2);
    return;
}


// ===== 0x800151d size 20
extern unsigned int WWDG_000;

int sub_800151d(unsigned int a0)
{
    WWDG_000 = WWDG_000 | a0 & 127;
    return a0;
}


// ===== 0x8001531 size 58
extern char g_20000084;
extern unsigned int WWDG_000;
extern unsigned int WWDG_004;
extern unsigned int WWDG_008;
extern unsigned int BB_GPIOC_00C_bit9;

unsigned int sub_8001531(void)
{
    if ((int)(WWDG_004 & 127) > (int)(WWDG_000 & 127))
        sub_800151d(g_20000084);
    WWDG_008 = 0;
    BB_GPIOC_00C_bit9 = (BB_GPIOC_00C_bit9 ? 0 : 1);
    return BB_GPIOC_00C_bit9;
}


// ===== 0x8001591 size 6
int sub_8001591(unsigned int a0, unsigned int a1)
{
    return *(int *)0x20000044;
}


// ===== 0x8001597 size 80
extern unsigned int g_2000003c;
extern unsigned int g_20000044;
extern unsigned int g_20000048;
extern char g_2000005d;
extern unsigned int g_20000064;
extern char g_20000068;
extern unsigned short TIM3_010;

unsigned int sub_8001597(void)
{
    unsigned int v0;  // r0

    g_20000044 = g_20000044 + 1;
    if (TIM3_010 & 1 && g_20000068 == 1 && g_20000044 - g_20000048 > 10)
    {
        g_2000005d = 1;
        g_20000068 = 0;
        g_2000003c = g_20000064;
    }
    v0 = TIM3_010;
    TIM3_010 = (unsigned short)v0 & 0xfffe;
    return v0 & 0xfffe;
}


// ===== 0x80015e7 size 96
extern unsigned short TIM3_000;
extern unsigned short TIM3_00C;
extern unsigned short TIM3_028;
extern unsigned short TIM3_02C;
extern unsigned int RCC_01C;

void sub_80015e7(unsigned short a0, unsigned short a1)
{
    RCC_01C = RCC_01C | 2;
    TIM3_02C = a0;
    TIM3_028 = a1;
    TIM3_00C = TIM3_00C | 1;
    TIM3_00C = TIM3_00C | 64;
    TIM3_000 = TIM3_000 | 1;
    sub_8000e2f(1, 3, 29, 2);
    return;
}


// ===== 0x800166d size 20
extern unsigned int RCC_00C;

void sub_800166d(void)
{
    RCC_00C = RCC_00C | 508;
    sub_8000fc3();
    return;
}


// ===== 0x8001681 size 50
unsigned int sub_8001681(void)
{
    unsigned int v0;  // r5
    unsigned int v1;  // r4

    v0 = 0;
    v1 = 0;
    while (1)
    {
        if (*(int *)0x42210100)
        {
            v0 = v0 + 1 & 0xff;
            v1 = 0;
        }
        else
        {
            v1 = v1 + 1 & 0xff;
            if ((int)v1 > 3)
                return 0;
        }
        sub_8000d85(30);
        if ((int)v0 >= 100)
            return 1;
    }
}


// ===== 0x80016b3 size 20
extern unsigned int EXTI_014;

int sub_80016b3(void)
{
    unsigned int v0;  // r0

    EXTI_014 = 1;
    v0 = sub_8001681();
    if (!v0)
        return v0;
    return (unsigned int)sub_800166d();
}


// ===== 0x80016c7 size 90
extern unsigned int GPIOA_000;
extern unsigned int RCC_018;

void sub_80016c7(void)
{
    RCC_018 = RCC_018 | 4;
    RCC_018 = RCC_018 | 1;
    GPIOA_000 = GPIOA_000 & 0xfffffff0;
    GPIOA_000 = GPIOA_000 | 8;
    sub_8000ec9(0, 0, 2);
    if (!sub_8001681())
        sub_8000fc3();
    sub_8000e2f(2, 2, 6, 2);
    return;
}


// ===== 0x8001735 size 110
typedef struct st_8001735_0 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
} st_8001735_0;

extern unsigned short g_20000088;
extern unsigned int RCC_014;

void sub_8001735(st_8001735_0 *a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    RCC_014 = RCC_014 | 2;
    a0->field_8 = a1;
    a0->field_c = a2;
    g_20000088 = a3;
    a0->field_4 = a3;
    a0->field_0 = 0;
    a0->field_0 = a0->field_0 | 2;
    a0->field_0 = a0->field_0 | 16;
    a0->field_0 = a0->field_0;
    a0->field_0 = a0->field_0;
    a0->field_0 = a0->field_0 | 128;
    a0->field_0 = a0->field_0;
    a0->field_0 = a0->field_0;
    a0->field_0 = a0->field_0 | 0x1000;
    a0->field_0 = a0->field_0;
    sub_8000e2f(1, 1, 59, 1);
    return;
}


// ===== 0x80017a3 size 24
typedef struct st_80017a3_0 {
    unsigned int field_0;
    unsigned int field_4;
} st_80017a3_0;

extern unsigned short g_20000088;

st_80017a3_0 * sub_80017a3(st_80017a3_0 *a0)
{
    a0->field_0 = a0->field_0 & 0xfffffffe;
    a0->field_4 = g_20000088;
    a0->field_0 = a0->field_0 | 1;
    return a0;
}


// ===== 0x80017bb size 18
extern char g_20000087;

unsigned int sub_80017bb(unsigned int a0)
{
    if (a0)
    {
        g_20000087 = 1;
        return a0;
    }
    g_20000087 = 0;
    return a0;
}


// ===== 0x80017cd size 32
extern unsigned int DMA1_004;

unsigned int sub_80017cd(void)
{
    unsigned int v1;  // lr
    unsigned int v2;  // r0
    unsigned int v0;  // [bp-0x4]

    v0 = v1;
    v2 = *(int *)0x40020000;
    if (*(int *)0x40020000 & 0x100)
    {
        DMA1_004 = DMA1_004 | 0x700;
        v2 = sub_80017bb(1);
    }
    return v2;
}


// ===== 0x80017ed size 18
extern char g_20000086;

unsigned int sub_80017ed(unsigned int a0)
{
    if (a0)
    {
        g_20000086 = 1;
        return a0;
    }
    g_20000086 = 0;
    return a0;
}


// ===== 0x80017ff size 32
extern unsigned int DMA1_004;

unsigned int sub_80017ff(void)
{
    unsigned int v1;  // lr
    unsigned int v2;  // r0
    unsigned int v0;  // [bp-0x4]

    v0 = v1;
    v2 = *(int *)0x40020000;
    if (*(int *)0x40020000 & 0x20000)
    {
        DMA1_004 = DMA1_004 | 0xe0000;
        v2 = sub_80017ed(1);
    }
    return v2;
}


// ===== 0x800181f size 14
extern char g_20000087;

unsigned int sub_800181f(void)
{
    return (g_20000087 ? 1 : 0);
}


// ===== 0x800182d size 14
extern char g_20000086;

unsigned int sub_800182d(void)
{
    return (g_20000086 ? 1 : 0);
}


// ===== 0x8001851 size 8
void sub_8001851(void)
{
    sub_80019c5();
    return;
}


// ===== 0x800185b size 84
unsigned int sub_800185b(int a0)
{
    unsigned int v0;  // r0

    sub_80019fd();
    sub_8001b8d(160);
    sub_8001a93();
    sub_8001b8d(a0 >> 8);
    sub_8001a93();
    sub_8001b8d(a0 % 0x100 & 0xff);
    sub_8001a93();
    sub_80019fd();
    sub_8001b8d(161);
    sub_8001a93();
    v0 = sub_8001bf5(0);
    sub_8001a49();
    return v0;
}


// ===== 0x80018af size 76
void sub_80018af(int a0, int a1)
{
    sub_80019fd();
    sub_8001b8d(160);
    sub_8001a93();
    sub_8001b8d(a0 >> 8);
    sub_8001a93();
    sub_8001b8d(a0 % 0x100 & 0xff);
    sub_8001a93();
    sub_8001b8d(a1);
    sub_8001a93();
    sub_8001a49();
    sub_8000d85(10);
    return;
}


// ===== 0x80018fb size 42
unsigned int sub_80018fb(unsigned int a0, unsigned int a1, unsigned int a2)
{
    unsigned int i;  // r4
    unsigned int v1;  // r0

    i = 0;
    for (v1 = a0; (int)i < (int)a2; i = i + 1 & 0xff)
    {
        sub_80018af(a0 + i & 0xffff, a1 >> ((char)i * 8 & 31) & (int)((i * 8 & 0xff) - 32) >> 31 & 0xff);
    }
    return v1;
}


// ===== 0x8001925 size 44
unsigned int sub_8001925(unsigned short a0, unsigned int a1)
{
    unsigned int v0;  // r6
    unsigned int i;  // r5

    v0 = 0;
    for (i = 0; (int)i < (int)a1; i = i + 1 & 0xff)
    {
        v0 = v0 * 0x100 + sub_800185b(a0 + a1 - i - 1 & 0xffff);
    }
    return v0;
}


// ===== 0x8001951 size 46
unsigned int sub_8001951(void)
{
    if (sub_800185b(0xff) != 0x55)
    {
        sub_80018af(0xff, 0x55);
        return (sub_800185b(0xff) != 0x55 ? 1 : 0);
    }
    return 0;
}


// ===== 0x800197f size 34
void eeprom_read(unsigned int a0, char *a1, unsigned int a2)
{
    unsigned int i;  // r6
    char *v1;  // r4
    unsigned int v2;  // r5
    unsigned int v3;  // r6
    char *v4;  // r4

    i = a0;
    v1 = a1;
    for (v2 = a2; v2; i = v3)
    {
        v3 = i + 1 & 0xffff;
        v4 = v1 + 1;
        *v1 = sub_800185b(i);
        v2 = v2 - 1 & 0xffff;
        v1 = v4;
    }
    return;
}


// ===== 0x80019a1 size 36
unsigned int eeprom_write(unsigned int a0, char *a1, unsigned int a2)
{
    unsigned int v0;  // r6

    while (1)
    {
        v0 = a2 - 1 & 0xffff;
        if (!a2)
            break;
        sub_80018af(a0, *a1);
        a0 = a0 + 1 & 0xffff;
        a1 += 1;
        a2 = v0;
    }
    return a2;
}


// ===== 0x80019c5 size 56
extern unsigned int GPIOB_000;
extern unsigned int GPIOB_00C;
extern unsigned int RCC_018;

void sub_80019c5(void)
{
    RCC_018 = RCC_018 | 16;
    GPIOB_000 = GPIOB_000 & 0xffffff;
    GPIOB_000 = GPIOB_000 | 0x33000000;
    GPIOB_00C = GPIOB_00C | 192;
    return;
}


// ===== 0x80019fd size 76
extern unsigned int GPIOB_000;
extern unsigned int BB_GPIOB_00C_bit6;
extern unsigned int BB_GPIOB_00C_bit7;

void sub_80019fd(void)
{
    GPIOB_000 = GPIOB_000 & 0xfffffff;
    GPIOB_000 = GPIOB_000 | 0x30000000;
    BB_GPIOB_00C_bit7 = 1;
    BB_GPIOB_00C_bit6 = 1;
    sub_8000dbb(4);
    BB_GPIOB_00C_bit7 = 0;
    sub_8000dbb(4);
    BB_GPIOB_00C_bit6 = 0;
    return;
}


// ===== 0x8001a49 size 74
extern unsigned int GPIOB_000;
extern unsigned int BB_GPIOB_00C_bit6;
extern unsigned int BB_GPIOB_00C_bit7;

void sub_8001a49(void)
{
    GPIOB_000 = GPIOB_000 & 0xfffffff;
    GPIOB_000 = GPIOB_000 | 0x30000000;
    BB_GPIOB_00C_bit6 = 0;
    BB_GPIOB_00C_bit7 = 0;
    sub_8000dbb(4);
    BB_GPIOB_00C_bit6 = 1;
    BB_GPIOB_00C_bit7 = 1;
    sub_8000dbb(4);
    return;
}


// ===== 0x8001a93 size 90
extern unsigned int GPIOB_000;
extern unsigned int BB_GPIOB_00C_bit6;
extern unsigned int BB_GPIOB_00C_bit7;

unsigned int sub_8001a93(void)
{
    unsigned int v0;  // r4

    v0 = 0;
    GPIOB_000 = GPIOB_000 & 0xfffffff;
    GPIOB_000 = GPIOB_000 | 0x80000000;
    BB_GPIOB_00C_bit7 = 1;
    sub_8000dbb(1);
    BB_GPIOB_00C_bit6 = 1;
    sub_8000dbb(1);
    while (*(int *)0x4221811c)
    {
        v0 = v0 + 1 & 0xff;
        if ((int)v0 > 250)
        {
            sub_8001a49();
            return 1;
        }
    }
    BB_GPIOB_00C_bit6 = 0;
    return *(int *)0x4221811c;
}


// ===== 0x8001aed size 80
extern unsigned int GPIOB_000;
extern unsigned int BB_GPIOB_00C_bit6;
extern unsigned int BB_GPIOB_00C_bit7;

void sub_8001aed(void)
{
    BB_GPIOB_00C_bit6 = 0;
    GPIOB_000 = GPIOB_000 & 0xfffffff;
    GPIOB_000 = GPIOB_000 | 0x30000000;
    BB_GPIOB_00C_bit7 = 0;
    sub_8000dbb(2);
    BB_GPIOB_00C_bit6 = 1;
    sub_8000dbb(2);
    BB_GPIOB_00C_bit6 = 0;
    return;
}


// ===== 0x8001b3d size 80
extern unsigned int GPIOB_000;
extern unsigned int BB_GPIOB_00C_bit6;
extern unsigned int BB_GPIOB_00C_bit7;

void sub_8001b3d(void)
{
    BB_GPIOB_00C_bit6 = 0;
    GPIOB_000 = GPIOB_000 & 0xfffffff;
    GPIOB_000 = GPIOB_000 | 0x30000000;
    BB_GPIOB_00C_bit7 = 1;
    sub_8000dbb(2);
    BB_GPIOB_00C_bit6 = 1;
    sub_8000dbb(2);
    BB_GPIOB_00C_bit6 = 0;
    return;
}


// ===== 0x8001b8d size 104
extern unsigned int GPIOB_000;
extern unsigned int BB_GPIOB_00C_bit6;
extern unsigned int BB_GPIOB_00C_bit7;

void sub_8001b8d(unsigned int a0)
{
    unsigned int v0;  // r4
    unsigned int i;  // r5

    v0 = a0;
    GPIOB_000 = GPIOB_000 & 0xfffffff;
    GPIOB_000 = GPIOB_000 | 0x30000000;
    BB_GPIOB_00C_bit6 = 0;
    for (i = 0; (int)i < 8; i = i + 1 & 0xff)
    {
        BB_GPIOB_00C_bit7 = v0 >> 7;
        v0 = v0 * 0x2000000 >> 24;
        sub_8000dbb(2);
        BB_GPIOB_00C_bit6 = 1;
        sub_8000dbb(2);
        BB_GPIOB_00C_bit6 = 0;
        sub_8000dbb(2);
    }
    return;
}


// ===== 0x8001bf5 size 106
extern unsigned int GPIOB_000;
extern unsigned int BB_GPIOB_00C_bit6;

unsigned int sub_8001bf5(unsigned int a0)
{
    unsigned int v0;  // r4
    unsigned int i;  // r6

    v0 = 0;
    GPIOB_000 = GPIOB_000 & 0xfffffff;
    GPIOB_000 = GPIOB_000 | 0x80000000;
    for (i = 0; (int)i < 8; i = i + 1 & 0xff)
    {
        BB_GPIOB_00C_bit6 = 0;
        sub_8000dbb(2);
        BB_GPIOB_00C_bit6 = 1;
        v0 = v0 * 0x2000000 >> 24;
        if (*(int *)0x4221811c)
            v0 = v0 + 1 & 0xff;
        sub_8000dbb(1);
    }
    if (a0)
    {
        sub_8001aed();
        return v0;
    }
    sub_8001b3d();
    return v0;
}


// ===== 0x8001c7d size 18
extern char g_20000094;

unsigned int sub_8001c7d(unsigned int a0)
{
    if (a0)
    {
        g_20000094 = 1;
        return a0;
    }
    g_20000094 = 0;
    return a0;
}


// ===== 0x8001c8f size 14
extern char g_20000094;

int sub_8001c8f(void)
{
    unsigned int v0;  // r0

    v0 = g_20000094;
    if (g_20000094 != 1)
        v0 = 0;
    return v0;
}


// ===== 0x8001c9f size 52
extern char g_2000008c;
extern char g_20000094;
extern unsigned int EXTI_014;

unsigned int sub_8001c9f(void)
{
    unsigned int v0;  // r0

    v0 = EXTI_014;
    if (v0 & 64 && !g_20000094 && !*0x20000095 && !g_2000008c)
        g_2000008c = 1;
    EXTI_014 = 64;
    EXTI_014 = 128;
    return v0;
}


// ===== 0x8001cd3 size 90
extern unsigned int GPIOC_000;
extern unsigned int GPIOC_00C;
extern unsigned int RCC_018;

void sub_8001cd3(void)
{
    RCC_018 = RCC_018 | 16;
    GPIOC_000 = GPIOC_000 & 0xfffff0;
    GPIOC_000 = GPIOC_000 | 0x88000000;
    GPIOC_00C = GPIOC_00C | 64;
    GPIOC_00C = GPIOC_00C | 128;
    sub_8000ec9(2, 6, 1);
    sub_8000ec9(2, 7, 1);
    sub_8000e2f(2, 1, 23, 2);
    return;
}


// ===== 0x8001d2d size 28
extern unsigned short g_20000096;

unsigned int sub_8001d2d(void)
{
    g_20000096 = *(int *)0x40011008;
    return ((g_20000096 & 64) != 64 ? 1 : 0);
}


// ===== 0x8001d6d size 40
extern unsigned int GPIOC_000;

void sub_8001d6d(void)
{
    unsigned short v0;  // [bp-0x8]
    char v1;  // [bp-0x6]
    char v2;  // [bp-0x5]

    sub_80020fd(8, 1);
    v0 = 0x100;
    v2 = 16;
    v1 = 3;
    sub_8002055(&GPIOC_000, &v0);
    return;
}


// ===== 0x8001d95 size 14
extern unsigned int GPIOC_000;

int sub_8001d95(void)
{
    return sub_80020f9(&GPIOC_000, 0x100);
}


// ===== 0x8001da3 size 14
extern unsigned int GPIOC_000;

void sub_8001da3(void)
{
    sub_80020f5(&GPIOC_000, 0x100);
    return;
}


// ===== 0x8001db7 size 78
unsigned int memcmp(char *iter, char *node, unsigned int iter1)
{
    char *v0;  // r1
    char *v1;  // r0
    unsigned int v2;  // r0
    unsigned int v3;  // r2
    unsigned int v4;  // r3
    unsigned int v5;  // r4
    unsigned int v6;  // r3
    unsigned int i;  // r3
    unsigned int v8;  // r4

    if (!((iter | node) * 0x40000000))
    {
        while (1)
        {
            v0 = node;
            v1 = iter;
            if (iter1 < 4)
                break;
            iter = v1 + 4;
            node = v0 + 4;
            iter1 -= 4;
            if (*(int *)(v1 & 0xfffffffc) != *(int *)(v0 & 0xfffffffc))
            {
                v2 = __builtin_bswap32(*(int *)(v1 & 0xfffffffc));
                return v2 - __builtin_bswap32(*(int *)(v0 & 0xfffffffc));
            }
        }
    }
    if (!iter1)
        return 0;
    if (!(iter1 * 0x80000000))
        goto LABEL_8001de5;
    iter1 += 1;
    do
    {
        v3 = iter1;
        v4 = *iter;
        iter += 1;
        v5 = *node;
        node += 1;
        v6 = v4 - v5;
        if (v4 != v5 || !(iter1 = v3 - 2, v3 != 2))
            break;
LABEL_8001de5:
        i = *iter;
        iter += 1;
        v8 = *node;
        node += 1;
        v6 = i - v8;
    } while (i == v8);
    return v6;
}


// ===== 0x8001e05 size 210
typedef struct st_8001e05_0 {
    char field_0;
    char padding_1[1];
    unsigned int field_2;
    unsigned int field_6;
    unsigned int field_a;
} st_8001e05_0;

void* sub_8001e05(void* iter, void* a1, unsigned int a2, unsigned int a3)
{
    unsigned int v2;  // r12
    void* v3;  // r1
    void* v12;  // r1
    unsigned int v13;  // r2
    void* v14;  // r1
    unsigned int v15;  // r12
    unsigned int v16;  // r3
    void* v17;  // r0
    unsigned int v18;  // r4
    unsigned int v19;  // lr
    unsigned int v20;  // r2
    unsigned int v21;  // r2
    unsigned int v4;  // r2
    unsigned int i;  // r2
    unsigned int v23;  // r4
    unsigned int v24;  // r12
    unsigned int *v25;  // r1
    unsigned int *v26;  // r0
    unsigned int v27;  // r4
    unsigned int v28;  // r12
    unsigned int v29;  // r4
    unsigned int v30;  // r12
    unsigned int *v31;  // r1
    char v5;  // r12
    unsigned int v32;  // r4
    int v33;  // cc_dep1
    unsigned int v34;  // cc_dep2
    char v35;  // r3
    void* v36;  // r1
    char v37;  // r12
    void* v38;  // r1
    char v39;  // r2
    void* v40;  // r0
    void* v41;  // r0
    st_8001e05_0 *v6;  // r1
    void* v7;  // r0
    char v8;  // r3
    void* v9;  // r0
    unsigned int v10;  // r2
    unsigned int v11;  // r2
    unsigned int v0;  // [bp-0x8]
    unsigned int v1;  // [bp-0x4]

    if (a2 > 3)
    {
        v2 = iter & 3;
        if (iter & 0x3)
        {
            v3 = a1 + 1;
            v4 = a2 + v2;
            if (v2 <= 2)
            {
                v5 = *(char *)v3;
                v6 = v3 + 1;
            }
            else
            {
                v5 = *(char *)v3;
                v6 = v3 + 1;
            }
            v7 = iter + 1;
            *(char *)iter = *(char *)a1;
            if (v2 < 2)
            {
                v8 = v6->field_0;
                a1 = v6->padding_1;
                a2 = v4 - 4;
                if (v2 > 2)
                    goto LABEL_8001e35;
LABEL_8001e34:
                v9 = v7 + 1;
                *(char *)v7 = v5;
                if (v2 >= 2)
                    goto LABEL_8001e3b;
LABEL_8001e3a:
                iter = v9 + 1;
                *(char *)v9 = v8;
            }
            else
            {
                v8 = v6->field_0;
                a1 = v6->padding_1;
                a2 = v4 - 4;
                if (v2 <= 2)
                    goto LABEL_8001e34;
LABEL_8001e35:
                v9 = v7 + 1;
                *(char *)v7 = v5;
                if (v2 < 2)
                    goto LABEL_8001e3a;
LABEL_8001e3b:
                iter = v9 + 1;
                *(char *)v9 = v8;
            }
        }
        if (a1 & 0x3)
        {
            v10 = a2 - 8;
            v11 = v10;
            v12 = a1;
            if (a2 >= 8)
            {
                do
                {
                    v13 = v10;
                    v14 = a1 + 4;
                    v11 = v13 - 8;
                    v15 = *(int *)v14;
                    v12 = v14 + 4;
                    *(int *)iter = *(int *)a1;
                    *(unsigned int *)&iter[4] = v15;
                    iter += 8;
                    v10 = v11;
                    a1 = v12;
                } while (v13 >= 8);
            }
            a2 = v11 + 4;
            if ((int)(v11 + 4) >= 0)
            {
                v16 = *(int *)v12;
                a1 = ((int)(v11 + 4) >= 0 ? v12 + 4 : v12);
            }
            else
            {
                v16 = *(int *)v12;
                a1 = v12 + 4;
            }
            v17 = iter + 4;
            *(unsigned int *)iter = v16;
            iter = v17;
        }
        else
        {
            v0 = v18;
            v1 = v19;
            v20 = a2 - 32;
            v21 = v20;
            if (a2 >= 32)
            {
                do
                {
                    i = v20;
                    v23 = (int)a1[4];
                    v24 = (int)a1[8];
                    lr = (int)a1[12];
                    v25 = a1 + 16;
                    v21 = i - 32;
                    *(int *)iter = *(int *)a1;
                    *(unsigned int *)&iter[4] = v23;
                    *(unsigned int *)&iter[8] = v24;
                    *(int *)&iter[12] = lr;
                    v26 = iter + 16;
                    v27 = v25[1];
                    v28 = v25[2];
                    lr = v25[3];
                    a1 = v25 + 4;
                    *v26 = *v25;
                    v26[1] = v27;
                    v26[2] = v28;
                    v26[3] = lr;
                    iter = v26 + 4;
                    v20 = v21;
                } while (32 <= i);
            }
            if (!(v21 >> 4 & 1))
                goto LABEL_0x8001ebf;
            v29 = (int)a1[4];
            v30 = (int)a1[8];
            lr = (int)a1[12];
            v31 = a1 + 16;
            if (!(v21 >> 4 & 1))
                goto LABEL_8001ec3;
            else
                goto LABEL_8001ec3;
            *(int *)iter = *(int *)a1;
            *(unsigned int *)&iter[4] = v29;
            *(unsigned int *)&iter[8] = v30;
            *(int *)&iter[12] = lr;
LABEL_8001ec3:
            if ((int)(v21 * 0x10000000) >= 0)
                goto LABEL_0x8001ec7;
            v32 = *(int *)((v31 & 0xfffffffc) + 4);
            if ((int)(v21 * 0x10000000) >= 0)
                goto LABEL_8001ec9;
            else
                goto LABEL_8001ec9;
            *(int *)(iter & 0xfffffffc) = *(int *)(v31 & 0xfffffffc);
            *(unsigned int *)((iter & 0xfffffffc) + 4) = v32;
LABEL_8001ec9:
            if (!1)
                goto LABEL_0x8001ecd;
            *(unsigned int *)iter = v31[2];
            if (v21 * 0x40000000)
                goto LABEL_0x8001edf;
            return (v21 >> 2 & 1 ? iter + 4 : iter);
        }
    }
    v33 = a2 * 0x80000000;
    v34 = a2 >> 1 & 1;
    if (a2 >> 1 & 1)
    {
        v35 = *(char *)a1;
        v36 = (v34 ? a1 + 1 : a1);
    }
    else
    {
        v35 = *(char *)a1;
        v36 = a1 + 1;
    }
    v37 = *(char *)v36;
    v38 = v36 + 1;
    if (v33 < 0)
    {
        v39 = *(char *)v38;
        if (!v34)
            goto LABEL_8001e81;
LABEL_8001e80:
        v40 = (v34 ? iter + 1 : iter);
        *(char *)iter = v35;
    }
    else
    {
        v39 = *(char *)v38;
        if (v34)
            goto LABEL_8001e80;
LABEL_8001e81:
        v40 = iter + 1;
        *(char *)iter = v35;
    }
    v41 = v40 + 1;
    *(char *)v40 = v37;
    if (v33 >= 0)
    {
        *(char *)v41 = v39;
        return v41 + 1;
    }
    *(char *)v41 = v39;
    return v41 + 1;
}


// ===== 0x8001edf size 28
void* sub_8001edf(void* a0, void* a1, unsigned int a2, unsigned int a3)
{
    char v0;  // r2
    void* v1;  // r0

    v0 = *(char *)(a2 >> 1 & 1 ? a1 + 2 : a1);
    v1 = (a2 >> 1 & 1 ? a0 + 2 : a0);
    *(short *)a0 = *(short *)a1;
    *(char *)v1 = v0;
    return ((int)(a2 * 0x80000000) < 0 ? v1 + 1 : v1);
}


// ===== 0x8001efb size 74
unsigned int sub_8001efb(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3, char a4, unsigned int a5)
{
    unsigned int v0;  // r0
    unsigned int v1;  // r0
    unsigned int v2;  // lr
    unsigned int v3;  // r0
    void* v4;  // r12
    void* v5;  // r12

    v0 = sub_8001f51();
    v1 = v0 & 0xfffffff8;
    sp = v1 + 96;
    sp = sp - 8;
    *(unsigned int *)(sp - 8 & 0xfffffffc) = v0;
    *(unsigned int *)((sp - 8 & 0xfffffffc) + 4) = v2;
    v3 = sub_80001d9(v1, &a4);
    memset(*(int *)sp, 0, 16);
    v4 = *(int *)sp + 16;
    memset(v4, 0, 16);
    v5 = v4 + 16;
    memset(v5, 0, 16);
    memset(v5 + 16, 0, 16);
    return v3;
}


// ===== 0x8001f45 size 12
void sub_8001f45(int a0, unsigned int a1)
{
    sub_80001a7(a0, a1);
}


// ===== 0x8001f51 size 4
unsigned int sub_8001f51(void)
{
    return 536886580;
}


// ===== 0x8001f59 size 4
unsigned int sub_8001f59(void)
{
    return 536886584;
}


// ===== 0x8001f65 size 60
extern unsigned int FLASH_010;
extern unsigned int FLASH_014;

void sub_8001f65(unsigned int a0)
{
    if (sub_800202d(0xfff) != 4)
        return;
    FLASH_010 = FLASH_010 | 2;
    FLASH_014 = a0;
    FLASH_010 = FLASH_010 | 64;
    if (sub_800202d(0xfff) == 1)
        return;
    FLASH_010 = FLASH_010 & 0x1ffd;
    return;
}


// ===== 0x8001fa5 size 34
unsigned int sub_8001fa5(void)
{
    if (*(int *)0x4002200c * 0x80000000)
    {
        return 1;
    }
    else if (*(int *)0x4002200c * 0x20000000 < 0)
    {
        return 2;
    }
    else if (*(int *)0x4002200c * 0x8000000 >= 0)
    {
        return 4;
    }
    else
    {
        return 3;
    }
}


// ===== 0x8001fcd size 12
extern unsigned int FLASH_010;

void sub_8001fcd(void)
{
    FLASH_010 = FLASH_010 | 128;
    return;
}


// ===== 0x8001fdd size 50
extern unsigned int FLASH_010;

void sub_8001fdd(unsigned short *a0, unsigned short a1)
{
    if (sub_800202d(15) != 4)
        return;
    FLASH_010 = FLASH_010 | 1;
    *a0 = a1;
    if (sub_800202d(15) == 1)
        return;
    FLASH_010 = FLASH_010 & 0x1ffe;
    return;
}


// ===== 0x8002015 size 12
extern unsigned int FLASH_004;

void sub_8002015(void)
{
    FLASH_004 = 1164378403;
    FLASH_004 = 3455027627;
    return;
}


// ===== 0x800202d size 40
unsigned int sub_800202d(unsigned int a0)
{
    unsigned int v1;  // lr
    unsigned int v2;  // r0
    unsigned int i;  // r0
    unsigned int v4;  // r0
    unsigned int v0;  // [bp-0x4]

    v0 = v1;
    v2 = sub_8001fa5();
    while (1)
    {
        if (v2 == 1)
        {
            if (a0)
            {
                i = 0xff;
                do
                {
                    v4 = i;
                    i = v4 - 1;
                } while (i);
                v2 = sub_8001fa5();
                a0 -= 1;
            }
            else
            {
                v2 = 5;
                break;
            }
        }
        else
        {
            if (!a0)
            {
                v2 = 5;
                break;
            }
        }
    }
    return v2;
}


// ===== 0x8002055 size 160
typedef struct st_8002055_1 {
    unsigned int field_0;
    unsigned int field_4;
    char padding_8[8];
    unsigned int field_10;
    unsigned int field_14;
} st_8002055_1;

typedef struct st_8002055_0 {
    unsigned short field_0;
    char field_2;
    char field_3;
} st_8002055_0;

st_8002055_1 * sub_8002055(st_8002055_1 *a0, st_8002055_0 *a1)
{
    unsigned int v0;  // r3
    unsigned int v1;  // r2
    unsigned int v2;  // r3
    unsigned int v3;  // r5
    unsigned int v4;  // r4
    unsigned int v5;  // r5
    unsigned int v6;  // r2
    unsigned int v7;  // r4

    v0 = a1->field_3;
    v1 = 0;
    v2 = v0 & 15;
    if ((int)(v0 * 0x8000000) < 0)
        v2 |= a1->field_2;
    if ((char)a1->field_0)
    {
        v3 = a0->field_0;
        do
        {
            v4 = 1 << ((char)v1 & 31) & (int)((v1 & 0xff) - 32) >> 31;
            if ((a1->field_0 & v4) == v4)
            {
                v3 = v2 << ((char)v1 * 4 & 31) & (char)((char)v1 * 4 - 32) >> 31 | v3 & ~(15 << ((char)v1 * 4 & 31) & (char)((char)v1 * 4 - 32) >> 31);
                if (a1->field_3 == 40)
                    a0->field_14 = v4;
                if (a1->field_3 == 72)
                    a0->field_10 = v4;
            }
            v1 += 1;
        } while (v1 < 8);
        a0->field_0 = v3;
    }
    if (a1->field_0 <= 0xff)
        return a0;
    v5 = a0->field_4;
    v6 = 0;
    do
    {
        v7 = 1 << ((char)v6 + 8 & 31) & (int)((v6 + 8 & 0xff) - 32) >> 31;
        if ((a1->field_0 & v7) == v7)
        {
            v5 = v2 << ((char)v6 * 4 & 31) & (char)((char)v6 * 4 - 32) >> 31 | v5 & ~(15 << ((char)v6 * 4 & 31) & (char)((char)v6 * 4 - 32) >> 31);
            if (a1->field_3 == 40)
                a0->field_14 = v7;
            if (a1->field_3 == 72)
                a0->field_10 = v7;
        }
        v6 += 1;
    } while (v6 < 8);
    a0->field_4 = v5;
    return a0;
}


// ===== 0x80020f5 size 4
typedef struct st_80020f5_0 {
    char padding_0[20];
    unsigned int field_14;
} st_80020f5_0;

st_80020f5_0 * sub_80020f5(st_80020f5_0 *a0, unsigned int a1)
{
    a0->field_14 = a1;
    return a0;
}


// ===== 0x80020f9 size 4
typedef struct st_80020f9_0 {
    char padding_0[16];
    unsigned int field_10;
} st_80020f9_0;

st_80020f9_0 * sub_80020f9(st_80020f9_0 *a0, unsigned int a1)
{
    a0->field_10 = a1;
    return a0;
}


// ===== 0x80020fd size 18
extern unsigned int RCC_018;

int sub_80020fd(unsigned int a0, unsigned int a1)
{
    RCC_018 = (!a1 ? RCC_018 & ~a0 : RCC_018 | a0);
    return a0;
}


// ===== 0x8002115 size 314
unsigned int sub_8002115(unsigned int a0, unsigned int a1)
{
    int v0;  // cc_dep1
    unsigned int v1;  // r1
    unsigned int v10;  // r0
    unsigned int v11;  // r0
    unsigned int v13;  // r12
    char v15;  // r3
    int v16;  // r4
    int v17;  // lr
    unsigned int v18;  // r2
    unsigned int v19;  // r2
    unsigned int v2;  // r2
    unsigned int v20;  // r3
    unsigned int v21;  // r0
    unsigned int v22;  // r12
    unsigned int v23;  // r12
    unsigned int v24;  // r0
    int v25;  // r4
    int v26;  // lr
    unsigned int v3;  // r0
    unsigned int v4;  // r1
    unsigned int v5;  // r2
    unsigned int v6;  // r3
    unsigned int v7;  // r0
    unsigned int v8;  // r12
    unsigned int v9;  // r12

    v0 = a0 ^ a1;
    if ((int)(a0 ^ a1) < 0)
    {
        v1 = a1 ^ 0x80000000;
        if (v0 < 0)
            goto LABEL_800258f;
    }
    else
    {
        v1 = a1 ^ 0x80000000;
        if (v0 < 0)
        {
LABEL_800258f:
            if (v1 >= a0)
            {
                v18 = a0 - v1 ^ 0x80000000;
                a0 -= v18;
                v1 += v18;
            }
            v19 = a0 >> 23;
            v20 = v19 - (v1 >> 23);
            if (v1 * 2 & 0xff000000)
            {
                if (!(v19 * 0x1000000 ^ 0xff000000))
                    goto LABEL_800264b;
            }
            else
            {
                if (!(v19 * 0x1000000 ^ 0xff000000))
                {
LABEL_800264b:
                    if (!(v19 * 0x1000000 ^ 0xff000000))
                    {
                        syscall(sub_80024c7(a0, v1, v19, v20, v25, v26));
                        return v1 ^ 0x80000000;
                    }
                    return (!(a0 & 0x7f800000) ? 0 : a0);
                }
            }
            v21 = 0x80000000 | a0 * 0x100;
            v22 = (0x80000000 | v1 * 0x100) >> ((char)v20 & 31) & (int)((v20 & 0xff) - 32) >> 31;
            v23 = v21 - v22;
            if ((int)(v21 - v22) < 0)
            {
                if (v23 >> 7 & 1)
                    goto LABEL_0x80025fb;
                return (v23 >> 8) + (v19 - 1) * 0x800000 + (v23 >> 7 & 1);
            }
            else if (v19 & 254)
            {
                v24 = v23 * 2;
                if ((int)(v23 * 2) >= 0)
                {
                    if (v24 > 3)
                        goto LABEL_0x800261d;
                    return v24 >> 2;
                }
                if (v24 >> 7 & 1)
                    goto LABEL_0x80025e1;
                return ((int)(v24) >> 8) + v19 * 0x800000 + (v24 >> 7 & 1);
            }
            else
            {
                if (v23 > 127)
                    goto LABEL_0x8002649;
                return v23 >> 7;
            }
        }
    }
    v2 = a0 - v1;
    v3 = (a0 < v1 ? a0 - v2 : a0);
    v4 = (a0 < v1 ? v1 + v2 : v1);
    v5 = v3 >> 23;
    v6 = v5 - (v4 >> 23);
    if ((0xff000000 & v4 * 2 ? 0xff000000 ^ v5 * 0x1000000 : 0xff000000 & v4 * 2))
    {
        v7 = 0x80000000 | v3 * 0x100;
        v8 = (0x80000000 | v4 * 0x100) >> ((char)v6 & 31) & (int)((v6 & 0xff) - 32) >> 31;
        v9 = v7 + v8;
        if (v7 + v8 >= v7)
        {
            if (v9 >> 7 & 1)
                goto LABEL_0x800216b;
            return (v9 >> 8) + (v5 - 1) * 0x800000 + (v9 >> 7 & 1);
        }
        v10 = (v7 + v8 < v7) * 0x80000000 | v9 >> 1;
        v11 = (v10 >> 8) + v5 * 0x800000 + (v10 >> 7 & 1);
        if (v10 >> 7 & 1)
        {
            v13 = v11 * 2;
            if (!(char)v9)
            {
                v15 = 32 - v6;
                if (v13 >= 0xff000000)
                    goto LABEL_0x8002191;
                return (!((0x80000000 | v4 * 0x100) << (v15 & 31) & (char)(v15 - 32) >> 31) ? v11 & 0xfffffffe : v11);
            }
        }
        else
        {
            v13 = v11 * 2;
            if (!(char)v9)
            {
                v15 = 32 - v6;
                if (v13 >= 0xff000000)
                    goto LABEL_0x8002191;
                return (!((0x80000000 | v4 * 0x100) << (v15 & 31) & (char)(v15 - 32) >> 31) ? v11 & 0xfffffffe : v11);
            }
        }
        if (v13 >= 0xff000000)
            goto LABEL_0x80021b9;
        return v11;
    }
    if (v5 * 0x1000000 ^ 0xff000000)
        return v3 & 0x80000000;
    sub_80024c7(v3, v4, v5, v6, v16, v17);
}


// ===== 0x800216b size 18
int sub_800216b(unsigned int a0)
{
    unsigned int v0;  // itstate
    unsigned int v1;  // cc_op
    unsigned int v7;  // cc_dep2
    unsigned int v8;  // cc_ndep
    unsigned int v9;  // r12
    unsigned int v10;  // 4125
    unsigned int v11;  // cc_dep1
    unsigned int v12;  // cc_dep2
    unsigned int v13;  // cc_ndep
    unsigned int v14;  // 4113
    unsigned int v15;  // cc_op
    unsigned int v16;  // cc_dep2
    unsigned int v17;  // cc_ndep
    unsigned int v18;  // 4115
    unsigned int v2;  // 4115
    unsigned int v3;  // 4125
    unsigned int v4;  // 4130
    unsigned int v5;  // cc_op
    unsigned int v6;  // cc_dep1

    if (v0 & 240)
    {
        v2 = _ccall(v1 | v0 >> 8 & 240 ^ 224, v11, v12, v13);
        v3 = _ccall(v1, v11, v12, v13);
        v4 = _ccall(v1, v11, v12, v13);
        v5 = (v2 ? 5 : v1);
        v6 = (v2 ? r12 & 127 : v11);
        v7 = (v2 ? v4 : v12);
        v8 = (v2 ? v3 : v13);
        v9 = a0 * 2;
        v10 = _ccall(v5 | 16, v6, v7, v8);
        if (!v10)
            goto LABEL_8002177;
LABEL_8002176:
        v14 = _ccall(v5 | 224, v6, v7, v8);
        v15 = (v14 ? 2 : v5);
        v9 = (v14 ? v9 : v6);
        v16 = (v14 ? 0xff000000 : v7);
        v17 = (v14 ? 0 : v8);
    }
    else
    {
        v8 = _ccall(v1, v11, v12, v13);
        v7 = _ccall(v1, v11, v12, v13);
        v5 = 5;
        v6 = r12 & 127;
        v9 = a0 * 2;
        if (v6)
            goto LABEL_8002176;
LABEL_8002177:
        v15 = 2;
        v16 = 0xff000000;
        v17 = 0;
    }
    v18 = _ccall(v15 | 48, v9, v16, v17);
    if (!(v18 & 1))
        goto LABEL_0x800217d;
    return a0;
}


// ===== 0x8002191 size 18
unsigned int sub_8002191(unsigned int a0)
{
    unsigned int v0;  // itstate
    unsigned int v1;  // cc_op
    unsigned int v2;  // cc_dep1
    unsigned int v3;  // cc_dep2
    unsigned int v4;  // cc_ndep
    unsigned int v5;  // 4112
    unsigned int v6;  // r0

    if (v0 & 240)
    {
        v5 = _ccall(v1 | v0 >> 8 & 240 ^ 224, v2, v3, v4);
        v6 = (v5 ? a0 - 0x60000000 : a0);
    }
    else
    {
        v6 = a0 - 0x60000000;
    }
    return (0xff | v6 >> 23) * 0x800000;
}


// ===== 0x80021d9 size 256
extern char g_8002320;

unsigned int sub_80021d9(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    unsigned int v1;  // r2
    unsigned int v2;  // r3
    unsigned int v11;  // r3
    unsigned int v12;  // r2
    int v13;  // r4
    int v14;  // lr
    unsigned int v3;  // r2
    unsigned int v4;  // r1
    unsigned int v5;  // r0
    unsigned int v6;  // lr
    unsigned int v7;  // r0
    unsigned int v8;  // r1
    unsigned int v9;  // r1
    unsigned int v10;  // r1
    unsigned int v0;  // [bp-0x4]

    v1 = 0xff0000 & a0 >> 7;
    if (a0 >> 7 & 0xff0000)
        v2 = (0xff0000 & a0 >> 7 ? 0xff0000 & a1 >> 7 : a3);
    else
        v2 = 0xff0000 & a1 >> 7;
    if (v2 ^ 0xff0000)
    {
        v3 = v1 | 0x100;
        v4 = (a0 | 0x800000) & 0xffffff;
        v5 = (a1 | 0x800000) & 0xffffff;
        v0 = v6;
        v7 = -v5;
        lr = (&g_8002320)[-1 * (v5 >> 0x11)] * 2;
        v8 = (v4 < v5 ? v4 * 2 : v4);
        lr = lr * 128 + ((int)(((int)(v7 * lr) >> 4) * lr) >> 21);
        v9 = v8 * 0x800 + v7 * (lr * (v8 >> 8) >> 20);
        v10 = v9 * 0x1000 + v7 * (lr * (v9 >> 8) >> 19);
        if (v3 - v2 + 8192000 + ((int)(v3 - v2 + 8192000) >> 16) + (v5 <= v4) >= 0xfc0000)
            goto LABEL_0x800228f;
        return (lr * (v8 >> 8) >> 20) + 3 + (v3 - v2 + 8192000 + ((int)(v3 - v2 + 8192000) >> 16) + (v5 <= v4)) * 0x800000 + (v7 + (v10 + v7 < v10 ? v10 + v7 : v10) * 2 < v7);
    }
    v11 = 0xff0000 & a1 >> 7;
    v12 = v1 | 0x100;
    if (0xff0000 > (v12 < 0xff0000 ? v11 : v12))
    {
        if (v11 & 0xff0000)
            return (a0 ^ a1) & 0x80000000;
        if (v12 & 0xff0000)
            goto LABEL_0x8002351;
        return 0x7fc00000;
    }
    sub_80024c7(a0, a1, v12, v11, v13, v14);
}


// ===== 0x800228f size 34
unsigned int sub_800228f(unsigned int a0, unsigned int a1, unsigned int a2)
{
    unsigned int v0;  // cc_op
    unsigned int v1;  // cc_dep1
    unsigned int v2;  // cc_dep2
    unsigned int v3;  // cc_ndep
    unsigned int v4;  // 4122
    unsigned int v5;  // r0

    v4 = _ccall(v0 | 80, v1, v2, v3);
    if (v4 & 1)
    {
        if (0xfe000000 > a0 * 2 + 0x1000000)
            goto LABEL_0x80022f5;
        return a0;
    }
    if (a2 & 240)
        v5 = (a2 & 240 ? a0 + 0x60000000 : a0);
    else
        v5 = a0 + 0x60000000;
    return v5 & 0x80000000;
}


// ===== 0x80022c9 size 18
int sub_80022c9(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5, unsigned int a6, unsigned int a7, unsigned int a8)
{
    unsigned int v0;  // r6
    unsigned int v1;  // cc_op
    unsigned int v2;  // cc_dep1
    unsigned int v3;  // cc_dep2
    unsigned int v4;  // cc_ndep
    unsigned int v5;  // 4184
    unsigned int v6;  // 4105

    *(unsigned int *)(a4 & 0xfffffffc) = a1;
    *(unsigned int *)((a4 & 0xfffffffc) + 4) = a2;
    *(unsigned int *)((a4 & 0xfffffffc) + 8) = a5;
    *(unsigned int *)((a4 & 0xfffffffc) + 12) = a6;
    *(unsigned int *)((a4 & 0xfffffffc) + 16) = a7;
    *(unsigned int *)((a4 & 0xfffffffc) + 20) = a8;
    *(unsigned int *)(a7 & 0xfffffffc) = a1;
    *(unsigned int *)((a7 & 0xfffffffc) + 4) = v0;
    *(unsigned int *)((a7 & 0xfffffffc) + 8) = a8;
    v5 = _ccall(v1 | 64, v2, v3, v4);
    if (v5 & 1)
        goto LABEL_0x8002279;
    v6 = _ccall(v1 | 144, v2, v3, v4);
    if (v6 & 1)
        goto LABEL_0x8002287;
    syscall();
}


// ===== 0x80022e1 size 4
int sub_80022e1(void)
{
}


// ===== 0x80022f5 size 8
int sub_80022f5(unsigned int a0)
{
}


// ===== 0x8002331 size 10
unsigned int sub_8002331(unsigned int a0, unsigned int a1)
{
    return (a0 ^ a1) & 0x80000000;
}


// ===== 0x8002351 size 8
int sub_8002351(unsigned int a0, unsigned int a1)
{
}


// ===== 0x800235d size 56
unsigned int sub_800235d(unsigned int a0, unsigned int a1, unsigned int a2, int a3)
{
    unsigned int v0;  // r1
    unsigned int v1;  // r2
    unsigned short *v2;  // r4
    int v3;  // lr

    v0 = a0 >> 23;
    v1 = 158 - v0;
    if (158 >= (int)v0)
        return (a0 * 0x100 | 0x80000000) >> ((char)v1 & 31) & (int)((v1 & 0xff) - 32) >> 31;
    if ((int)a0 < 0)
    {
        v0 = a0 * 2;
        if (0x7f000000 > v0)
            return 0;
    }
    sub_80024c7(a0, v0, v1, a3, v2, v3);
    *v2 = (unsigned short)v2;
    return 0;
}


// ===== 0x8002395 size 6
int sub_8002395(int a0)
{
    return ~(a0 >> 31);
}


// ===== 0x800239d size 28
int sub_800239d(unsigned int a0)
{
    unsigned int v0;  // r3
    unsigned int v1;  // r2
    unsigned int v2;  // r3

    v0 = Clz(a0);
    if ((char)v0 <= 32)
    {
        v1 = a0 << ((char)v0 & 31) & (int)((v0 & 0xff) - 32) >> 31;
        v2 = 157 - v0;
        if (!(a0 << ((char)v0 & 31) & (int)((v0 & 0xff) - 32) >> 31))
            return a0;
    }
    else
    {
        v1 = a0 << ((char)v0 & 31) & (int)((v0 & 0xff) - 32) >> 31;
        v2 = 157 - v0;
        if (!(a0 << ((char)v0 & 31) & (int)((v0 & 0xff) - 32) >> 31))
            return a0;
    }
    if (v1 >> 7 & 1)
        goto LABEL_0x80023b7;
    return v2 * 0x800000 + (v1 >> 8);
}


// ===== 0x80023b7 size 10
int sub_80023b7(unsigned int a0)
{
}


// ===== 0x80023c5 size 156
unsigned int sub_80023c5(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    unsigned int v0;  // r2
    unsigned int v1;  // r3
    unsigned int v10;  // 4318
    unsigned int v11;  // 4323
    unsigned int v12;  // r3
    unsigned int v13;  // r2
    int v14;  // r4
    int v15;  // lr
    unsigned int v2;  // r0
    unsigned int v3;  // r1
    int v4;  // r2
    unsigned int v5;  // cc_dep1
    unsigned int v6;  // r3
    unsigned int v7;  // r3
    unsigned int v8;  // r3
    unsigned int v9;  // r12

    v0 = 0xff0000 & a0 >> 7;
    if (a0 >> 7 & 0xff0000)
        v1 = (0xff0000 & a0 >> 7 ? 0xff0000 & a1 >> 7 : a3);
    else
        v1 = 0xff0000 & a1 >> 7;
    if (v1 ^ 0xff0000)
    {
        v2 = 0x80000000 | a0 * 0x100;
        v3 = 0x80000000 | a1 * 0x100;
        v4 = (v0 | 0x100) + v1;
        v5 = v2 * v3;
        v6 = v2 * v3 >> 32 | 1;
        v7 = v6 * 2;
        v8 = ((int)v6 < 0 ? (v6 >> 31 & 1) * 0x80000000 | v7 >> 1 : v7);
        v9 = v8 >> 8;
        v10 = _ccall((v8 >> 7 & 1 ? 2 : 5) | 48, (v8 >> 7 & 1 ? v9 : v8 >> 8), (v8 >> 7 & 1 ? v8 * 0x2000000 : v8 >> 7 & 1), (v8 >> 7 & 1 ? 0 : ((v5 ^ 0) & (v5 ^ v5 - 0)) >> 31));
        v11 = _ccall((v10 ? 2 : v8 >> 7 & 1 ? 2 : 5) | 48, (v10 ? v4 - 0x800000 + ((int)(v4 - 0x800000) >> 16) + (v6 >> 31 & 1) : v8 >> 7 & 1 ? v9 : v8 >> 8), (v10 ? 0xfc0000 : v8 >> 7 & 1 ? v8 * 0x2000000 : v8 >> 7 & 1), (v10 ? 0 : v8 >> 7 & 1 ? 0 : ((v5 ^ 0) & (v5 ^ v5 - 0)) >> 31));
        if (!(v11 & 1))
            goto LABEL_0x8002429;
        return v9 + (v4 - 0x800000 + ((int)(v4 - 0x800000) >> 16) + (v6 >> 31 & 1)) * 0x800000 + (v8 >> 7 & 1);
    }
    v12 = 0xff0000 & a1 >> 7;
    v13 = v0 | 0x100;
    if (0xff0000 > (v13 < 0xff0000 ? v12 : v13))
        return (a0 ^ a1) & 0x80000000;
    sub_80024c7(a0, a1, v13, v12, v14, v15);
}


// ===== 0x8002429 size 22
unsigned int sub_8002429(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    if (a2 >= 0xfc0000)
        goto LABEL_0x800243f;
    return a0 & 0xfffffffe;
}


// ===== 0x800243f size 26
int sub_800243f(unsigned int a0, unsigned int a1, unsigned int a2)
{
    unsigned int v0;  // cc_op
    unsigned int v1;  // cc_dep1
    unsigned int v2;  // cc_dep2
    unsigned int v3;  // cc_ndep
    unsigned int v4;  // 4122

    v4 = _ccall(v0 | 80, v1, v2, v3);
    if (!(v4 & 1))
        if ((int)(a2 ^ 0xff) <= -0x10000)
            goto LABEL_0x800244d;
    else
        if ((int)((a0 + 0x800000) * 2) >= 0)
        goto LABEL_0x8002465;
    return a0;
}


// ===== 0x800244d size 12
unsigned int sub_800244d(unsigned int a0)
{
    unsigned int v0;  // itstate
    unsigned int v1;  // cc_op
    unsigned int v5;  // cc_dep2
    unsigned int v6;  // cc_ndep
    unsigned int v7;  // 4116
    unsigned int v8;  // cc_dep1
    unsigned int v9;  // 4112
    unsigned int v2;  // 4112
    unsigned int v3;  // r0
    unsigned int v4;  // 4116

    if (v0 & 240)
    {
        v2 = _ccall(v1 | v0 >> 8 & 240 ^ 224, v8, v5, v6);
        v3 = (v2 ? a0 + 0x60000000 : a0);
        v4 = _ccall(v1 | 208, v8, v5, v6);
        if (!v4)
            return (v2 ? a0 + 0x60000000 : a0) & 0x80000000;
    }
    else
    {
        v3 = a0 + 0x60000000;
        v7 = _ccall(v1 | 208, v8, v5, v6);
        if (!v7)
            return a0 + 0x60000000 & 0x80000000;
    }
    v9 = _ccall(v1 | 224, v8, v5, v6);
    return (v9 ? v3 & 0x80000000 : v3);
}


// ===== 0x8002465 size 8
int sub_8002465(unsigned int a0)
{
}


// ===== 0x800249d size 4
int sub_800249d(int a0)
{
    return sub_80024b3(a0);
}


// ===== 0x80024a1 size 10
int sub_80024a1(unsigned int a0, unsigned int a1)
{
    if (a1 * 2 <= 0xffffff)
        goto LABEL_0x80024bd;
    else
        goto LABEL_0x80024ab;
}


// ===== 0x80024b3 size 20
unsigned int sub_80024b3(unsigned int a0)
{
    if (a0 * 2 > 0xffffff)
        goto LABEL_0x80024ab;
    return 0x7fc00000;
}


// ===== 0x80024c7 size 170

unsigned int sub_80024c7(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5)
{
    unsigned int v0;  // lr
    unsigned int v1;  // r3
    char v2;  // r12
    unsigned int v3;  // r4
    unsigned int v4;  // r2

    lr = v0 + 2 & 0xfffffffc;
    if (*(int *)lr < 0 || (a2 = a1 * 2, 0xff000000 >= a2))
    {
        v1 = a0 * 2;
        if (0xff000000 < v1)
            goto LABEL_8002505;
        if (v1 == 0xff000000)
            v2 = (char)(a0 >> 31) * 3 + 2 + (char)(a1 >> 31) + (a2 >= 0xff000000);
        else
            v2 = a1 >> 31;
    }
    else
    {
LABEL_8002505:
        v2 = 8;
    }
    v3 = (unsigned int)(*(int *)lr) >> (v2 * 3 & 31) & (int)((v2 * 3 & 0xff) - 32) >> 31 & 7;
    switch (v3)
    {
    case 0:
LABEL_8002703:
        break;
    case 1:
        goto LABEL_8002703;
    case 2:
        if (v3 > 4)
            return a0 & 0x80000000;
        return a0 & 0x80000000;
    case 3:
        break;
    case 6: case 7:
        return 0x7fc00000;
    case 4:
        a0 = a1;
    case 5:
        v4 = a0 * 2;
        if (a0 * 2)
        {
            if (0x1000000 > v4)
                return a0 & 0x80000000;
            return a0 & 0x80000000;
        }
        else
        {
            if (0x1000000 > v4)
                return a0 & 0x80000000;
            return a0 & 0x80000000;
        }
    default:
        goto *((void *)(lr + 4 + v3 * 4 | 1));
    }
}


// ===== 0x8002553 size 14
void sub_8002553(void)
{
    *(unsigned int *)sub_8001f59() = 0;
    return;
}


// ===== 0x800256b size 20
int sub_800256b(unsigned int a0, unsigned int a1)
{
    if ((int)(a0 ^ 0x80000000 ^ a1) >= 0)
        goto LABEL_0x8002123;
}


// ===== 0x8002581 size 14
int sub_8002581(unsigned int a0, unsigned int a1)
{
    int v0;  // cc_dep1

    v0 = a0 ^ a1;
    if ((int)(a0 ^ a1) < 0)
        if (v0 < 0)
            goto LABEL_0x8002123;
        else
            goto LABEL_0x800258f;
    else
        if (v0 < 0)
        goto LABEL_0x8002123;
    else
        goto LABEL_0x800258f;
}


// ===== 0x80025e1 size 8
int sub_80025e1(void)
{
    unsigned int v0;  // itstate
    unsigned int v1;  // cc_op
    unsigned int v7;  // cc_dep2
    unsigned int v8;  // cc_ndep
    unsigned int v9;  // cc_dep1
    unsigned int v10;  // cc_dep2
    unsigned int v11;  // cc_ndep
    unsigned int v12;  // 4115
    unsigned int v13;  // r0
    unsigned int v2;  // 4115
    unsigned int v3;  // 4125
    unsigned int v4;  // 4130
    unsigned int v5;  // cc_op
    unsigned int v6;  // cc_dep1

    if (v0 & 240)
    {
        v2 = _ccall(v1 | v0 >> 8 & 240 ^ 224, v9, v10, v11);
        v3 = _ccall(v1, v9, v10, v11);
        v4 = _ccall(v1, v9, v10, v11);
        v5 = (v2 ? 5 : v1);
        v6 = (v2 ? r12 & 63 : v9);
        v7 = (v2 ? v4 : v10);
        v8 = (v2 ? v3 : v11);
    }
    else
    {
        v8 = _ccall(v1, v9, v10, v11);
        v7 = _ccall(v1, v9, v10, v11);
        v5 = 5;
        v6 = r12 & 63;
    }
    v12 = _ccall(v5 | 16, v6, v7, v8);
    if (!(v12 & 1))
        goto LABEL_0x80025e9;
    return v13;
}


// ===== 0x80025fb size 8
int sub_80025fb(void)
{
    unsigned int v0;  // itstate
    unsigned int v1;  // cc_op
    unsigned int v7;  // cc_dep2
    unsigned int v8;  // cc_ndep
    unsigned int v9;  // cc_dep1
    unsigned int v10;  // cc_dep2
    unsigned int v11;  // cc_ndep
    unsigned int v12;  // 4115
    unsigned int v13;  // r0
    unsigned int v2;  // 4115
    unsigned int v3;  // 4125
    unsigned int v4;  // 4130
    unsigned int v5;  // cc_op
    unsigned int v6;  // cc_dep1

    if (v0 & 240)
    {
        v2 = _ccall(v1 | v0 >> 8 & 240 ^ 224, v9, v10, v11);
        v3 = _ccall(v1, v9, v10, v11);
        v4 = _ccall(v1, v9, v10, v11);
        v5 = (v2 ? 5 : v1);
        v6 = (v2 ? r12 & 127 : v9);
        v7 = (v2 ? v4 : v10);
        v8 = (v2 ? v3 : v11);
    }
    else
    {
        v8 = _ccall(v1, v9, v10, v11);
        v7 = _ccall(v1, v9, v10, v11);
        v5 = 5;
        v6 = r12 & 127;
    }
    v12 = _ccall(v5 | 16, v6, v7, v8);
    if (!(v12 & 1))
        goto LABEL_0x8002603;
    return v13;
}


// ===== 0x8002603 size 16
unsigned int sub_8002603(unsigned int a0, unsigned int a1, unsigned int a2, char a3)
{
    char v0;  // r3
    unsigned int v1;  // r0

    v0 = 32 - a3;
    v1 = (a1 << (v0 & 31) & (char)(v0 - 32) >> 31 ? a0 - 1 : a0);
    return (!(a1 << (v0 & 31) & (char)(v0 - 32) >> 31) ? v1 & 0xfffffffe : v1);
}


// ===== 0x800261d size 28
unsigned int sub_800261d(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    unsigned int v0;  // itstate
    unsigned int v1;  // cc_op
    unsigned int v2;  // cc_dep1
    unsigned int v3;  // cc_dep2
    unsigned int v4;  // cc_ndep
    unsigned int v5;  // 4111
    unsigned int v6;  // r12
    unsigned int v7;  // r12
    unsigned int v8;  // r2
    unsigned int v9;  // r12

    if (v0 & 240)
    {
        v5 = _ccall(v1 | v0 >> 8 & 240 ^ 224, v2, v3, v4);
        v7 = (v5 ? Clz(a0) : v6);
    }
    else
    {
        v7 = Clz(a0);
    }
    v8 = a2 - v7;
    v9 = 40 - v7;
    if (v9 & 31)
        a0 = a0 >> ((char)v9 & 31) | a0 << (char)(32 - (v9 & 31));
    if (a3 ^ v8 >> 8)
    {
        if (!1)
            goto LABEL_0x8002639;
        return a0 + v8 * 0x800000;
    }
    if (!1)
        goto LABEL_0x8002639;
    return (!(a3 ^ v8 >> 8) ? a0 + v8 * 0x800000 : a0);
}


// ===== 0x8002639 size 6
unsigned int sub_8002639(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    unsigned int v0;  // itstate
    unsigned int v1;  // cc_op
    unsigned int v2;  // cc_dep1
    unsigned int v3;  // cc_dep2
    unsigned int v4;  // cc_ndep
    unsigned int v5;  // 4112

    if (!(v0 & 240))
        return a3 * 0x80000000;
    v5 = _ccall(v1 | v0 >> 8 & 240 ^ 224, v2, v3, v4);
    return (v5 ? a3 * 0x80000000 : a0);
}


