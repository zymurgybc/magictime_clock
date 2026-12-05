/* Decompiled with angr (machine-generated pseudo-C). Peripheral globals renamed to REG_offset;
   BB_* = Cortex-M3 bit-band alias of a peripheral bit. Function names are my guesses where given. */

// ===== 0x8010115 size 8
void sub_8010115(int a0, int a1, int a2, int a3, void* a4, int a5)
{
    sub_80101b5(sub_801011d(a0, a1, a2, a3, a4, a5), a1, a2, a3, a4, a5); /* do not return */
}


// ===== 0x801011d size 44

int sub_801011d(unsigned int a0, int a1, int a2, int a3, void* a4, int a5)
{
}


// ===== 0x8010149 size 4
int sub_8010149(void)
{
    unsigned int v0;  // cc_op
    unsigned int v1;  // cc_dep1
    unsigned int v2;  // cc_dep2
    unsigned int v3;  // cc_ndep
    unsigned int v4;  // 4105

    v4 = _ccall(v0 | 48, v1, v2, v3);
    if (v4 & 1)
        goto LABEL_0x80100d5;
}


// ===== 0x8010151 size 58
char * sub_8010151(char *a0, char *a1, unsigned int a2)
{
    char *i;  // r1
    unsigned int v1;  // r4
    unsigned int j;  // r5
    unsigned int v11;  // r4
    char *v12;  // r1
    unsigned int k;  // r4
    unsigned int v14;  // r4
    char *v2;  // r0
    unsigned int v3;  // r5
    char *v4;  // r0
    unsigned int v5;  // r4
    char *v6;  // r0
    unsigned int v7;  // r5
    char *v8;  // r1
    unsigned int v9;  // r5

    i = a1;
    do
    {
        v1 = *a0;
        v2 = a0 + 1;
        if (!(v1 & 15))
        {
            v3 = *v2;
            v4 = v2 + 1;
        }
        else
        {
            v3 = *v2;
            v4 = v2 + 1;
        }
        if (v1 <= 15)
        {
            v5 = *v4;
            v6 = v4 + 1;
        }
        else
        {
            v5 = *v4;
            v6 = v4 + 1;
        }
        v7 = v3 - 1;
        v8 = i;
        a0 = v6;
        v9 = v7;
        if (v3 != 1)
        {
            do
            {
                j = v7;
                a0 = v6 + 1;
                v9 = j - 1;
                v8 = i + 1;
                *i = *v6;
                i = v8;
                v6 = a0;
                v7 = v9;
            } while (j != 1);
        }
        v11 = v5 - 1;
        v12 = v8;
        if (v5 != 1)
        {
            do
            {
                k = v11;
                v14 = k - 1;
                v12 = v8 + 1;
                *v8 = v9;
                v8 = v12;
                v11 = v14;
            } while (k != 1);
        }
        i = v12;
    } while (i < &a1[a2]);
    return a0;
}


// ===== 0x801018f size 26
typedef struct st_801018f_0 {
    char padding_0[8];
    unsigned int field_8;
} st_801018f_0;

int sub_801018f(unsigned int a0, st_801018f_0 *iter, unsigned int a2, unsigned int a3)
{
    unsigned int i;  // r2
    unsigned int v1;  // r2

    do
    {
        i = a2;
        v1 = i - 16;
        if (16 > i)
            goto LABEL_0x801019b;
        *(unsigned int *)(iter & 0xfffffffc) = a3;
        memset((iter & 0xfffffffc) + 4, 0, 12);
        iter = &iter[1].padding_0[4];
        a2 = v1;
    } while (16 < i);
    if (!(v1 >> 3 & 1))
        goto LABEL_0x80101a3;
    *(unsigned int *)(iter & 0xfffffffc) = 0;
    *(unsigned int *)((iter & 0xfffffffc) + 4) = 0;
    iter->field_8 = a3;
    return a0;
}


// ===== 0x80101a9 size 8
int sub_80101a9(unsigned int a0, unsigned int a1)
{
    unsigned int v0;  // [bp-0x14]

    v0 = a1;
    sub_801cb0f();
    return a0;
}


// ===== 0x80101b1 size 4
int sub_80101b1(void)
{
    unsigned int v0;  // r0

    return v0;
}


// ===== 0x80101b5 size 14
void sub_80101b5(int a0, int a1, unsigned int a2, int a3, void* a4, int a5)
{
    app_main(sub_80101a9(sub_801c5a5(a0, a1, a2, a3, a4, a5), a2), a2, a2, a3); /* do not return */
}


// ===== 0x80101c3 size 4
void sub_80101c3(int a0, int a1)
{
    sub_801c5ef(a0, a1);
}


// ===== 0x80101c7 size 14
int sub_80101c7(int a0, unsigned int a1)
{
    int v1;  // r0
    unsigned int v0;  // [bp-0x4]

    v0 = a1;
    sub_80101b1();
    v1 = sub_801a789(a0);
    return sub_80101d5(v1);
}


// ===== 0x80101d7 size 6
int sub_80101d7(unsigned int a0)
{
    return a0;
}


// ===== 0x80101dd size 4
void sub_80101dd(void)
{
    int v2;  // r1
    int v3;  // r2
    int v4;  // r3
    void* v0;  // [bp+0x0]
    int v1;  // [bp+0x4]

    sub_8010115(sub_8010115, v2, v3, v4, v0, v1); /* do not return */
}


// ===== 0x80101f5 size 10
unsigned int sub_80101f5(unsigned int a0, unsigned int a1)
{
    return 536884872;
}


// ===== 0x8010211 size 2870
extern char g_801cc26;
extern char g_801cc9e;
extern char g_801cd0a;
extern char g_801cd82;
extern unsigned int g_200006d4[];
extern unsigned int g_20001694[];

int sub_8010211(int i3, unsigned int a1, unsigned int a2)
{
    unsigned int v0;  // r5
    unsigned int v1;  // r6
    unsigned int v10;  // r3
    unsigned int v11;  // r2
    unsigned int v12;  // r3
    int i7;  // r1
    unsigned int v14;  // r10
    unsigned int v15;  // r2
    int j;  // r0
    int i8;  // r1
    unsigned int v18;  // r3
    unsigned int v19;  // r2
    unsigned int v2;  // r4
    int k;  // r0
    int i9;  // r1
    int i10;  // r1
    unsigned int v23;  // r10
    unsigned int v24;  // r2
    int l;  // r0
    int i11;  // r1
    int m;  // r0
    int i12;  // r1
    unsigned int v29;  // r2
    unsigned int v3;  // r2
    int n;  // r0
    int i13;  // r1
    unsigned int v32;  // r3
    unsigned int v33;  // r10
    unsigned int v34;  // r2
    int i0;  // r0
    int i14;  // r1
    unsigned int v37;  // r3
    unsigned int v38;  // r2
    int i1;  // r0
    int iter;  // r0
    unsigned int v40;  // r3
    int i15;  // r1
    unsigned int v42;  // r10
    unsigned int v43;  // r2
    int i2;  // r0
    unsigned int v45;  // r3
    int i16;  // r1
    unsigned int v47;  // r2
    unsigned int v48;  // r3
    int i17;  // r1
    int i5;  // r1
    unsigned int v50;  // r10
    unsigned int v51;  // r2
    int i4;  // r0
    unsigned int v53;  // r3
    int i18;  // r1
    unsigned int v6;  // r3
    unsigned int v7;  // r10
    unsigned int v8;  // r2
    int i6;  // r1

    v0 = 0xff & a1 >> 16;
    v1 = a1 & 0xff;
    v2 = a1 >> 8 & 0xff;
    if (!i3)
    {
        if ((int)a2 > 0)
        {
            v3 = (int)(a2 & 0xff) / 2;
            for (iter = 0; iter < 10; iter += 1)
            {
                for (i5 = 0; i5 < 6 && (&g_801cc26)[6 * iter + i5] != 0xff; i5 += 1)
                {
                    v6 = v1 | v2 * 0x100 | v0 * 0x10000;
                    g_200006d4[64 * (&g_801cc26)[6 * iter + i5]] = v6;
                    g_20001694[64 * (&g_801cc26)[114 + i5 + -6 * iter]] = v6;
                }
                v0 = (int)((20 - v3) * v0) / 20 & 0xff;
                v1 = (int)((20 - v3) * v1) / 20 & 0xff;
                v2 = (int)((20 - v3) * v2) / 20 & 0xff;
            }
        }
        else
        {
            v7 = a2;
            v8 = (char)((int)a2 < 0 ? (unsigned short)-v7 : (unsigned short)v7) / 2;
            for (iter = 10; 0 < iter; iter -= 1)
            {
                for (i6 = 0; i6 < 6 && *(&(&g_801cc26)[6 * iter + i6] - 6) != 0xff; i6 += 1)
                {
                    v10 = v1 | v2 * 0x100 | v0 * 0x10000;
                    g_200006d4[64 * *(&(&g_801cc26)[6 * iter + i6] - 6)] = v10;
                    g_20001694[64 * (&g_801cc26)[120 + i6 + -6 * iter]] = v10;
                }
                v0 = (int)((20 - v8) * v0) / 20 & 0xff;
                v1 = (int)((20 - v8) * v1) / 20 & 0xff;
                v2 = (int)((20 - v8) * v2) / 20 & 0xff;
            }
        }
    }
    else
    {
        if (i3 == 1)
        {
            if ((int)a2 > 0)
            {
                v11 = (int)(a2 & 0xff) / 2;
                for (iter = 0; iter < 5; iter += 1)
                {
                    v12 = v1 | v2 * 0x100 | v0 * 0x10000;
                    for (i7 = 0; i7 < 6; i7 += 1)
                    {
                        if ((&g_801cc9e)[12 * iter + i7] != 0xff)
                        {
                            g_200006d4[64 * (&g_801cc9e)[12 * iter + i7]] = v12;
                            g_200006d4[64 * (&g_801cc9e)[96 + i7 + -12 * iter]] = v12;
                            g_20001694[64 * (&g_801cc9e)[6 + 12 * iter + i7]] = v12;
                            g_20001694[64 * (&g_801cc9e)[0x66 + i7 + -12 * iter]] = v12;
                        }
                    }
                    v0 = (int)((20 - v11) * v0) / 20 & 0xff;
                    v1 = (int)((20 - v11) * v1) / 20 & 0xff;
                    v2 = (int)((20 - v11) * v2) / 20 & 0xff;
                }
            }
            else
            {
                v14 = a2;
                v15 = (char)((int)a2 < 0 ? (unsigned short)-v14 : (unsigned short)v14) / 2;
                for (j = 5; 0 < j; j -= 1)
                {
                    for (i8 = 0; i8 < 6; i8 += 1)
                    {
                        if (*(&(&g_801cc9e)[12 * j + i8] - 12) != 0xff)
                        {
                            v18 = v1 | v2 * 0x100 | v0 * 0x10000;
                            g_200006d4[64 * *(&(&g_801cc9e)[12 * j + i8] - 12)] = v18;
                            g_200006d4[64 * (&g_801cc9e)[108 + i8 + -12 * j]] = v18;
                            g_20001694[64 * *(&(&g_801cc9e)[12 * j + i8] - 6)] = v18;
                            g_20001694[64 * (&g_801cc9e)[114 + i8 + -12 * j]] = v18;
                        }
                    }
                    v0 = (int)((20 - v15) * v0) / 20 & 0xff;
                    v1 = (int)((20 - v15) * v1) / 20 & 0xff;
                    v2 = (int)((20 - v15) * v2) / 20 & 0xff;
                }
                return j;
            }
        }
        else
        {
            if (i3 == 3)
            {
                if ((int)a2 > 0)
                {
                    v19 = (int)(a2 & 0xff) / 2;
                    for (k = 0; k < 10; k += 1)
                    {
                        for (i9 = 0; i9 < 6; i9 += 1)
                        {
                            if ((&g_801cc26)[6 * k + i9] != 0xff)
                                g_200006d4[64 * (&g_801cc26)[6 * k + i9]] = v1 | v2 * 0x100 | v0 * 0x10000;
                        }
                        v0 = (int)((20 - v19) * v0) / 20 & 0xff;
                        v1 = (int)((20 - v19) * v1) / 20 & 0xff;
                        v2 = (int)((20 - v19) * v2) / 20 & 0xff;
                    }
                    for (iter = 10; iter < 20; iter += 1)
                    {
                        for (i10 = 0; i10 < 6; i10 += 1)
                        {
                            if ((&g_801cc26)[6 * iter + i10] != 0xff)
                                g_20001694[64 * (&g_801cc26)[6 * iter + i10]] = v1 | v2 * 0x100 | v0 * 0x10000;
                        }
                        v0 = (int)((20 - v19) * v0) / 20 & 0xff;
                        v1 = (int)((20 - v19) * v1) / 20 & 0xff;
                        v2 = (int)((20 - v19) * v2) / 20 & 0xff;
                    }
                }
                else
                {
                    v23 = a2;
                    v24 = (char)((int)a2 < 0 ? (unsigned short)-v23 : (unsigned short)v23) / 2;
                    for (l = 19; 9 < l; l -= 1)
                    {
                        for (i11 = 0; i11 < 6; i11 += 1)
                        {
                            if ((&g_801cc26)[6 * l + i11] != 0xff)
                                g_20001694[64 * (&g_801cc26)[6 * l + i11]] = v1 | v2 * 0x100 | v0 * 0x10000;
                        }
                        v0 = (int)((20 - v24) * v0) / 20 & 0xff;
                        v1 = (int)((20 - v24) * v1) / 20 & 0xff;
                        v2 = (int)((20 - v24) * v2) / 20 & 0xff;
                    }
                    for (m = 10; 0 < m; m -= 1)
                    {
                        for (i12 = 0; i12 < 6; i12 += 1)
                        {
                            if (*(&(&g_801cc26)[6 * m + i12] - 6) != 0xff)
                                g_200006d4[64 * *(&(&g_801cc26)[6 * m + i12] - 6)] = v1 | v2 * 0x100 | v0 * 0x10000;
                        }
                        v0 = (int)((20 - v24) * v0) / 20 & 0xff;
                        v1 = (int)((20 - v24) * v1) / 20 & 0xff;
                        v2 = (int)((20 - v24) * v2) / 20 & 0xff;
                    }
                    return m;
                }
            }
            else
            {
                if (i3 == 2)
                {
                    if ((int)a2 > 0)
                    {
                        v29 = (int)(a2 & 0xff) / 2;
                        for (n = 0; n < 9; n += 1)
                        {
                            for (i13 = 0; i13 < 6; i13 += 1)
                            {
                                if ((&g_801cc9e)[12 * n + i13] != 0xff)
                                {
                                    v32 = v1 | v2 * 0x100 | v0 * 0x10000;
                                    g_200006d4[64 * (&g_801cc9e)[12 * n + i13]] = v32;
                                    g_20001694[64 * (&g_801cc9e)[6 + 12 * n + i13]] = v32;
                                }
                            }
                            v0 = (int)((20 - v29) * v0) / 20 & 0xff;
                            v1 = (int)((20 - v29) * v1) / 20 & 0xff;
                            v2 = (int)((20 - v29) * v2) / 20 & 0xff;
                        }
                        return n;
                    }
                    else
                    {
                        v33 = a2;
                        v34 = (char)((int)a2 < 0 ? (unsigned short)-v33 : (unsigned short)v33) / 2;
                        for (i0 = 9; 0 < i0; i0 -= 1)
                        {
                            for (i14 = 0; i14 < 6; i14 += 1)
                            {
                                if (*(&(&g_801cc9e)[12 * i0 + i14] - 12) != 0xff)
                                {
                                    v37 = v1 | v2 * 0x100 | v0 * 0x10000;
                                    g_200006d4[64 * *(&(&g_801cc9e)[12 * i0 + i14] - 12)] = v37;
                                    g_20001694[64 * *(&(&g_801cc9e)[12 * i0 + i14] - 6)] = v37;
                                }
                            }
                            v0 = (int)((20 - v34) * v0) / 20 & 0xff;
                            v1 = (int)((20 - v34) * v1) / 20 & 0xff;
                            v2 = (int)((20 - v34) * v2) / 20 & 0xff;
                        }
                        return i0;
                    }
                }
                else
                {
                    if (i3 != 4)
                    {
                        if (i3 == 5)
                        {
                            if ((int)a2 > 0)
                            {
                                v47 = (int)(a2 & 0xff) / 2;
                                for (i3 = 0; i3 < 27; i3 += 1)
                                {
                                    v48 = v1 | v2 * 0x100 | v0 * 0x10000;
                                    for (i17 = 0; i17 < 5; i17 += 1)
                                    {
                                        if ((&g_801cd82)[5 * i3 + i17] != 0xff)
                                        {
                                            if (42 > (&g_801cd82)[5 * i3 + i17])
                                                g_200006d4[64 * (&g_801cd82)[5 * i3 + i17]] = v48;
                                            else
                                                *(unsigned int *)((char *)&g_20001694[64 * (&g_801cd82)[5 * i3 + i17]] - 0x2a00) = v48;
                                        }
                                    }
                                    v0 = (int)((20 - v47) * v0) / 20 & 0xff;
                                    v1 = (int)((20 - v47) * v1) / 20 & 0xff;
                                    v2 = (int)((20 - v47) * v2) / 20 & 0xff;
                                }
                            }
                            else
                            {
                                v50 = a2;
                                v51 = (char)((int)a2 < 0 ? (unsigned short)-v50 : (unsigned short)v50) / 2;
                                for (i4 = 27; 0 < i4; i4 -= 1)
                                {
                                    v53 = v1 | v2 * 0x100 | v0 * 0x10000;
                                    for (i18 = 0; i18 < 5; i18 += 1)
                                    {
                                        if (*(&(&g_801cd82)[5 * i4 + i18] - 5) != 0xff)
                                        {
                                            if (42 > *(&(&g_801cd82)[5 * i4 + i18] - 5))
                                                g_200006d4[64 * *(&(&g_801cd82)[5 * i4 + i18] - 5)] = v53;
                                            else
                                                g_20001694[64 * (*(&(&g_801cd82)[5 * i4 + i18] - 5) - 42)] = v53;
                                        }
                                    }
                                    v0 = (int)((20 - v51) * v0) / 20 & 0xff;
                                    v1 = (int)((20 - v51) * v1) / 20 & 0xff;
                                    v2 = (int)((20 - v51) * v2) / 20 & 0xff;
                                }
                                return i4;
                            }
                        }
                        return i3;
                    }
                    else if ((int)a2 > 0)
                    {
                        v38 = (int)(a2 & 0xff) / 2;
                        for (i1 = 0; i1 < 24; i1 += 1)
                        {
                            v40 = v1 | v2 * 0x100 | v0 * 0x10000;
                            for (i15 = 0; i15 < 5; i15 += 1)
                            {
                                if ((&g_801cd0a)[5 * i1 + i15] != 0xff)
                                {
                                    if (42 > (&g_801cd0a)[5 * i1 + i15])
                                        g_200006d4[64 * (&g_801cd0a)[5 * i1 + i15]] = v40;
                                    else
                                        *(unsigned int *)((char *)&g_20001694[64 * (&g_801cd0a)[5 * i1 + i15]] - 0x2a00) = v40;
                                }
                            }
                            v0 = (int)((20 - v38) * v0) / 20 & 0xff;
                            v1 = (int)((20 - v38) * v1) / 20 & 0xff;
                            v2 = (int)((20 - v38) * v2) / 20 & 0xff;
                        }
                        return i1;
                    }
                    else
                    {
                        v42 = a2;
                        v43 = (char)((int)a2 < 0 ? (unsigned short)-v42 : (unsigned short)v42) / 2;
                        for (i2 = 24; 0 < i2; i2 -= 1)
                        {
                            v45 = v1 | v2 * 0x100 | v0 * 0x10000;
                            for (i16 = 0; i16 < 5; i16 += 1)
                            {
                                if (*(&(&g_801cd0a)[5 * i2 + i16] - 5) != 0xff)
                                {
                                    if (42 > *(&(&g_801cd0a)[5 * i2 + i16] - 5))
                                        g_200006d4[64 * *(&(&g_801cd0a)[5 * i2 + i16] - 5)] = v45;
                                    else
                                        g_20001694[64 * (*(&(&g_801cd0a)[5 * i2 + i16] - 5) - 42)] = v45;
                                }
                            }
                            v0 = (int)((20 - v43) * v0) / 20 & 0xff;
                            v1 = (int)((20 - v43) * v1) / 20 & 0xff;
                            v2 = (int)((20 - v43) * v2) / 20 & 0xff;
                        }
                        return i2;
                    }
                }
            }
        }
    }
    return iter;
}


// ===== 0x8010d61 size 36
int sub_8010d61(unsigned int a0, unsigned int a1)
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


// ===== 0x8010d85 size 4
unsigned int sub_8010d85(void)
{
    return 536871276;
}


// ===== 0x8010d89 size 78
extern char g_2000016c;
extern char g_2000016d;
extern char g_2000016e;
extern char g_2000016f;
extern char g_20000170;
extern char g_20000171;
extern char g_20000172;
extern char g_20000173;

unsigned int sub_8010d89(char a0, unsigned int a1, unsigned int a2)
{
    unsigned int i;  // r6
    int v0;  // [bp-0x18]

    g_2000016c = a0;
    g_2000016d = 1;
    g_2000016e = (int)(a1) >> 8;
    g_2000016f = a1;
    g_20000170 = (int)(a2) >> 8;
    g_20000171 = a2;
    v0 = 0xffff;
    for (i = 0; (int)i < 6; i = i + 1 & 0xffff)
    {
        v0 = sub_8010d61((&g_2000016c)[i], (unsigned short)v0);
    }
    g_20000172 = v0;
    g_20000173 = *(char *)((void*)&v0 + 1);
    return 8;
}


// ===== 0x8010dd7 size 78
extern char g_2000016c;
extern char g_2000016d;
extern char g_2000016e;
extern char g_2000016f;
extern char g_20000170;
extern char g_20000171;
extern char g_20000172;
extern char g_20000173;

unsigned int sub_8010dd7(char a0, unsigned int a1, unsigned int a2)
{
    unsigned int i;  // r6
    int v0;  // [bp-0x18]

    g_2000016c = a0;
    g_2000016d = 3;
    g_2000016e = (int)(a1) >> 8;
    g_2000016f = a1;
    g_20000170 = (int)(a2) >> 8;
    g_20000171 = a2;
    v0 = 0xffff;
    for (i = 0; (int)i < 6; i = i + 1 & 0xffff)
    {
        v0 = sub_8010d61((&g_2000016c)[i], (unsigned short)v0);
    }
    g_20000172 = v0;
    g_20000173 = *(char *)((void*)&v0 + 1);
    return 8;
}


// ===== 0x8010e25 size 490
extern char g_2000016c;
extern char g_2000016d;
extern char g_2000016e;
extern char g_2000016f;
extern char g_20000170;
extern char g_20000171;
extern char g_20000172;

unsigned int sub_8010e25(unsigned int a0, unsigned int a1, unsigned int a2, char *a3)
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
    g_2000016c = a0;
    g_2000016d = 15;
    g_2000016e = (int)(a1) >> 8;
    g_2000016f = a1;
    g_20000170 = (int)(a2) >> 8;
    g_20000171 = a2;
    g_20000172 = v6;
    if (a2 == (int)a2 / 8 * 8)
    {
        i = 0;
        for (v8 = a3; (int)i < (int)v6; i = i + 1 & 0xffff)
        {
            for (l = 0; (int)l < 8; l = l + 1 & 0xffff)
            {
                if (!a3[8 * i + l])
                    (&g_2000016c)[7 + i] = (char)(0 << ((char)((int)l % 8) & 31)) & (char)((int)(((int)l % 8 & 0xff) - 32) >> 31) | (&g_2000016c)[7 + i];
                else
                    (&g_2000016c)[7 + i] = (char)(1 << ((char)((int)l % 8) & 31)) & (char)((int)(((int)l % 8 & 0xff) - 32) >> 31) | (&g_2000016c)[7 + i];
                v8 = &g_2000016c;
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
                    (&g_2000016c)[7 + j] = (char)(0 << ((char)((int)m % 8) & 31)) & (char)((int)(((int)m % 8 & 0xff) - 32) >> 31) | (&g_2000016c)[7 + j];
                else
                    (&g_2000016c)[7 + j] = (char)(1 << ((char)((int)m % 8) & 31)) & (char)((int)(((int)m % 8 & 0xff) - 32) >> 31) | (&g_2000016c)[7 + j];
                v8 = &g_2000016c;
            }
        }
        for (k = 8; (int)k < (int)a2 % 8 + 8; k = k + 1 & 0xffff)
        {
            if (!*(&a3[a2 + -1 * (int)a2 % 8 + k] - 8))
                (&g_2000016c)[6 + v6] = (char)(0 << ((char)((int)k % 8) & 31)) & (char)((int)(((int)k % 8 & 0xff) - 32) >> 31) | (&g_2000016c)[6 + v6];
            else
                (&g_2000016c)[6 + v6] = (char)(1 << ((char)((int)k % 8) & 31)) & (char)((int)(((int)k % 8 & 0xff) - 32) >> 31) | (&g_2000016c)[6 + v6];
            v8 = &g_2000016c;
        }
    }
    v0 = 0xffff;
    v13 = 0;
    while (1)
    {
        v14 = v6 + 7;
        if ((int)v13 >= (int)v14)
            break;
        v0 = sub_8010d61((&g_2000016c)[v13], (unsigned short)v0);
        v13 = v13 + 1 & 0xffff;
    }
    (&g_2000016c)[v14] = v0;
    v15 = v14 + 1;
    (&g_2000016c)[v15] = *(char *)((void*)&v0 + 1);
    sub_801c461(v5, &g_2000016c, v15 + 1, v8);
    return 8;
}


// ===== 0x801100f size 98
extern char g_2000016c;
extern char g_2000016d;
extern char g_2000016e;
extern char g_2000016f;
extern char g_20000170;
extern char g_20000171;
extern char g_20000172;
extern char g_20000173;

unsigned int sub_801100f(char a0, unsigned int a1, unsigned int a2)
{
    unsigned int i;  // r4
    int v0;  // [bp-0x1c]

    g_2000016c = a0;
    g_2000016d = 5;
    g_2000016e = (int)(a1) >> 8;
    g_2000016f = a1;
    if (!a2)
    {
        g_20000170 = 0;
        g_20000171 = 0;
    }
    else
    {
        g_20000170 = 0xff;
        g_20000171 = 0;
    }
    v0 = 0xffff;
    for (i = 0; (int)i < 6; i = i + 1 & 0xffff)
    {
        v0 = sub_8010d61((&g_2000016c)[i], (unsigned short)v0);
    }
    g_20000172 = v0;
    g_20000173 = *(char *)((void*)&v0 + 1);
    return 8;
}


// ===== 0x8011071 size 102
extern void g_2000016c;
extern char g_2000016d;
extern char g_2000016e;
extern char g_2000016f;
extern void g_20000170;
extern char g_20000171;
extern char g_20000172;
extern char g_20000173;

unsigned int sub_8011071(char a0, unsigned int a1, unsigned int a2)
{
    unsigned int i;  // r6
    unsigned int *v2;  // r3
    int v0;  // [bp-0x20]

    g_2000016c = a0;
    g_2000016d = 6;
    g_2000016e = (int)(a1) >> 8;
    g_2000016f = a1;
    g_20000170 = (int)(a2) >> 8;
    g_20000171 = a2;
    v0 = 0xffff;
    for (i = 0; (int)i < 6; i = i + 1 & 0xffff)
    {
        v0 = sub_8010d61((&g_2000016c)[i], (unsigned short)v0);
    }
    g_20000172 = v0;
    g_20000173 = *(char *)((void*)&v0 + 1);
    *v2 = *(int *)&g_2000016c;
    v2[1] = *(int *)&g_20000170;
    return 8;
}


// ===== 0x80110d7 size 134
extern char g_2000016c;
extern char g_2000016d;
extern char g_2000016e;
extern char g_2000016f;
extern char g_20000170;
extern char g_20000171;
extern char g_20000172;

unsigned int sub_80110d7(char a0, unsigned int a1, unsigned int a2)
{
    unsigned int i;  // r4
    unsigned short *v2;  // r3
    unsigned int v3;  // r4
    unsigned int v4;  // r0
    int v0;  // [bp-0x20]

    g_2000016c = a0;
    g_2000016d = 16;
    g_2000016e = (int)(a1) >> 8;
    g_2000016f = a1;
    g_20000170 = (int)(a2) >> 8;
    g_20000171 = a2;
    g_20000172 = a2 * 0x20000 >> 16;
    for (i = 0; (int)i < (int)a2; i = i + 1 & 0xffff)
    {
        (&g_2000016c)[7 + 2 * i] = (short)(v2[i]) >> 8;
        (&g_2000016c)[8 + 2 * i] = v2[i];
    }
    v0 = 0xffff;
    v3 = 0;
    while (1)
    {
        v4 = g_20000172 + 7;
        if ((int)v3 >= (int)v4)
            break;
        v0 = sub_8010d61((&g_2000016c)[v3], (unsigned short)v0);
        v3 = v3 + 1 & 0xffff;
    }
    (&g_2000016c)[v4] = v0;
    (&g_2000016c)[1 + v4] = *(char *)((void*)&v0 + 1);
    return v4 + 2 & 0xffff;
}


// ===== 0x8011161 size 64
void sub_8011161(unsigned int a0, unsigned int a1, int a2, int a3)
{
    sub_801a9b1();
    sub_801b965();
    sub_801ba2b();
    sub_801bb13();
    sub_801be8f();
    sub_801c309();
    sub_801a88f(72, 9600, a2, a3);
    sub_801ace1(50, 0x13ff);
    sub_801b539();
    sub_801c3c5();
    sub_801c3fb();
    sub_801bdb5();
    return;
}


// ===== 0x80111a1 size 2094
extern unsigned int g_200006d4[];
extern unsigned int g_20001694[];
extern unsigned short g_20001698;
extern char g_2000169a;
extern unsigned int g_2000169c;
extern unsigned short g_200016a0;
extern char g_200016a2;
extern unsigned int g_200016a4;
extern unsigned short g_200016a8;
extern char g_200016aa;
extern unsigned int g_200016ac;
extern unsigned short g_200016b0;
extern char g_200016b2;
extern unsigned int g_200016b4;
extern unsigned short g_200016b8;
extern char g_200016ba;
extern unsigned int g_20002654;
extern unsigned int g_2000265c;
extern unsigned int g_20002664;
extern unsigned short g_20002668[];
extern unsigned short g_20002710[];

void sub_80111a1(unsigned int a0)
{
    unsigned int idx;  // r4
    unsigned int idx1;  // r4
    unsigned int idx2;  // r4
    unsigned int index;  // r4

    if (a0 == 1)
    {
        for (idx = 0; (int)idx < 2; idx = idx + 1 & 0xff)
        {
            g_20001694[504 * idx] = 32;
            g_20001694[24 + 504 * idx] = 32;
            g_20001694[48 + 504 * idx] = 32;
            g_20001694[72 + 504 * idx] = 48;
            g_20001694[96 + 504 * idx] = 64;
            g_20001694[120 + 504 * idx] = 80;
            g_20001694[144 + 504 * idx] = 32;
            g_20001694[168 + 504 * idx] = 32;
            g_20001694[192 + 504 * idx] = 32;
            g_20001694[216 + 504 * idx] = 48;
            g_20001694[240 + 504 * idx] = 64;
            g_20001694[264 + 504 * idx] = 80;
            g_20001694[288 + 504 * idx] = 96;
            g_20001694[312 + 504 * idx] = 96;
            g_20001694[336 + 504 * idx] = 96;
            g_20001694[360 + 504 * idx] = 96;
            g_20001694[384 + 504 * idx] = 96;
            g_20001694[408 + 504 * idx] = 96;
            g_20001694[432 + 504 * idx] = 80;
            g_20001694[456 + 504 * idx] = 64;
            g_20001694[480 + 504 * idx] = 48;
            g_200006d4[504 * idx] = 48;
            g_200006d4[24 + 504 * idx] = 64;
            g_200006d4[48 + 504 * idx] = 80;
            g_200006d4[72 + 504 * idx] = 96;
            g_200006d4[96 + 504 * idx] = 96;
            g_200006d4[120 + 504 * idx] = 96;
            g_200006d4[144 + 504 * idx] = 96;
            g_200006d4[168 + 504 * idx] = 96;
            g_200006d4[192 + 504 * idx] = 96;
            g_200006d4[216 + 504 * idx] = 80;
            g_200006d4[240 + 504 * idx] = 64;
            g_200006d4[264 + 504 * idx] = 48;
            g_200006d4[288 + 504 * idx] = 32;
            g_200006d4[312 + 504 * idx] = 32;
            g_200006d4[336 + 504 * idx] = 32;
            g_200006d4[360 + 504 * idx] = 80;
            g_200006d4[384 + 504 * idx] = 64;
            g_200006d4[408 + 504 * idx] = 48;
            g_200006d4[432 + 504 * idx] = 32;
            g_200006d4[456 + 504 * idx] = 32;
            g_200006d4[480 + 504 * idx] = 32;
        }
    }
    if (a0 == 2)
    {
        for (idx1 = 0; (int)idx1 < 2; idx1 = idx1 + 1 & 0xff)
        {
            g_20001694[504 * idx1] = 16;
            g_20001694[24 + 504 * idx1] = 0x2000;
            g_20001694[48 + 504 * idx1] = 0x100000;
            g_20001694[72 + 504 * idx1] = 8227;
            g_20001694[96 + 504 * idx1] = 16402;
            g_20001694[120 + 504 * idx1] = 6291465;
            g_20001694[144 + 504 * idx1] = 4131;
            g_20001694[168 + 504 * idx1] = 1061906;
            g_20001694[192 + 504 * idx1] = 3150400;
            g_20001694[216 + 504 * idx1] = 32;
            g_20001694[240 + 504 * idx1] = 0x4000;
            g_20001694[264 + 504 * idx1] = 0x600000;
            g_20001694[288 + 504 * idx1] = 0x602300;
            g_20001694[312 + 504 * idx1] = 6291474;
            g_20001694[336 + 504 * idx1] = 594272;
            g_20001694[360 + 504 * idx1] = 1193056;
            g_20001694[384 + 504 * idx1] = 0x306000;
            g_20001694[408 + 504 * idx1] = 2102025;
            g_20001694[432 + 504 * idx1] = 6291472;
            g_20001694[456 + 504 * idx1] = 4203270;
            g_20001694[480 + 504 * idx1] = 2110497;
            g_200006d4[504 * idx1] = 16;
            g_200006d4[24 + 504 * idx1] = 0x2000;
            g_200006d4[48 + 504 * idx1] = 0x100000;
            g_200006d4[72 + 504 * idx1] = 8227;
            g_200006d4[96 + 504 * idx1] = 16402;
            g_200006d4[120 + 504 * idx1] = 6291465;
            g_200006d4[144 + 504 * idx1] = 4131;
            g_200006d4[168 + 504 * idx1] = 1061906;
            g_200006d4[192 + 504 * idx1] = 3150400;
            g_200006d4[216 + 504 * idx1] = 32;
            g_200006d4[240 + 504 * idx1] = 0x4000;
            g_200006d4[264 + 504 * idx1] = 0x600000;
            g_200006d4[288 + 504 * idx1] = 0x602300;
            g_200006d4[312 + 504 * idx1] = 6291474;
            g_200006d4[336 + 504 * idx1] = 594272;
            g_200006d4[360 + 504 * idx1] = 1193056;
            g_200006d4[384 + 504 * idx1] = 0x306000;
            g_200006d4[408 + 504 * idx1] = 2102025;
            g_200006d4[432 + 504 * idx1] = 6291472;
            g_200006d4[456 + 504 * idx1] = 4203270;
            g_200006d4[480 + 504 * idx1] = 2110497;
        }
        sub_801b667(64, 0x200027b8, 336);
        for (idx2 = 0; (int)idx2 < 42; idx2 = idx2 + 1 & 0xff)
        {
            g_200006d4[24 * idx2] = *(int *)(4 * idx2 + 536881080);
            g_20001694[24 * idx2] = *(int *)(4 * idx2 + 536881248);
        }
    }
    if (a0 != 3)
        return;
    g_20001698 = 700;
    g_20001694[0] = 0x1f0000;
    g_2000169a = 1;
    g_200016a0 = 700;
    g_2000169c = 0x1f00;
    g_200016a2 = 0;
    g_200016a8 = 700;
    g_200016a4 = 31;
    g_200016aa = 1;
    g_200016b0 = 700;
    g_200016ac = 2031647;
    g_200016b2 = 0;
    g_200016b8 = 700;
    g_200016b4 = 0x1f1f;
    g_200016ba = 1;
    g_20002654 = 4;
    g_20002664 = 0;
    g_2000265c = 3500;
    for (index = 0; (int)index < 42; index = index + 1 & 0xff)
    {
        g_20002668[2 * index] = 0;
        g_20002710[2 * index] = 0;
    }
    return;
}


// ===== 0x8011a15 size 156
extern char g_200000bd;
extern char g_200000be;
extern unsigned int g_200000c0;
extern unsigned int g_200000c4;
extern char g_200000cd;
extern char g_200000ce;
extern char g_200000d0;
extern unsigned int g_200000d8;
extern char g_2000012c;
extern char g_2000012d;
extern char g_2000012e;
extern unsigned int g_20000130;
extern char g_20000150;
extern char g_20000151;
extern unsigned int g_20000154;
extern unsigned int g_20000158;
extern char g_2000015c;
extern char g_2000015d;
extern char g_2000015e;
extern char g_2000015f;
extern unsigned int g_20000234[];
extern unsigned short g_20002908[];
extern unsigned short g_20002b96[];

void sub_8011a15(void)
{
    unsigned int index;  // r4
    unsigned int j;  // r4
    unsigned int idx;  // r0

    for (index = 0; (int)index < 8; index = index + 1 & 0xff)
    {
        g_20000234[index] = 0;
    }
    g_2000012c = 0;
    g_200000c0 = 0;
    g_200000d8 = 0;
    g_200000c4 = 0;
    sub_801b4a3(1);
    sub_801b4d5(1);
    g_200000d0 = 0;
    g_200000cd = 0;
    g_200000ce = 3;
    g_20000150 = 0;
    g_20000151 = 0;
    g_20000154 = 0;
    g_20000158 = 0;
    g_2000015c = 0;
    g_2000015d = 0;
    g_2000015e = 0;
    g_2000015f = 0;
    g_200000bd = 0;
    g_200000be = 0;
    g_2000012d = 0;
    g_2000012e = 0;
    g_20000130 = 0;
    for (j = 0; (int)j < 75; j = j + 1 & 0xff)
    {
        idx = j + 252;
        g_20002b96[idx] = 0;
        g_20002908[idx] = 0;
    }
    return;
}


// ===== 0x8011ab1 size 11218
extern unsigned int g_200006d4[];
extern unsigned int g_20001694[];
extern unsigned int g_20002654;
extern unsigned int g_2000265c;
extern unsigned int g_20002664;
extern unsigned short g_20002668[];

unsigned int sub_8011ab1(void)
{
    unsigned int index;  // r0
    unsigned int idx;  // r0
    unsigned int idx1;  // r0

    for (index = 0; (int)index < 2; index = index + 1 & 0xff)
    {
        *(unsigned short *)&g_200006d4[1 + 504 * index] = 20;
        g_200006d4[504 * index] = 10;
        *(unsigned short *)&g_200006d4[3 + 504 * index] = 40;
        g_200006d4[2 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[5 + 504 * index] = 180;
        g_200006d4[4 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[7 + 504 * index] = 20;
        g_200006d4[6 + 504 * index] = 0xa00;
        *(unsigned short *)&g_200006d4[9 + 504 * index] = 40;
        g_200006d4[8 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[11 + 504 * index] = 280;
        g_200006d4[10 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[25 + 504 * index] = 20;
        g_200006d4[24 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[27 + 504 * index] = 20;
        g_200006d4[26 + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[29 + 504 * index] = 200;
        g_200006d4[28 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[31 + 504 * index] = 20;
        g_200006d4[30 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[33 + 504 * index] = 20;
        g_200006d4[32 + 504 * index] = 0xa0000;
        *(unsigned short *)&g_200006d4[35 + 504 * index] = 300;
        g_200006d4[0x22 + 504 * index] = 0xa0000;
        *(unsigned short *)&g_200006d4[49 + 504 * index] = 40;
        g_200006d4[48 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[0x33 + 504 * index] = 20;
        g_200006d4[50 + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[53 + 504 * index] = 180;
        g_200006d4[52 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[55 + 504 * index] = 40;
        g_200006d4[54 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[57 + 504 * index] = 20;
        g_200006d4[56 + 504 * index] = 655370;
        *(unsigned short *)&g_200006d4[59 + 504 * index] = 280;
        g_200006d4[58 + 504 * index] = 655370;
        *(unsigned short *)&g_200006d4[73 + 504 * index] = 60;
        g_200006d4[72 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[75 + 504 * index] = 20;
        g_200006d4[74 + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[77 + 504 * index] = 160;
        g_200006d4[76 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[79 + 504 * index] = 60;
        g_200006d4[78 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[81 + 504 * index] = 20;
        g_200006d4[80 + 504 * index] = 0xa0a;
        *(unsigned short *)&g_200006d4[83 + 504 * index] = 260;
        g_200006d4[82 + 504 * index] = 0xa0a;
        *(unsigned short *)&g_200006d4[97 + 504 * index] = 80;
        g_200006d4[96 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[99 + 504 * index] = 20;
        g_200006d4[98 + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[101 + 504 * index] = 140;
        g_200006d4[100 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[103 + 504 * index] = 80;
        g_200006d4[0x66 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[105 + 504 * index] = 20;
        g_200006d4[104 + 504 * index] = 0xa0a00;
        *(unsigned short *)&g_200006d4[107 + 504 * index] = 240;
        g_200006d4[106 + 504 * index] = 0xa0a00;
        *(unsigned short *)&g_200006d4[121 + 504 * index] = 100;
        g_200006d4[120 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[123 + 504 * index] = 20;
        g_200006d4[122 + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[125 + 504 * index] = 120;
        g_200006d4[124 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[127 + 504 * index] = 100;
        g_200006d4[126 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[129 + 504 * index] = 20;
        g_200006d4[128 + 504 * index] = 197920;
        *(unsigned short *)&g_200006d4[131 + 504 * index] = 220;
        g_200006d4[130 + 504 * index] = 197920;
        *(unsigned short *)&g_200006d4[361 + 504 * index] = 120;
        g_200006d4[360 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[363 + 504 * index] = 20;
        g_200006d4[362 + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[365 + 504 * index] = 100;
        g_200006d4[364 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[367 + 504 * index] = 120;
        g_200006d4[366 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[369 + 504 * index] = 20;
        g_200006d4[368 + 504 * index] = 1376516;
        *(unsigned short *)&g_200006d4[371 + 504 * index] = 200;
        g_200006d4[370 + 504 * index] = 1376516;
        *(unsigned short *)&g_200006d4[385 + 504 * index] = 140;
        g_200006d4[384 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[387 + 504 * index] = 20;
        g_200006d4[386 + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[389 + 504 * index] = 80;
        g_200006d4[388 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[391 + 504 * index] = 140;
        g_200006d4[390 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[393 + 504 * index] = 20;
        g_200006d4[392 + 504 * index] = 48;
        *(unsigned short *)&g_200006d4[395 + 504 * index] = 180;
        g_200006d4[394 + 504 * index] = 48;
        *(unsigned short *)&g_200006d4[409 + 504 * index] = 160;
        g_200006d4[408 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[411 + 504 * index] = 20;
        g_200006d4[410 + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[413 + 504 * index] = 60;
        g_200006d4[412 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[415 + 504 * index] = 160;
        g_200006d4[414 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[417 + 504 * index] = 20;
        g_200006d4[416 + 504 * index] = 0x2000;
        *(unsigned short *)&g_200006d4[419 + 504 * index] = 160;
        g_200006d4[418 + 504 * index] = 0x2000;
        *(unsigned short *)&g_200006d4[433 + 504 * index] = 180;
        g_200006d4[432 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[435 + 504 * index] = 20;
        g_200006d4[434 + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[437 + 504 * index] = 40;
        g_200006d4[436 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[439 + 504 * index] = 180;
        g_200006d4[438 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[441 + 504 * index] = 20;
        g_200006d4[440 + 504 * index] = 0x200000;
        *(unsigned short *)&g_200006d4[443 + 504 * index] = 140;
        g_200006d4[442 + 504 * index] = 0x200000;
        *(unsigned short *)&g_200006d4[457 + 504 * index] = 200;
        g_200006d4[456 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[459 + 504 * index] = 20;
        g_200006d4[458 + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[461 + 504 * index] = 20;
        g_200006d4[460 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[463 + 504 * index] = 200;
        g_200006d4[462 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[465 + 504 * index] = 20;
        g_200006d4[464 + 504 * index] = 2106921;
        *(unsigned short *)&g_200006d4[467 + 504 * index] = 120;
        g_200006d4[466 + 504 * index] = 2106921;
        *(unsigned short *)&g_200006d4[481 + 504 * index] = 100;
        g_200006d4[480 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[483 + 504 * index] = 120;
        g_200006d4[482 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[485 + 504 * index] = 20;
        g_200006d4[484 + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[487 + 504 * index] = 100;
        g_200006d4[486 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[489 + 504 * index] = 120;
        g_200006d4[488 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[491 + 504 * index] = 120;
        g_200006d4[490 + 504 * index] = 792860;
        *(unsigned short *)&g_200006d4[193 + 504 * index] = 20;
        g_200006d4[192 + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[195 + 504 * index] = 40;
        g_200006d4[194 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[197 + 504 * index] = 180;
        g_200006d4[196 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[199 + 504 * index] = 20;
        g_200006d4[198 + 504 * index] = 1714973;
        *(unsigned short *)&g_200006d4[201 + 504 * index] = 40;
        g_200006d4[200 + 504 * index] = 1714973;
        *(unsigned short *)&g_200006d4[203 + 504 * index] = 280;
        g_200006d4[202 + 504 * index] = 1714973;
        *(unsigned short *)&g_200006d4[169 + 504 * index] = 20;
        g_200006d4[168 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[171 + 504 * index] = 20;
        g_200006d4[0xaa + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[173 + 504 * index] = 200;
        g_200006d4[172 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[175 + 504 * index] = 20;
        g_200006d4[174 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[177 + 504 * index] = 20;
        g_200006d4[176 + 504 * index] = 1769501;
        *(unsigned short *)&g_200006d4[179 + 504 * index] = 300;
        g_200006d4[178 + 504 * index] = 1769501;
        *(unsigned short *)&g_200006d4[145 + 504 * index] = 40;
        g_200006d4[144 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[147 + 504 * index] = 20;
        g_200006d4[146 + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[149 + 504 * index] = 180;
        g_200006d4[148 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[151 + 504 * index] = 40;
        g_200006d4[150 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[0x99 + 504 * index] = 20;
        g_200006d4[152 + 504 * index] = 2563344;
        *(unsigned short *)&g_200006d4[155 + 504 * index] = 280;
        g_200006d4[154 + 504 * index] = 2563344;
        *(unsigned short *)&g_200006d4[337 + 504 * index] = 60;
        g_200006d4[336 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[339 + 504 * index] = 20;
        g_200006d4[338 + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[341 + 504 * index] = 160;
        g_200006d4[340 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[343 + 504 * index] = 60;
        g_200006d4[342 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[345 + 504 * index] = 20;
        g_200006d4[344 + 504 * index] = 1124125;
        *(unsigned short *)&g_200006d4[347 + 504 * index] = 260;
        g_200006d4[346 + 504 * index] = 1124125;
        *(unsigned short *)&g_200006d4[313 + 504 * index] = 80;
        g_200006d4[312 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[315 + 504 * index] = 20;
        g_200006d4[314 + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[317 + 504 * index] = 140;
        g_200006d4[316 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[319 + 504 * index] = 80;
        g_200006d4[318 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[321 + 504 * index] = 20;
        g_200006d4[320 + 504 * index] = 1187089;
        *(unsigned short *)&g_200006d4[323 + 504 * index] = 240;
        g_200006d4[322 + 504 * index] = 1187089;
        *(unsigned short *)&g_200006d4[289 + 504 * index] = 100;
        g_200006d4[288 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[291 + 504 * index] = 20;
        g_200006d4[290 + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[293 + 504 * index] = 120;
        g_200006d4[292 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[295 + 504 * index] = 100;
        g_200006d4[294 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[297 + 504 * index] = 20;
        g_200006d4[296 + 504 * index] = 1711126;
        *(unsigned short *)&g_200006d4[299 + 504 * index] = 220;
        g_200006d4[298 + 504 * index] = 1711126;
        *(unsigned short *)&g_200006d4[265 + 504 * index] = 120;
        g_200006d4[264 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[267 + 504 * index] = 20;
        g_200006d4[266 + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[269 + 504 * index] = 100;
        g_200006d4[268 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[271 + 504 * index] = 120;
        g_200006d4[270 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[273 + 504 * index] = 20;
        g_200006d4[272 + 504 * index] = 203546;
        *(unsigned short *)&g_200006d4[275 + 504 * index] = 200;
        g_200006d4[274 + 504 * index] = 203546;
        *(unsigned short *)&g_200006d4[241 + 504 * index] = 140;
        g_200006d4[240 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[243 + 504 * index] = 20;
        g_200006d4[242 + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[245 + 504 * index] = 80;
        g_200006d4[244 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[247 + 504 * index] = 140;
        g_200006d4[246 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[249 + 504 * index] = 20;
        g_200006d4[248 + 504 * index] = 1581334;
        *(unsigned short *)&g_200006d4[251 + 504 * index] = 180;
        g_200006d4[250 + 504 * index] = 1581334;
        g_200006d4[226 + 504 * index] = 3038290;
        *(unsigned short *)&g_200006d4[217 + 504 * index] = 160;
        g_200006d4[216 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[219 + 504 * index] = 20;
        g_200006d4[218 + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[0xdd + 504 * index] = 60;
        g_200006d4[220 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[223 + 504 * index] = 160;
        g_200006d4[222 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[225 + 504 * index] = 20;
        g_200006d4[224 + 504 * index] = 924690;
        *(unsigned short *)&g_200006d4[227 + 504 * index] = 160;
    }
    for (idx = 0; (int)idx < 2; idx = idx + 1 & 0xff)
    {
        *(unsigned short *)&g_20001694[1 + 504 * idx] = 20;
        g_20001694[504 * idx] = 10;
        *(unsigned short *)&g_20001694[3 + 504 * idx] = 40;
        g_20001694[2 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[5 + 504 * idx] = 180;
        g_20001694[4 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[7 + 504 * idx] = 20;
        g_20001694[6 + 504 * idx] = 0xa00;
        *(unsigned short *)&g_20001694[9 + 504 * idx] = 40;
        g_20001694[8 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[11 + 504 * idx] = 280;
        g_20001694[10 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[25 + 504 * idx] = 20;
        g_20001694[24 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[27 + 504 * idx] = 20;
        g_20001694[26 + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[29 + 504 * idx] = 200;
        g_20001694[28 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[31 + 504 * idx] = 20;
        g_20001694[30 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[33 + 504 * idx] = 20;
        g_20001694[32 + 504 * idx] = 0xa0000;
        *(unsigned short *)&g_20001694[35 + 504 * idx] = 300;
        g_20001694[0x22 + 504 * idx] = 0xa0000;
        *(unsigned short *)&g_20001694[49 + 504 * idx] = 40;
        g_20001694[48 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[0x33 + 504 * idx] = 20;
        g_20001694[50 + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[53 + 504 * idx] = 180;
        g_20001694[52 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[55 + 504 * idx] = 40;
        g_20001694[54 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[57 + 504 * idx] = 20;
        g_20001694[56 + 504 * idx] = 655370;
        *(unsigned short *)&g_20001694[59 + 504 * idx] = 280;
        g_20001694[58 + 504 * idx] = 655370;
        *(unsigned short *)&g_20001694[73 + 504 * idx] = 60;
        g_20001694[72 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[75 + 504 * idx] = 20;
        g_20001694[74 + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[77 + 504 * idx] = 160;
        g_20001694[76 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[79 + 504 * idx] = 60;
        g_20001694[78 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[81 + 504 * idx] = 20;
        g_20001694[80 + 504 * idx] = 0xa0a;
        *(unsigned short *)&g_20001694[83 + 504 * idx] = 260;
        g_20001694[82 + 504 * idx] = 0xa0a;
        *(unsigned short *)&g_20001694[97 + 504 * idx] = 80;
        g_20001694[96 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[99 + 504 * idx] = 20;
        g_20001694[98 + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[101 + 504 * idx] = 140;
        g_20001694[100 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[103 + 504 * idx] = 80;
        g_20001694[0x66 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[105 + 504 * idx] = 20;
        g_20001694[104 + 504 * idx] = 0xa0a00;
        *(unsigned short *)&g_20001694[107 + 504 * idx] = 240;
        g_20001694[106 + 504 * idx] = 0xa0a00;
        *(unsigned short *)&g_20001694[121 + 504 * idx] = 100;
        g_20001694[120 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[123 + 504 * idx] = 20;
        g_20001694[122 + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[125 + 504 * idx] = 120;
        g_20001694[124 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[127 + 504 * idx] = 100;
        g_20001694[126 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[129 + 504 * idx] = 20;
        g_20001694[128 + 504 * idx] = 197920;
        *(unsigned short *)&g_20001694[131 + 504 * idx] = 220;
        g_20001694[130 + 504 * idx] = 197920;
        *(unsigned short *)&g_20001694[361 + 504 * idx] = 120;
        g_20001694[360 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[363 + 504 * idx] = 20;
        g_20001694[362 + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[365 + 504 * idx] = 100;
        g_20001694[364 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[367 + 504 * idx] = 120;
        g_20001694[366 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[369 + 504 * idx] = 20;
        g_20001694[368 + 504 * idx] = 1376516;
        *(unsigned short *)&g_20001694[371 + 504 * idx] = 200;
        g_20001694[370 + 504 * idx] = 1376516;
        *(unsigned short *)&g_20001694[385 + 504 * idx] = 140;
        g_20001694[384 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[387 + 504 * idx] = 20;
        g_20001694[386 + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[389 + 504 * idx] = 80;
        g_20001694[388 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[391 + 504 * idx] = 140;
        g_20001694[390 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[393 + 504 * idx] = 20;
        g_20001694[392 + 504 * idx] = 32;
        *(unsigned short *)&g_20001694[395 + 504 * idx] = 180;
        g_20001694[394 + 504 * idx] = 32;
        *(unsigned short *)&g_20001694[409 + 504 * idx] = 160;
        g_20001694[408 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[411 + 504 * idx] = 20;
        g_20001694[410 + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[413 + 504 * idx] = 60;
        g_20001694[412 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[415 + 504 * idx] = 160;
        g_20001694[414 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[417 + 504 * idx] = 20;
        g_20001694[416 + 504 * idx] = 0x1000;
        *(unsigned short *)&g_20001694[419 + 504 * idx] = 160;
        g_20001694[418 + 504 * idx] = 0x1000;
        *(unsigned short *)&g_20001694[433 + 504 * idx] = 180;
        g_20001694[432 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[435 + 504 * idx] = 20;
        g_20001694[434 + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[437 + 504 * idx] = 40;
        g_20001694[436 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[439 + 504 * idx] = 180;
        g_20001694[438 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[441 + 504 * idx] = 20;
        g_20001694[440 + 504 * idx] = 0x100000;
        *(unsigned short *)&g_20001694[443 + 504 * idx] = 140;
        g_20001694[442 + 504 * idx] = 0x100000;
        *(unsigned short *)&g_20001694[457 + 504 * idx] = 200;
        g_20001694[456 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[459 + 504 * idx] = 20;
        g_20001694[458 + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[461 + 504 * idx] = 20;
        g_20001694[460 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[463 + 504 * idx] = 200;
        g_20001694[462 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[465 + 504 * idx] = 20;
        g_20001694[464 + 504 * idx] = 3151401;
        *(unsigned short *)&g_20001694[467 + 504 * idx] = 120;
        g_20001694[466 + 504 * idx] = 3151401;
        *(unsigned short *)&g_20001694[481 + 504 * idx] = 100;
        g_20001694[480 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[483 + 504 * idx] = 120;
        g_20001694[482 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[485 + 504 * idx] = 20;
        g_20001694[484 + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[487 + 504 * idx] = 100;
        g_20001694[486 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[489 + 504 * idx] = 120;
        g_20001694[488 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[491 + 504 * idx] = 120;
        g_20001694[490 + 504 * idx] = 1841436;
        *(unsigned short *)&g_20001694[193 + 504 * idx] = 20;
        g_20001694[192 + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[195 + 504 * idx] = 40;
        g_20001694[194 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[197 + 504 * idx] = 180;
        g_20001694[196 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[199 + 504 * idx] = 20;
        g_20001694[198 + 504 * idx] = 1710877;
        *(unsigned short *)&g_20001694[201 + 504 * idx] = 40;
        g_20001694[200 + 504 * idx] = 1710877;
        *(unsigned short *)&g_20001694[203 + 504 * idx] = 280;
        g_20001694[202 + 504 * idx] = 1710877;
        *(unsigned short *)&g_20001694[169 + 504 * idx] = 20;
        g_20001694[168 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[171 + 504 * idx] = 20;
        g_20001694[0xaa + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[173 + 504 * idx] = 200;
        g_20001694[172 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[175 + 504 * idx] = 20;
        g_20001694[174 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[177 + 504 * idx] = 20;
        g_20001694[176 + 504 * idx] = 1769501;
        *(unsigned short *)&g_20001694[179 + 504 * idx] = 300;
        g_20001694[178 + 504 * idx] = 1769501;
        *(unsigned short *)&g_20001694[145 + 504 * idx] = 40;
        g_20001694[144 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[147 + 504 * idx] = 20;
        g_20001694[146 + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[149 + 504 * idx] = 180;
        g_20001694[148 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[151 + 504 * idx] = 40;
        g_20001694[150 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[0x99 + 504 * idx] = 20;
        g_20001694[152 + 504 * idx] = 1510672;
        *(unsigned short *)&g_20001694[155 + 504 * idx] = 280;
        g_20001694[154 + 504 * idx] = 1510672;
        *(unsigned short *)&g_20001694[337 + 504 * idx] = 60;
        g_20001694[336 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[339 + 504 * idx] = 20;
        g_20001694[338 + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[341 + 504 * idx] = 160;
        g_20001694[340 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[343 + 504 * idx] = 60;
        g_20001694[342 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[345 + 504 * idx] = 20;
        g_20001694[344 + 504 * idx] = 1120029;
        *(unsigned short *)&g_20001694[347 + 504 * idx] = 260;
        g_20001694[346 + 504 * idx] = 1120029;
        *(unsigned short *)&g_20001694[313 + 504 * idx] = 80;
        g_20001694[312 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[315 + 504 * idx] = 20;
        g_20001694[314 + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[317 + 504 * idx] = 140;
        g_20001694[316 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[319 + 504 * idx] = 80;
        g_20001694[318 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[321 + 504 * idx] = 20;
        g_20001694[320 + 504 * idx] = 1187089;
        *(unsigned short *)&g_20001694[323 + 504 * idx] = 240;
        g_20001694[322 + 504 * idx] = 1187089;
        *(unsigned short *)&g_20001694[289 + 504 * idx] = 100;
        g_20001694[288 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[291 + 504 * idx] = 20;
        g_20001694[290 + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[293 + 504 * idx] = 120;
        g_20001694[292 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[295 + 504 * idx] = 100;
        g_20001694[294 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[297 + 504 * idx] = 20;
        g_20001694[296 + 504 * idx] = 1707030;
        *(unsigned short *)&g_20001694[299 + 504 * idx] = 220;
        g_20001694[298 + 504 * idx] = 1707030;
        *(unsigned short *)&g_20001694[265 + 504 * idx] = 120;
        g_20001694[264 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[267 + 504 * idx] = 20;
        g_20001694[266 + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[269 + 504 * idx] = 100;
        g_20001694[268 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[271 + 504 * idx] = 120;
        g_20001694[270 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[273 + 504 * idx] = 20;
        g_20001694[272 + 504 * idx] = 203546;
        *(unsigned short *)&g_20001694[275 + 504 * idx] = 200;
        g_20001694[274 + 504 * idx] = 203546;
        *(unsigned short *)&g_20001694[241 + 504 * idx] = 140;
        g_20001694[240 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[243 + 504 * idx] = 20;
        g_20001694[242 + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[245 + 504 * idx] = 80;
        g_20001694[244 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[247 + 504 * idx] = 140;
        g_20001694[246 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[249 + 504 * idx] = 20;
        g_20001694[248 + 504 * idx] = 1577222;
        *(unsigned short *)&g_20001694[251 + 504 * idx] = 180;
        g_20001694[250 + 504 * idx] = 1577222;
        *(unsigned short *)&g_20001694[217 + 504 * idx] = 160;
        g_20001694[216 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[219 + 504 * idx] = 20;
        g_20001694[218 + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[0xdd + 504 * idx] = 60;
        g_20001694[220 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[223 + 504 * idx] = 160;
        g_20001694[222 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[225 + 504 * idx] = 20;
        g_20001694[224 + 504 * idx] = 924690;
        *(unsigned short *)&g_20001694[227 + 504 * idx] = 160;
        g_20001694[226 + 504 * idx] = 924690;
    }
    g_20002654 = 0;
    g_20002664 = 0;
    g_2000265c = 580;
    for (idx1 = 0; (int)idx1 < 21; idx1 = idx1 + 1 & 0xff)
    {
        g_20002668[2 * idx1] = 0;
        g_20002668[1 + 2 * idx1] = 0;
    }
    return idx1;
}


// ===== 0x8014755 size 11218
extern unsigned int g_200006d4[];
extern unsigned int g_20001694[];
extern unsigned int g_20002654;
extern unsigned int g_2000265c;
extern unsigned int g_20002664;
extern unsigned short g_20002668[];

unsigned int sub_8014755(void)
{
    unsigned int index;  // r0
    unsigned int idx;  // r0
    unsigned int idx1;  // r0

    for (index = 0; (int)index < 2; index = index + 1 & 0xff)
    {
        *(unsigned short *)&g_200006d4[1 + 504 * index] = 20;
        g_200006d4[504 * index] = 10;
        *(unsigned short *)&g_200006d4[3 + 504 * index] = 40;
        g_200006d4[2 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[5 + 504 * index] = 180;
        g_200006d4[4 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[7 + 504 * index] = 20;
        g_200006d4[6 + 504 * index] = 0xa00;
        *(unsigned short *)&g_200006d4[9 + 504 * index] = 40;
        g_200006d4[8 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[11 + 504 * index] = 280;
        g_200006d4[10 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[25 + 504 * index] = 20;
        g_200006d4[24 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[27 + 504 * index] = 20;
        g_200006d4[26 + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[29 + 504 * index] = 200;
        g_200006d4[28 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[31 + 504 * index] = 20;
        g_200006d4[30 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[33 + 504 * index] = 20;
        g_200006d4[32 + 504 * index] = 0xa0000;
        *(unsigned short *)&g_200006d4[35 + 504 * index] = 300;
        g_200006d4[0x22 + 504 * index] = 0xa0000;
        *(unsigned short *)&g_200006d4[49 + 504 * index] = 40;
        g_200006d4[48 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[0x33 + 504 * index] = 20;
        g_200006d4[50 + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[53 + 504 * index] = 180;
        g_200006d4[52 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[55 + 504 * index] = 40;
        g_200006d4[54 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[57 + 504 * index] = 20;
        g_200006d4[56 + 504 * index] = 655370;
        *(unsigned short *)&g_200006d4[59 + 504 * index] = 280;
        g_200006d4[58 + 504 * index] = 655370;
        *(unsigned short *)&g_200006d4[73 + 504 * index] = 60;
        g_200006d4[72 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[75 + 504 * index] = 20;
        g_200006d4[74 + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[77 + 504 * index] = 160;
        g_200006d4[76 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[79 + 504 * index] = 60;
        g_200006d4[78 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[81 + 504 * index] = 20;
        g_200006d4[80 + 504 * index] = 0xa0a;
        *(unsigned short *)&g_200006d4[83 + 504 * index] = 260;
        g_200006d4[82 + 504 * index] = 0xa0a;
        *(unsigned short *)&g_200006d4[97 + 504 * index] = 80;
        g_200006d4[96 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[99 + 504 * index] = 20;
        g_200006d4[98 + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[101 + 504 * index] = 140;
        g_200006d4[100 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[103 + 504 * index] = 80;
        g_200006d4[0x66 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[105 + 504 * index] = 20;
        g_200006d4[104 + 504 * index] = 0xa0a00;
        *(unsigned short *)&g_200006d4[107 + 504 * index] = 240;
        g_200006d4[106 + 504 * index] = 0xa0a00;
        *(unsigned short *)&g_200006d4[121 + 504 * index] = 100;
        g_200006d4[120 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[123 + 504 * index] = 20;
        g_200006d4[122 + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[125 + 504 * index] = 120;
        g_200006d4[124 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[127 + 504 * index] = 100;
        g_200006d4[126 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[129 + 504 * index] = 20;
        g_200006d4[128 + 504 * index] = 197920;
        *(unsigned short *)&g_200006d4[131 + 504 * index] = 220;
        g_200006d4[130 + 504 * index] = 197920;
        *(unsigned short *)&g_200006d4[361 + 504 * index] = 120;
        g_200006d4[360 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[363 + 504 * index] = 20;
        g_200006d4[362 + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[365 + 504 * index] = 100;
        g_200006d4[364 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[367 + 504 * index] = 120;
        g_200006d4[366 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[369 + 504 * index] = 20;
        g_200006d4[368 + 504 * index] = 1376516;
        *(unsigned short *)&g_200006d4[371 + 504 * index] = 200;
        g_200006d4[370 + 504 * index] = 1376516;
        *(unsigned short *)&g_200006d4[385 + 504 * index] = 140;
        g_200006d4[384 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[387 + 504 * index] = 20;
        g_200006d4[386 + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[389 + 504 * index] = 80;
        g_200006d4[388 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[391 + 504 * index] = 140;
        g_200006d4[390 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[393 + 504 * index] = 20;
        g_200006d4[392 + 504 * index] = 48;
        *(unsigned short *)&g_200006d4[395 + 504 * index] = 180;
        g_200006d4[394 + 504 * index] = 48;
        *(unsigned short *)&g_200006d4[409 + 504 * index] = 160;
        g_200006d4[408 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[411 + 504 * index] = 20;
        g_200006d4[410 + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[413 + 504 * index] = 60;
        g_200006d4[412 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[415 + 504 * index] = 160;
        g_200006d4[414 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[417 + 504 * index] = 20;
        g_200006d4[416 + 504 * index] = 0x3000;
        *(unsigned short *)&g_200006d4[419 + 504 * index] = 160;
        g_200006d4[418 + 504 * index] = 0x3000;
        *(unsigned short *)&g_200006d4[433 + 504 * index] = 180;
        g_200006d4[432 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[435 + 504 * index] = 20;
        g_200006d4[434 + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[437 + 504 * index] = 40;
        g_200006d4[436 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[439 + 504 * index] = 180;
        g_200006d4[438 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[441 + 504 * index] = 20;
        g_200006d4[440 + 504 * index] = 0x300000;
        *(unsigned short *)&g_200006d4[443 + 504 * index] = 140;
        g_200006d4[442 + 504 * index] = 0x300000;
        *(unsigned short *)&g_200006d4[457 + 504 * index] = 200;
        g_200006d4[456 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[459 + 504 * index] = 20;
        g_200006d4[458 + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[461 + 504 * index] = 20;
        g_200006d4[460 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[463 + 504 * index] = 200;
        g_200006d4[462 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[465 + 504 * index] = 20;
        g_200006d4[464 + 504 * index] = 6301273;
        *(unsigned short *)&g_200006d4[467 + 504 * index] = 120;
        g_200006d4[466 + 504 * index] = 6301273;
        *(unsigned short *)&g_200006d4[481 + 504 * index] = 100;
        g_200006d4[480 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[483 + 504 * index] = 120;
        g_200006d4[482 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[485 + 504 * index] = 20;
        g_200006d4[484 + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[487 + 504 * index] = 100;
        g_200006d4[486 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[489 + 504 * index] = 120;
        g_200006d4[488 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[491 + 504 * index] = 120;
        g_200006d4[490 + 504 * index] = 5011836;
        *(unsigned short *)&g_200006d4[193 + 504 * index] = 20;
        g_200006d4[192 + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[195 + 504 * index] = 40;
        g_200006d4[194 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[197 + 504 * index] = 180;
        g_200006d4[196 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[199 + 504 * index] = 20;
        g_200006d4[198 + 504 * index] = 5921581;
        *(unsigned short *)&g_200006d4[201 + 504 * index] = 40;
        g_200006d4[200 + 504 * index] = 5921581;
        *(unsigned short *)&g_200006d4[203 + 504 * index] = 280;
        g_200006d4[202 + 504 * index] = 5921581;
        *(unsigned short *)&g_200006d4[169 + 504 * index] = 20;
        g_200006d4[168 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[171 + 504 * index] = 20;
        g_200006d4[0xaa + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[173 + 504 * index] = 200;
        g_200006d4[172 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[175 + 504 * index] = 20;
        g_200006d4[174 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[177 + 504 * index] = 20;
        wcsncpy(&g_200006d4[168 + 504 * index + 8], L"];", 2);
        *(unsigned short *)&g_200006d4[179 + 504 * index] = 300;
        wcsncpy(&g_200006d4[168 + 504 * index + 10], L"];", 2);
        *(unsigned short *)&g_200006d4[145 + 504 * index] = 40;
        g_200006d4[144 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[147 + 504 * index] = 20;
        g_200006d4[146 + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[149 + 504 * index] = 180;
        g_200006d4[148 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[151 + 504 * index] = 40;
        g_200006d4[150 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[0x99 + 504 * index] = 20;
        g_200006d4[152 + 504 * index] = 6757680;
        *(unsigned short *)&g_200006d4[155 + 504 * index] = 280;
        g_200006d4[154 + 504 * index] = 6757680;
        *(unsigned short *)&g_200006d4[337 + 504 * index] = 60;
        g_200006d4[336 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[339 + 504 * index] = 20;
        g_200006d4[338 + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[341 + 504 * index] = 160;
        g_200006d4[340 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[343 + 504 * index] = 60;
        g_200006d4[342 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[345 + 504 * index] = 20;
        g_200006d4[344 + 504 * index] = 4286269;
        *(unsigned short *)&g_200006d4[347 + 504 * index] = 260;
        g_200006d4[346 + 504 * index] = 4286269;
        *(unsigned short *)&g_200006d4[313 + 504 * index] = 80;
        g_200006d4[312 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[315 + 504 * index] = 20;
        g_200006d4[314 + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[317 + 504 * index] = 140;
        g_200006d4[316 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[319 + 504 * index] = 80;
        g_200006d4[318 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[321 + 504 * index] = 20;
        g_200006d4[320 + 504 * index] = 4345121;
        *(unsigned short *)&g_200006d4[323 + 504 * index] = 240;
        g_200006d4[322 + 504 * index] = 4345121;
        *(unsigned short *)&g_200006d4[289 + 504 * index] = 100;
        g_200006d4[288 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[291 + 504 * index] = 20;
        g_200006d4[290 + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[293 + 504 * index] = 120;
        g_200006d4[292 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[295 + 504 * index] = 100;
        g_200006d4[294 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[297 + 504 * index] = 20;
        g_200006d4[296 + 504 * index] = 4860998;
        *(unsigned short *)&g_200006d4[299 + 504 * index] = 220;
        g_200006d4[298 + 504 * index] = 4860998;
        *(unsigned short *)&g_200006d4[265 + 504 * index] = 120;
        g_200006d4[264 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[267 + 504 * index] = 20;
        g_200006d4[266 + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[269 + 504 * index] = 100;
        g_200006d4[268 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[271 + 504 * index] = 120;
        g_200006d4[270 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[273 + 504 * index] = 20;
        g_200006d4[272 + 504 * index] = 207674;
        *(unsigned short *)&g_200006d4[275 + 504 * index] = 200;
        g_200006d4[274 + 504 * index] = 207674;
        *(unsigned short *)&g_200006d4[241 + 504 * index] = 140;
        g_200006d4[240 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[243 + 504 * index] = 20;
        g_200006d4[242 + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[245 + 504 * index] = 80;
        g_200006d4[244 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[247 + 504 * index] = 140;
        g_200006d4[246 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[249 + 504 * index] = 20;
        g_200006d4[248 + 504 * index] = 3678486;
        *(unsigned short *)&g_200006d4[251 + 504 * index] = 180;
        g_200006d4[250 + 504 * index] = 3678486;
        g_200006d4[226 + 504 * index] = 3038290;
        *(unsigned short *)&g_200006d4[217 + 504 * index] = 160;
        g_200006d4[216 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[219 + 504 * index] = 20;
        g_200006d4[218 + 504 * index] = 10;
        *(unsigned short *)&g_200006d4[0xdd + 504 * index] = 60;
        g_200006d4[220 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[223 + 504 * index] = 160;
        g_200006d4[222 + 504 * index] = 0;
        *(unsigned short *)&g_200006d4[225 + 504 * index] = 20;
        g_200006d4[224 + 504 * index] = 3038290;
        *(unsigned short *)&g_200006d4[227 + 504 * index] = 160;
    }
    for (idx = 0; (int)idx < 2; idx = idx + 1 & 0xff)
    {
        *(unsigned short *)&g_20001694[1 + 504 * idx] = 20;
        g_20001694[504 * idx] = 10;
        *(unsigned short *)&g_20001694[3 + 504 * idx] = 40;
        g_20001694[2 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[5 + 504 * idx] = 180;
        g_20001694[4 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[7 + 504 * idx] = 20;
        g_20001694[6 + 504 * idx] = 0xa00;
        *(unsigned short *)&g_20001694[9 + 504 * idx] = 40;
        g_20001694[8 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[11 + 504 * idx] = 280;
        g_20001694[10 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[25 + 504 * idx] = 20;
        g_20001694[24 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[27 + 504 * idx] = 20;
        g_20001694[26 + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[29 + 504 * idx] = 200;
        g_20001694[28 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[31 + 504 * idx] = 20;
        g_20001694[30 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[33 + 504 * idx] = 20;
        g_20001694[32 + 504 * idx] = 0xa0000;
        *(unsigned short *)&g_20001694[35 + 504 * idx] = 300;
        g_20001694[0x22 + 504 * idx] = 0xa0000;
        *(unsigned short *)&g_20001694[49 + 504 * idx] = 40;
        g_20001694[48 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[0x33 + 504 * idx] = 20;
        g_20001694[50 + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[53 + 504 * idx] = 180;
        g_20001694[52 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[55 + 504 * idx] = 40;
        g_20001694[54 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[57 + 504 * idx] = 20;
        g_20001694[56 + 504 * idx] = 655370;
        *(unsigned short *)&g_20001694[59 + 504 * idx] = 280;
        g_20001694[58 + 504 * idx] = 655370;
        *(unsigned short *)&g_20001694[73 + 504 * idx] = 60;
        g_20001694[72 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[75 + 504 * idx] = 20;
        g_20001694[74 + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[77 + 504 * idx] = 160;
        g_20001694[76 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[79 + 504 * idx] = 60;
        g_20001694[78 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[81 + 504 * idx] = 20;
        g_20001694[80 + 504 * idx] = 0xa0a;
        *(unsigned short *)&g_20001694[83 + 504 * idx] = 260;
        g_20001694[82 + 504 * idx] = 0xa0a;
        *(unsigned short *)&g_20001694[97 + 504 * idx] = 80;
        g_20001694[96 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[99 + 504 * idx] = 20;
        g_20001694[98 + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[101 + 504 * idx] = 140;
        g_20001694[100 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[103 + 504 * idx] = 80;
        g_20001694[0x66 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[105 + 504 * idx] = 20;
        g_20001694[104 + 504 * idx] = 0xa0a00;
        *(unsigned short *)&g_20001694[107 + 504 * idx] = 240;
        g_20001694[106 + 504 * idx] = 0xa0a00;
        *(unsigned short *)&g_20001694[121 + 504 * idx] = 100;
        g_20001694[120 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[123 + 504 * idx] = 20;
        g_20001694[122 + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[125 + 504 * idx] = 120;
        g_20001694[124 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[127 + 504 * idx] = 100;
        g_20001694[126 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[129 + 504 * idx] = 20;
        g_20001694[128 + 504 * idx] = 197920;
        *(unsigned short *)&g_20001694[131 + 504 * idx] = 220;
        g_20001694[130 + 504 * idx] = 197920;
        *(unsigned short *)&g_20001694[361 + 504 * idx] = 120;
        g_20001694[360 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[363 + 504 * idx] = 20;
        g_20001694[362 + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[365 + 504 * idx] = 100;
        g_20001694[364 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[367 + 504 * idx] = 120;
        g_20001694[366 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[369 + 504 * idx] = 20;
        g_20001694[368 + 504 * idx] = 1376516;
        *(unsigned short *)&g_20001694[371 + 504 * idx] = 200;
        g_20001694[370 + 504 * idx] = 1376516;
        *(unsigned short *)&g_20001694[385 + 504 * idx] = 140;
        g_20001694[384 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[387 + 504 * idx] = 20;
        g_20001694[386 + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[389 + 504 * idx] = 80;
        g_20001694[388 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[391 + 504 * idx] = 140;
        g_20001694[390 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[393 + 504 * idx] = 20;
        g_20001694[392 + 504 * idx] = 48;
        *(unsigned short *)&g_20001694[395 + 504 * idx] = 180;
        g_20001694[394 + 504 * idx] = 48;
        *(unsigned short *)&g_20001694[409 + 504 * idx] = 160;
        g_20001694[408 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[411 + 504 * idx] = 20;
        g_20001694[410 + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[413 + 504 * idx] = 60;
        g_20001694[412 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[415 + 504 * idx] = 160;
        g_20001694[414 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[417 + 504 * idx] = 20;
        g_20001694[416 + 504 * idx] = 0x3000;
        *(unsigned short *)&g_20001694[419 + 504 * idx] = 160;
        g_20001694[418 + 504 * idx] = 0x3000;
        *(unsigned short *)&g_20001694[433 + 504 * idx] = 180;
        g_20001694[432 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[435 + 504 * idx] = 20;
        g_20001694[434 + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[437 + 504 * idx] = 40;
        g_20001694[436 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[439 + 504 * idx] = 180;
        g_20001694[438 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[441 + 504 * idx] = 20;
        g_20001694[440 + 504 * idx] = 0x300000;
        *(unsigned short *)&g_20001694[443 + 504 * idx] = 140;
        g_20001694[442 + 504 * idx] = 0x300000;
        *(unsigned short *)&g_20001694[457 + 504 * idx] = 200;
        g_20001694[456 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[459 + 504 * idx] = 20;
        g_20001694[458 + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[461 + 504 * idx] = 20;
        g_20001694[460 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[463 + 504 * idx] = 200;
        g_20001694[462 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[465 + 504 * idx] = 20;
        g_20001694[464 + 504 * idx] = 6301273;
        *(unsigned short *)&g_20001694[467 + 504 * idx] = 120;
        g_20001694[466 + 504 * idx] = 6301273;
        *(unsigned short *)&g_20001694[481 + 504 * idx] = 100;
        g_20001694[480 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[483 + 504 * idx] = 120;
        g_20001694[482 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[485 + 504 * idx] = 20;
        g_20001694[484 + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[487 + 504 * idx] = 100;
        g_20001694[486 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[489 + 504 * idx] = 120;
        g_20001694[488 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[491 + 504 * idx] = 120;
        g_20001694[490 + 504 * idx] = 5011836;
        *(unsigned short *)&g_20001694[193 + 504 * idx] = 20;
        g_20001694[192 + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[195 + 504 * idx] = 40;
        g_20001694[194 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[197 + 504 * idx] = 180;
        g_20001694[196 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[199 + 504 * idx] = 20;
        g_20001694[198 + 504 * idx] = 5921581;
        *(unsigned short *)&g_20001694[201 + 504 * idx] = 40;
        g_20001694[200 + 504 * idx] = 5921581;
        *(unsigned short *)&g_20001694[203 + 504 * idx] = 280;
        g_20001694[202 + 504 * idx] = 5921581;
        *(unsigned short *)&g_20001694[169 + 504 * idx] = 20;
        g_20001694[168 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[171 + 504 * idx] = 20;
        g_20001694[0xaa + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[173 + 504 * idx] = 200;
        g_20001694[172 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[175 + 504 * idx] = 20;
        g_20001694[174 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[177 + 504 * idx] = 20;
        wcsncpy(&g_20001694[168 + 504 * idx + 8], L"];", 2);
        *(unsigned short *)&g_20001694[179 + 504 * idx] = 300;
        wcsncpy(&g_20001694[168 + 504 * idx + 10], L"];", 2);
        *(unsigned short *)&g_20001694[145 + 504 * idx] = 40;
        g_20001694[144 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[147 + 504 * idx] = 20;
        g_20001694[146 + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[149 + 504 * idx] = 180;
        g_20001694[148 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[151 + 504 * idx] = 40;
        g_20001694[150 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[0x99 + 504 * idx] = 20;
        g_20001694[152 + 504 * idx] = 6757680;
        *(unsigned short *)&g_20001694[155 + 504 * idx] = 280;
        g_20001694[154 + 504 * idx] = 6757680;
        *(unsigned short *)&g_20001694[337 + 504 * idx] = 60;
        g_20001694[336 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[339 + 504 * idx] = 20;
        g_20001694[338 + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[341 + 504 * idx] = 160;
        g_20001694[340 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[343 + 504 * idx] = 60;
        g_20001694[342 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[345 + 504 * idx] = 20;
        g_20001694[344 + 504 * idx] = 4286269;
        *(unsigned short *)&g_20001694[347 + 504 * idx] = 260;
        g_20001694[346 + 504 * idx] = 4286269;
        *(unsigned short *)&g_20001694[313 + 504 * idx] = 80;
        g_20001694[312 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[315 + 504 * idx] = 20;
        g_20001694[314 + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[317 + 504 * idx] = 140;
        g_20001694[316 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[319 + 504 * idx] = 80;
        g_20001694[318 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[321 + 504 * idx] = 20;
        g_20001694[320 + 504 * idx] = 4345121;
        *(unsigned short *)&g_20001694[323 + 504 * idx] = 240;
        g_20001694[322 + 504 * idx] = 4345121;
        *(unsigned short *)&g_20001694[289 + 504 * idx] = 100;
        g_20001694[288 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[291 + 504 * idx] = 20;
        g_20001694[290 + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[293 + 504 * idx] = 120;
        g_20001694[292 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[295 + 504 * idx] = 100;
        g_20001694[294 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[297 + 504 * idx] = 20;
        g_20001694[296 + 504 * idx] = 4860998;
        *(unsigned short *)&g_20001694[299 + 504 * idx] = 220;
        g_20001694[298 + 504 * idx] = 4860998;
        *(unsigned short *)&g_20001694[265 + 504 * idx] = 120;
        g_20001694[264 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[267 + 504 * idx] = 20;
        g_20001694[266 + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[269 + 504 * idx] = 100;
        g_20001694[268 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[271 + 504 * idx] = 120;
        g_20001694[270 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[273 + 504 * idx] = 20;
        g_20001694[272 + 504 * idx] = 207674;
        *(unsigned short *)&g_20001694[275 + 504 * idx] = 200;
        g_20001694[274 + 504 * idx] = 207674;
        *(unsigned short *)&g_20001694[241 + 504 * idx] = 140;
        g_20001694[240 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[243 + 504 * idx] = 20;
        g_20001694[242 + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[245 + 504 * idx] = 80;
        g_20001694[244 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[247 + 504 * idx] = 140;
        g_20001694[246 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[249 + 504 * idx] = 20;
        g_20001694[248 + 504 * idx] = 3678486;
        *(unsigned short *)&g_20001694[251 + 504 * idx] = 180;
        g_20001694[250 + 504 * idx] = 3678486;
        *(unsigned short *)&g_20001694[217 + 504 * idx] = 160;
        g_20001694[216 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[219 + 504 * idx] = 20;
        g_20001694[218 + 504 * idx] = 10;
        *(unsigned short *)&g_20001694[0xdd + 504 * idx] = 60;
        g_20001694[220 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[223 + 504 * idx] = 160;
        g_20001694[222 + 504 * idx] = 0;
        *(unsigned short *)&g_20001694[225 + 504 * idx] = 20;
        g_20001694[224 + 504 * idx] = 3038290;
        *(unsigned short *)&g_20001694[227 + 504 * idx] = 160;
        g_20001694[226 + 504 * idx] = 3038290;
    }
    g_20002654 = 0;
    g_20002664 = 0;
    g_2000265c = 580;
    for (idx1 = 0; (int)idx1 < 21; idx1 = idx1 + 1 & 0xff)
    {
        g_20002668[2 * idx1] = 0;
        g_20002668[1 + 2 * idx1] = 0;
    }
    return idx1;
}


// ===== 0x80173a9 size 3306
extern char g_801ce2c;
extern char g_801d174;
extern unsigned int g_20000234[];
extern unsigned int g_200006d4[];
extern unsigned int g_20001694[];
extern unsigned int g_20002654;
extern unsigned int g_2000265c;
extern unsigned int g_20002664;

void sub_80173a9(unsigned int a0, int a1)
{
    unsigned int i;  // r5
    unsigned int l;  // r6
    unsigned int j;  // r4
    unsigned int idx;  // r5
    unsigned int idx1;  // r5
    unsigned int idx2;  // r5
    unsigned int k;  // r4
    unsigned int i1;  // r5
    unsigned int index;  // r5
    unsigned int i3;  // r5

    sub_801c00b(0x200035f4, a1);
    sub_801c4eb(&g_20000234[0], &(&g_801d174)[84 * *0x200035f4 + -0x348 * *0x200035f4 / 10], 84);
    sub_801c4eb(0x20000288, &(&g_801d174)[84 * *0x200035f4 / 10], 84);
    for (i = 0; (int)i < 42; i = i + 1 & 0xff)
    {
        for (l = 0; (int)l < 6; l = l + 1 & 0xff)
        {
            *(unsigned short *)&g_200006d4[1 + 24 * i + 2 * l] = 0;
            *(unsigned short *)&g_20001694[1 + 24 * i + 2 * l] = 0;
        }
        *(unsigned short *)&g_200006d4[13 + 24 * i] = 100;
        *(unsigned short *)&g_20001694[13 + 24 * i] = 100;
    }
    for (j = 0; (int)j < 2; j = j + 1 & 0xff)
    {
        if (!j)
            sub_801c4eb(0x20000288, &(&g_801d174)[84 * *0x200035f4 + -0x348 * *0x200035f4 / 10], 84);
        else
            sub_801c4eb(0x20000288, &(&g_801d174)[84 * *0x200035f4 / 10], 84);
        for (idx = 20; 0x11 < (int)idx; idx = idx - 1 & 0xff)
        {
            *(unsigned short *)&g_200006d4[15 + 504 * j + 24 * idx] = (unsigned short)(j - 1) * 75;
            g_200006d4[14 + 504 * j + 24 * idx] = *(int *)(4 * idx + 536871560) * *(int *)0x20000008;
            *(unsigned short *)&g_200006d4[0x11 + 504 * j + 24 * idx] = (unsigned short)j * 75 + 75;
            g_200006d4[16 + 504 * j + 24 * idx] = *(int *)(4 * idx + 536871560) * *(int *)0x20000008;
        }
        for (idx1 = 14; 11 < (int)idx1; idx1 = idx1 - 1 & 0xff)
        {
            *(unsigned short *)&g_200006d4[15 + 504 * j + 24 * idx1] = (unsigned short)(j - 1) * 75;
            g_200006d4[14 + 504 * j + 24 * idx1] = *(int *)(4 * idx1 + 536871560) * *(int *)0x20000008;
            *(unsigned short *)&g_200006d4[0x11 + 504 * j + 24 * idx1] = (unsigned short)j * 75 + 75;
            g_200006d4[16 + 504 * j + 24 * idx1] = *(int *)(4 * idx1 + 536871560) * *(int *)0x20000008;
        }
        *(unsigned short *)&g_200006d4[15 + 504 * j] = (unsigned short)(j - 1) * 75 + 15;
        g_200006d4[14 + 504 * j] = 0;
        *(unsigned short *)&g_200006d4[0x11 + 504 * j] = (unsigned short)j * 75 + 60;
        g_200006d4[16 + 504 * j] = *(int *)(4 * idx1 + 536871560) * *(int *)0x20000008;
        *(unsigned short *)&g_200006d4[423 + 504 * j] = (unsigned short)(j - 1) * 75 + 15;
        g_200006d4[422 + 504 * j] = 0;
        *(unsigned short *)&g_200006d4[425 + 504 * j] = (unsigned short)j * 75 + 60;
        g_200006d4[424 + 504 * j] = *(int *)(4 * idx1 + 536871560) * *(int *)0x20000008;
        *(unsigned short *)&g_200006d4[279 + 504 * j] = (unsigned short)(j - 1) * 75 + 15;
        g_200006d4[278 + 504 * j] = 0;
        *(unsigned short *)&g_200006d4[281 + 504 * j] = (unsigned short)j * 75 + 60;
        g_200006d4[280 + 504 * j] = *(int *)(4 * idx1 + 536871560) * *(int *)0x20000008;
        *(unsigned short *)&g_200006d4[39 + 504 * j] = (unsigned short)(j - 1) * 75 + 30;
        g_200006d4[38 + 504 * j] = 0;
        *(unsigned short *)&g_200006d4[41 + 504 * j] = (unsigned short)j * 75 + 45;
        g_200006d4[40 + 504 * j] = *(int *)(4 * idx1 + 536871560) * *(int *)0x20000008;
        *(unsigned short *)&g_200006d4[399 + 504 * j] = (unsigned short)(j - 1) * 75 + 30;
        g_200006d4[398 + 504 * j] = 0;
        *(unsigned short *)&g_200006d4[401 + 504 * j] = (unsigned short)j * 75 + 45;
        g_200006d4[400 + 504 * j] = *(int *)(4 * idx1 + 536871560) * *(int *)0x20000008;
        *(unsigned short *)&g_200006d4[0xff + 504 * j] = (unsigned short)(j - 1) * 75 + 30;
        g_200006d4[254 + 504 * j] = 0;
        *(unsigned short *)&g_200006d4[0x101 + 504 * j] = (unsigned short)j * 75 + 45;
        g_200006d4[0x100 + 504 * j] = *(int *)(4 * idx1 + 536871560) * *(int *)0x20000008;
        *(unsigned short *)&g_200006d4[63 + 504 * j] = (unsigned short)(j - 1) * 75 + 45;
        g_200006d4[62 + 504 * j] = 0;
        *(unsigned short *)&g_200006d4[65 + 504 * j] = (unsigned short)j * 75 + 30;
        g_200006d4[64 + 504 * j] = *(int *)(4 * idx1 + 536871560) * *(int *)0x20000008;
        *(unsigned short *)&g_200006d4[375 + 504 * j] = (unsigned short)(j - 1) * 75 + 45;
        g_200006d4[374 + 504 * j] = 0;
        *(unsigned short *)&g_200006d4[377 + 504 * j] = (unsigned short)j * 75 + 30;
        g_200006d4[376 + 504 * j] = *(int *)(4 * idx1 + 536871560) * *(int *)0x20000008;
        *(unsigned short *)&g_200006d4[231 + 504 * j] = (unsigned short)(j - 1) * 75 + 45;
        g_200006d4[230 + 504 * j] = 0;
        *(unsigned short *)&g_200006d4[233 + 504 * j] = (unsigned short)j * 75 + 30;
        g_200006d4[232 + 504 * j] = *(int *)(4 * idx1 + 536871560) * *(int *)0x20000008;
        for (idx2 = 3; (int)idx2 < 9; idx2 = idx2 + 1 & 0xff)
        {
            *(unsigned short *)&g_200006d4[15 + 504 * j + 24 * idx2] = (unsigned short)(j - 1) * 75 + 60;
            g_200006d4[14 + 504 * j + 24 * idx2] = 0;
            *(unsigned short *)&g_200006d4[0x11 + 504 * j + 24 * idx2] = (unsigned short)j * 75 + 15;
            g_200006d4[16 + 504 * j + 24 * idx2] = *(int *)(4 * idx2 + 536871560) * *(int *)0x20000008;
        }
    }
    for (k = 0; (int)k < 2; k = k + 1 & 0xff)
    {
        if (!k)
            sub_801c4eb(0x20000288, &(&g_801ce2c)[84 * *0x200035f5 + -0x348 * *0x200035f5 / 10], 84);
        else
            sub_801c4eb(0x20000288, &(&g_801ce2c)[84 * *0x200035f5 / 10], 84);
        for (i1 = 20; 0x11 < (int)i1; i1 = i1 - 1 & 0xff)
        {
            *(unsigned short *)&g_20001694[15 + 504 * k + 24 * i1] = (unsigned short)(k - 1) * 75;
            g_20001694[14 + 504 * k + 24 * i1] = *(int *)(4 * i1 + 536871560) * *(int *)0x20000008;
            *(unsigned short *)&g_20001694[0x11 + 504 * k + 24 * i1] = (unsigned short)k * 75 + 75;
            g_20001694[16 + 504 * k + 24 * i1] = *(int *)(4 * i1 + 536871560) * *(int *)0x20000008;
        }
        for (index = 14; 11 < (int)index; index = index - 1 & 0xff)
        {
            *(unsigned short *)&g_20001694[15 + 504 * k + 24 * index] = (unsigned short)(k - 1) * 75;
            g_20001694[14 + 504 * k + 24 * index] = *(int *)(4 * index + 536871560) * *(int *)0x20000008;
            *(unsigned short *)&g_20001694[0x11 + 504 * k + 24 * index] = (unsigned short)k * 75 + 75;
            g_20001694[16 + 504 * k + 24 * index] = *(int *)(4 * index + 536871560) * *(int *)0x20000008;
        }
        *(unsigned short *)&g_20001694[15 + 504 * k] = (unsigned short)(k - 1) * 75 + 15;
        g_20001694[14 + 504 * k] = 0;
        *(unsigned short *)&g_20001694[0x11 + 504 * k] = (unsigned short)k * 75 + 60;
        g_20001694[16 + 504 * k] = *(int *)(4 * index + 536871560) * *(int *)0x20000008;
        *(unsigned short *)&g_20001694[423 + 504 * k] = (unsigned short)(k - 1) * 75 + 15;
        g_20001694[422 + 504 * k] = 0;
        *(unsigned short *)&g_20001694[425 + 504 * k] = (unsigned short)k * 75 + 60;
        g_20001694[424 + 504 * k] = *(int *)(4 * index + 536871560) * *(int *)0x20000008;
        *(unsigned short *)&g_20001694[279 + 504 * k] = (unsigned short)(k - 1) * 75 + 15;
        g_20001694[278 + 504 * k] = 0;
        *(unsigned short *)&g_20001694[281 + 504 * k] = (unsigned short)k * 75 + 60;
        g_20001694[280 + 504 * k] = *(int *)(4 * index + 536871560) * *(int *)0x20000008;
        *(unsigned short *)&g_20001694[39 + 504 * k] = (unsigned short)(k - 1) * 75 + 30;
        g_20001694[38 + 504 * k] = 0;
        *(unsigned short *)&g_20001694[41 + 504 * k] = (unsigned short)k * 75 + 45;
        g_20001694[40 + 504 * k] = *(int *)(4 * index + 536871560) * *(int *)0x20000008;
        *(unsigned short *)&g_20001694[399 + 504 * k] = (unsigned short)(k - 1) * 75 + 30;
        g_20001694[398 + 504 * k] = 0;
        *(unsigned short *)&g_20001694[401 + 504 * k] = (unsigned short)k * 75 + 45;
        g_20001694[400 + 504 * k] = *(int *)(4 * index + 536871560) * *(int *)0x20000008;
        *(unsigned short *)&g_20001694[0xff + 504 * k] = (unsigned short)(k - 1) * 75 + 30;
        g_20001694[254 + 504 * k] = 0;
        *(unsigned short *)&g_20001694[0x101 + 504 * k] = (unsigned short)k * 75 + 45;
        g_20001694[0x100 + 504 * k] = *(int *)(4 * index + 536871560) * *(int *)0x20000008;
        *(unsigned short *)&g_20001694[63 + 504 * k] = (unsigned short)(k - 1) * 75 + 45;
        g_20001694[62 + 504 * k] = 0;
        *(unsigned short *)&g_20001694[65 + 504 * k] = (unsigned short)k * 75 + 30;
        g_20001694[64 + 504 * k] = *(int *)(4 * index + 536871560) * *(int *)0x20000008;
        *(unsigned short *)&g_20001694[375 + 504 * k] = (unsigned short)(k - 1) * 75 + 45;
        g_20001694[374 + 504 * k] = 0;
        *(unsigned short *)&g_20001694[377 + 504 * k] = (unsigned short)k * 75 + 30;
        g_20001694[376 + 504 * k] = *(int *)(4 * index + 536871560) * *(int *)0x20000008;
        *(unsigned short *)&g_20001694[231 + 504 * k] = (unsigned short)(k - 1) * 75 + 45;
        g_20001694[230 + 504 * k] = 0;
        *(unsigned short *)&g_20001694[233 + 504 * k] = (unsigned short)k * 75 + 30;
        g_20001694[232 + 504 * k] = *(int *)(4 * index + 536871560) * *(int *)0x20000008;
        for (i3 = 3; (int)i3 < 9; i3 = i3 + 1 & 0xff)
        {
            *(unsigned short *)&g_20001694[15 + 504 * k + 24 * i3] = (unsigned short)(k - 1) * 75 + 60;
            g_20001694[14 + 504 * k + 24 * i3] = 0;
            *(unsigned short *)&g_20001694[0x11 + 504 * k + 24 * i3] = (unsigned short)k * 75 + 15;
            g_20001694[16 + 504 * k + 24 * i3] = *(int *)(4 * i3 + 536871560) * *(int *)0x20000008;
        }
    }
    g_20002654 = 2;
    g_20002664 = 0;
    g_2000265c = 150;
    return;
}


// ===== 0x80180e5 size 50
extern char g_20000018;
extern char g_20000019;
extern char g_200000ce;
extern char g_2000015c;

void sub_80180e5(void)
{
    unsigned int v0;  // r4

    v0 = g_200000ce + 1;
    if ((int)v0 > 3)
    {
        g_200000ce = 0;
        v0 = 0;
    }
    g_200000ce = v0;
    sub_80111a1(v0);
    g_2000015c = 0;
    g_20000018 = 1;
    g_20000019 = 1;
    return;
}


// ===== 0x8018117 size 256
extern unsigned short g_801ce0c[];
extern unsigned int g_200000d8;
extern unsigned short g_20002908[];
extern unsigned short g_20002b96[];

unsigned int led_encode_pixel(unsigned int a0, unsigned int a1, unsigned int idx)
{
    if (!a0)
    {
        g_20002b96[idx] = g_801ce0c[15 & a1 >> 20];
        g_20002b96[1 + idx] = g_801ce0c[15 & a1 >> 16];
        g_20002b96[2 + idx] = g_801ce0c[15 & a1 >> 12];
        g_20002b96[3 + idx] = g_801ce0c[15 & a1 >> 8];
        g_20002b96[4 + idx] = g_801ce0c[15 & a1 >> 4];
        g_20002b96[5 + idx] = g_801ce0c[a1 & 15];
        return a0;
    }
    else if (a0 == 1)
    {
        g_20002908[idx] = g_801ce0c[15 & g_200000d8 >> 20];
        g_20002908[1 + idx] = g_801ce0c[15 & g_200000d8 >> 16];
        g_20002908[2 + idx] = g_801ce0c[15 & g_200000d8 >> 12];
        g_20002908[3 + idx] = g_801ce0c[15 & g_200000d8 >> 8];
        g_20002908[4 + idx] = g_801ce0c[15 & g_200000d8 >> 4];
        g_20002908[5 + idx] = g_801ce0c[g_200000d8 & 15];
        return a0;
    }
    else
    {
        return a0;
    }
}


// ===== 0x8018249 size 24
typedef struct st_8018249_0 {
    unsigned int field_0;
    unsigned int field_4;
} st_8018249_0;

typedef struct st_8018249_1 {
    unsigned int field_0;
} st_8018249_1;

extern st_8018249_1 *g_200000c8;

void jump_to_bootloader(st_8018249_0 *a0)
{
    g_200000c8 = a0->field_4;
    sub_80101d7(a0->field_0);
    g_200000c8(g_200000c8);
    return;
}


// ===== 0x8018261 size 1698
typedef struct st_8018249_0 {
    unsigned int field_0;
    unsigned int field_4;
} st_8018249_0;

extern struct_g_8000000 g_8000000;
extern char g_20000000;
extern unsigned int g_20000008;
extern unsigned int g_2000000c;
extern unsigned int g_20000010;
extern unsigned int g_20000014;
extern char g_20000018;
extern char g_20000019;
extern unsigned int g_20000028;
extern unsigned int g_2000003c;
extern unsigned int g_20000040;
extern unsigned int g_200000a8;
extern char g_200000ce;
extern char g_200000cf;
extern char g_200000d0;
extern unsigned short g_200000d2;
extern unsigned short g_200000d4;
extern unsigned short g_200000d6;
extern char g_20000121;
extern unsigned int g_20000124;
extern char g_2000012d;
extern char g_2000012e;
extern unsigned int g_20000130;
extern char g_20000136;
extern char g_20000137;
extern unsigned int g_200006d4[];
extern unsigned int g_20001694[];
extern unsigned int g_200027b8[];
extern unsigned int g_20002860[];
extern char g_200035fe;
extern char g_200035ff;
extern char g_20003600;
extern unsigned short g_20003602;
extern char g_20003604;
extern char g_20003605;

int modbus_slave_handle_frame(int a0, unsigned int a1)
{
    unsigned int i;  // r4
    unsigned int v5;  // r5
    unsigned int v15;  // r0
    int l;  // r4
    int n;  // r4
    unsigned int v6;  // r6
    unsigned int v7;  // r7
    unsigned int v8;  // r5
    unsigned int v9;  // r6
    unsigned int v10;  // r7
    int idx;  // r4
    int k;  // r4
    int m;  // r4
    int v0;  // [bp-0x28]
    unsigned int v1;  // [bp-0x24]
    int v2;  // [bp-0x20]
    unsigned int v3;  // [bp-0x1c]

    v1 = a1;
    v0 = a0;
    g_200000a8 = *0x2000320c;
    if (*0x2000320d == 1)
    {
        v2 = 0xffff;
        if (g_200000a8 > 5)
        {
            for (i = 1; i < g_200000a8 - 1; i += 1)
            {
                v2 = sub_8010d61(*(char *)(i + 536883724), (unsigned short)v2);
            }
        }
        if (*(char *)(g_200000a8 + 536883723) == (char)v2 && *(char *)(g_200000a8 + 536883724) == *(char *)((void*)&v2 + 1))
        {
            g_200000d2 = *0x20003210 | *0x2000320f * 0x100;
            if (*0x2000320e == 15)
            {
                if (!g_200000d2)
                {
                    if (*0x20003214 & 1)
                    {
                        g_200000d0 = 0;
                    }
                    else if (*0x20003214 & 2)
                    {
                        g_200000d0 = 1;
                    }
                    else if (*0x20003214 & 4)
                    {
                        g_200000d0 = 2;
                    }
                    else if (*0x20003214 & 8)
                    {
                        g_200000d0 = 3;
                    }
                    g_20000018 = 1;
                    g_20000019 = 1;
                }
            }
            else
            {
                if (*0x2000320e == 16)
                {
                    if (g_200000d2 == 513)
                    {
                        v5 = *0x20003215 / 3;
                        v6 = *0x20003214 / 3;
                        v7 = *0x20003217 / 3;
                        g_20000008 = *0x20003217;
                        g_20000008 = v5 | v7 * 0x100 | v6 * 0x10000;
                        g_20000010 = v5 | v6 * 0x100 | v7 * 0x10000;
                        if (g_20000014 != g_20000008)
                        {
                            g_20000018 = 1;
                            g_20000019 = 1;
                            g_20000014 = g_20000008;
                        }
                        sub_801c54f(0x2000320c, g_20000124);
                    }
                    if (g_200000d2 == 0x101)
                    {
                        g_200000ce = *0x20003215;
                        if (g_200000ce == 1)
                            g_200000cf = *0x20003217;
                        if (g_200000ce == 2)
                            sub_80111a1(g_200000ce);
                        g_20000018 = 1;
                        g_20000019 = 1;
                    }
                    if (g_200000d2 == 0x202)
                    {
                        v8 = *0x20003215 / 2;
                        v9 = *0x20003214 / 2;
                        v10 = *0x20003217 / 2;
                        g_20000000 = *0x2000321d;
                        v3 = v10 | v8 * 0x100 | v9 * 0x10000;
                        g_2000000c = v8 | v9 * 0x100 | v10 * 0x10000;
                        sub_8010211(g_20000000, v3, *0x2000321f | *0x2000321e * 0x100);
                        g_20000018 = 1;
                        g_20000019 = 1;
                    }
                    if ((short)g_200000d2 >= 528 && 528 >= g_200000d2)
                    {
                        for (idx = 0; idx < 21; idx += 1)
                        {
                            v3 = *(char *)(4 * idx + 536883734) / 2 | *(char *)(4 * idx + 536883732) / 2 * 0x100 | *(char *)(4 * idx + 536883731) / 2 * 0x10000;
                            g_20001694[24 * idx] = v3;
                            g_200006d4[24 * idx] = v3;
                        }
                        g_20000018 = 1;
                        g_20000019 = 1;
                    }
                    if ((short)g_200000d2 > 528 && 529 >= g_200000d2)
                    {
                        for (k = 0; k < 21; k += 1)
                        {
                            v3 = *(char *)(4 * k + 536883734) / 2 | *(char *)(4 * k + 536883732) / 2 * 0x100 | *(char *)(4 * k + 536883731) / 2 * 0x10000;
                            g_20001694[504 + 24 * k] = v3;
                            g_200006d4[504 + 24 * k] = v3;
                        }
                        g_20000018 = 1;
                        g_20000019 = 1;
                    }
                    if ((short)g_200000d2 >= 544 && 628 >= g_200000d2)
                    {
                        g_200000d4 = *0x20003210 | *0x2000320f * 0x100;
                        g_200000d4 = g_200000d4 - 544;
                        if (g_200000d4 == 584 || g_200000d4 == 626)
                        {
                            v15 = g_200000d4 - 549;
                            for (l = 0; l < 2; l += 1)
                            {
                                v3 = *(char *)(2 * l + 536883735) / 2 | *(char *)(2 * l + 536883733) / 2 * 0x100 | *(char *)(2 * l + 536883732) / 2 * 0x10000;
                                if (42 > g_200000d4)
                                {
                                    g_200006d4[24 * l + 24 * g_200000d4] = v3;
                                    g_200027b8[l + g_200000d4] = v3;
                                }
                                else
                                {
                                    *(unsigned int *)((char *)&g_20001694[24 * g_200000d4 + 24 * l] - 4032) = v3;
                                    g_20002860[l + g_200000d4] = v3;
                                }
                            }
                        }
                        else
                        {
                            for (m = 0; m < 1; m += 1)
                            {
                                v3 = *(char *)(2 * m + 536883735) / 2 | *(char *)(2 * m + 536883733) / 2 * 0x100 | *(char *)(2 * m + 536883732) / 2 * 0x10000;
                                if (42 > g_200000d4)
                                {
                                    g_200006d4[24 * m + 24 * g_200000d4] = v3;
                                    g_200027b8[m + g_200000d4] = v3;
                                }
                                else
                                {
                                    *(unsigned int *)((char *)&g_20001694[24 * g_200000d4 + 24 * m] - 4032) = v3;
                                    *(unsigned int *)((char *)&g_20002860[g_200000d4 + m] - 168) = v3;
                                }
                            }
                        }
                        g_20000018 = 1;
                        g_20000019 = 1;
                        eeprom_write(64 + g_200000d4 * 4 & 0xffff, &v3, 4);
                    }
                    if (g_200000d2 == 640)
                    {
                        g_2000012d = *0x20003215;
                        g_2000012e = *0x20003214;
                    }
                    if (g_200000d2 == 642)
                    {
                        g_20000136 = *0x20003215;
                        g_20000137 = *0x20003214;
                        g_20000130 = g_20000137 + g_20000136 * 60;
                    }
                    if (g_200000d2 == 644)
                    {
                        g_20003600 = *0x2000321e;
                        g_200035ff = *0x2000321d;
                        g_200035fe = *0x2000321b;
                        g_20003605 = *0x20003219;
                        g_20003604 = *0x20003217;
                        g_20003602 = *0x20003215 | *0x20003214 * 0x100;
                        v0 = g_200035ff;
                        rtc_set_datetime(g_20003602 - 2000 & 0xff, g_20003604, g_20003605, g_200035fe, v0, g_20003600);
                    }
                }
                else if (*0x2000320e == 0x11)
                {
                    g_200000d6 = *0x20003210 | *0x2000320f * 0x100;
                    g_200000d6 = g_200000d6 - 544;
                    for (n = 0; n < 3; n += 1)
                    {
                        v3 = *(char *)(4 * n + 536883733) / 2 | *(char *)(4 * n + 536883731) / 2 * 0x100 | *(char *)(4 * n + 536883730) / 2 * 0x10000;
                        if (42 > g_200000d6)
                        {
                            g_200006d4[24 * n + 24 * g_200000d6] = v3;
                            g_200027b8[n + g_200000d6] = v3;
                        }
                        else
                        {
                            *(unsigned int *)((char *)&g_20001694[24 * g_200000d6 + 24 * n] - 4032) = v3;
                            *(unsigned int *)((char *)&g_20002860[g_200000d6 + n] - 168) = v3;
                        }
                    }
                    g_20000018 = 1;
                    g_20000019 = 1;
                    if ((short)g_200000d6 > 80)
                        eeprom_write(64, &g_200027b8[0], 336);
                }
                else if (*0x2000320e == 171)
                {
                    eeprom_write(0, "MiniSTM32_IAP_START", 20);
                    jump_to_bootloader(&g_8000000.field_0);
                }
            }
            g_20000121 = 0;
            g_20000124 = 0;
            return v0;
        }
        g_20000121 = 0;
        g_20000124 = 0;
        g_200000a8 = 0;
        return v0;
    }
    else
    {
        if (!sub_801c413(0x2000320c, &g_20000028, 20))
            g_2000003c = g_2000003c + 1;
        else
            g_20000040 = g_20000040 + 1;
        g_20000121 = 0;
        g_20000124 = 0;
        return v0;
    }
}


// ===== 0x8018957 size 6064
extern unsigned short g_801ce0c[];
extern void g_801ce2c;
extern char g_801d174;
extern unsigned int g_20000008;
extern unsigned int g_2000000c;
extern unsigned int g_20000010;
extern char g_20000018;
extern char g_20000019;
extern void* g_2000001c;
extern void* g_20000020;
extern void* g_20000024;
extern char g_20000044;
extern unsigned int g_200000ac;
extern unsigned int g_200000b0;
extern char g_200000bd;
extern char g_200000be;
extern unsigned int g_200000c4;
extern char g_200000cd;
extern char g_200000ce;
extern char g_200000d0;
extern unsigned int g_200000d8;
extern unsigned int g_200000dc;
extern unsigned int g_200000e0;
extern unsigned int g_200000e4;
extern char g_200000e8;
extern char g_200000e9;
extern char g_200000ea;
extern unsigned int g_200000ec;
extern unsigned int g_200000f0;
extern unsigned int g_200000f4;
extern int g_20000108;
extern int g_2000010c;
extern int g_20000110;
extern int g_20000114;
extern int g_20000118;
extern int g_2000011c;
extern char g_20000121;
extern char g_2000012c;
extern char g_2000012d;
extern char g_2000012e;
extern unsigned int g_20000130;
extern char g_20000136;
extern char g_20000137;
extern char g_20000139;
extern char g_2000015c;
extern char g_2000015d;
extern char g_2000015e;
extern char g_2000015f;
extern unsigned int g_20000234[];
extern unsigned int g_200006d4[];
extern unsigned int g_20001694[];
extern unsigned int g_2000169c;
extern unsigned int g_20002654;
extern unsigned int g_2000265c;
extern unsigned int g_20002664;
extern unsigned short g_20002668[];
extern unsigned short g_2000266a[];
extern unsigned short g_20002710[];
extern unsigned short g_20002908[];
extern unsigned short g_20002b96[];
extern unsigned int BB_GPIOC_00C_bit9;

void app_main(unsigned int a0, unsigned int a1, int a2, int a3)
{
    int v11;  // r2
    unsigned int v12;  // r0
    unsigned int v13;  // r0
    void* v14;  // r1
    int v17;  // r0
    int v18;  // r0
    unsigned int v0;  // [bp-0x28]
    int v1;  // [bp-0x24]
    int v2;  // [bp-0x20], Other Possible Types: unsigned int
    int v3;  // [bp-0x1c]
    void* v4;  // [bp-0x18]
    int v5;  // [bp-0x14]
    void* v6;  // [bp-0x10], Other Possible Types: int, unsigned int
    unsigned int v7;  // [bp-0xc]
    unsigned int index;  // [bp-0x8]
    unsigned int idx;  // [bp-0x4]

    idx = 0;
    index = 0;
    v7 = 0;
    sub_801a6bf(7);
    sub_8011161(sub_801a3e1(0x33), a1, a2, a3);
    sub_8011a15();
    sub_8011ab1();
    for (index = 0; (int)index <= 326; index = index + 1 & 0xffff)
    {
        g_20002908[index] = 0x55;
    }
    while (1)
    {
        while (1)
        {
            g_200000c4 = g_200000c4 + 1;
            g_200000b0 = g_200000b0 + 1;
            g_200000ac = g_200000ac + 1;
            v11 = g_200000c4 / 10000;
            if (!(g_200000c4 - v11 * 10000))
            {
                BB_GPIOC_00C_bit9 = (BB_GPIOC_00C_bit9 ? 0 : 1);
                v7 = (v7 ? 0 : 1);
                sub_801c00b(0x200035f4, 1109524900);
            }
            if (!g_200000cd || g_200000cd == 1)
            {
                if (!(g_200000c4 % 700) && !(v12 = sub_801b507(), !sub_801b507()))
                {
                    for (idx = 0; (int)idx < 42; idx = idx + 1 & 0xffff)
                    {
                        g_200000d8 = g_200006d4[24 * idx + 2 * g_20002710[2 * idx]];
                        v6 = idx * 0x6000000 >> 24;
                        led_encode_pixel(1, g_200000d8, v6);
                        g_20002710[1 + 2 * idx] = g_20002710[1 + 2 * idx] + 1;
                        if (g_20002710[1 + 2 * idx] >= (unsigned short)g_200006d4[1 + 24 * idx + 2 * g_20002710[2 * idx]])
                        {
                            g_20002710[2 * idx] = g_20002710[2 * idx] + 1;
                            g_20002710[1 + 2 * idx] = 0;
                            if ((short)g_20002710[2 * idx] > 31)
                                g_20002710[2 * idx] = 0;
                        }
                    }
                    sub_801b4a3(0);
                    a3 = 654;
                    v6 = 1073819660;
                    dma_config_mem_to_spi(0x40020030, 1073819660, 536881416, 654);
                    dma_restart(0x40020030);
                }
                v11 = g_200000c4 / 700;
                if (g_200000c4 - v11 * 700 || (v13 = sub_801b515(), !sub_801b515()))
                    goto LABEL_8018bf7;
                for (idx = 0; (int)idx < 42; idx = idx + 1 & 0xffff)
                {
                    g_200000d8 = g_20001694[24 * idx + 2 * g_20002668[2 * idx]];
                    v6 = idx * 0x6000000 >> 24;
                    led_encode_pixel(0, g_200000d8, v6);
                    g_20002668[1 + 2 * idx] = g_20002668[1 + 2 * idx] + 1;
                    if (g_20002668[1 + 2 * idx] >= (unsigned short)g_20001694[1 + 24 * idx + 2 * g_20002668[2 * idx]])
                    {
                        g_20002668[2 * idx] = g_20002668[2 * idx] + 1;
                        g_20002668[1 + 2 * idx] = 0;
                        if ((short)g_20002668[2 * idx] > 31)
                            g_20002668[2 * idx] = 0;
                    }
                }
                sub_801b4d5(0);
                a3 = 654;
                v11 = &g_20002b96[0];
                v6 = 1073756172;
                dma_config_mem_to_spi(0x40020058, 1073756172, 536882070, 654);
                dma_restart(0x40020058);
                g_20002664 = g_20002664 + 1;
                if (g_20002664 >= g_2000265c)
                {
                    if (!g_200000cd)
                    {
                        g_200000cd = 1;
                        g_20000018 = 1;
                        g_20000019 = 1;
                        sub_80173a9(1, 536870937);
LABEL_8018c9b:
                    }
                    else
                    {
                        g_200000cd = 2;
                        g_20000018 = 1;
                        g_20000019 = 1;
                        sub_80111a1(g_200000ce);
                        g_200000dc = g_20001694[0];
                        v6 = g_200000dc & 0xff;
                        g_20000110 = sub_801c959(v6);
                        g_20000108 = sub_801c959(g_200000dc >> 8 & 0xff);
                        g_2000010c = sub_801c959(g_200000dc >> 16 & 0xff);
                        g_200000e0 = g_2000169c;
                        v6 = g_200000e0 & 0xff;
                        g_2000011c = sub_801c959(v6);
                        g_20000114 = sub_801c959(g_200000e0 >> 8 & 0xff);
                        g_20000118 = sub_801c959(g_200000e0 >> 16 & 0xff);
                    }
                }
                if (g_200000cd != 2)
                    break;
                if (g_2000015c)
                {
                    sub_80180e5();
                    g_20000018 = 1;
                    g_20000019 = 1;
                }
                if (g_2000015e)
                {
                    if (!g_2000012c)
                        g_2000012c = 1;
                    else
                        g_2000012c = 0;
                    g_20000018 = 1;
                    g_20000019 = 1;
                    g_2000015e = 0;
                }
                if (g_2000015d)
                    g_2000015d = 0;
                if (g_2000015f)
                    g_2000015f = 0;
                v14 = g_2000001c;
                if (*0x200035f6 != v14)
                {
                    if (g_200000ce != 3)
                    {
                        if (g_20000044)
                        {
                            g_200000d8 = 0;
                            v6 = g_801ce0c[15 & g_200000d8 >> 20];
                            sub_801bcb5(v6, &g_801ce0c[0]);
                            v6 = g_801ce0c[15 & g_200000d8 >> 16];
                            sub_801bcb5(v6, &g_801ce0c[0]);
                            v6 = g_801ce0c[15 & g_200000d8 >> 12];
                            sub_801bcb5(v6, &g_801ce0c[0]);
                            v6 = g_801ce0c[15 & g_200000d8 >> 8];
                            sub_801bcb5(v6, &g_801ce0c[0]);
                            v6 = g_801ce0c[15 & g_200000d8 >> 4];
                            sub_801bcb5(v6, &g_801ce0c[0]);
                            v6 = g_801ce0c[g_200000d8 & 15];
                            sub_801bcb5(v6, &g_801ce0c[0]);
                            v6 = g_801ce0c[15 & g_200000d8 >> 20];
                            sub_801bcb5(v6, &g_801ce0c[0]);
                            v6 = g_801ce0c[15 & g_200000d8 >> 16];
                            sub_801bcb5(v6, &g_801ce0c[0]);
                            v6 = g_801ce0c[15 & g_200000d8 >> 12];
                            sub_801bcb5(v6, &g_801ce0c[0]);
                            v6 = g_801ce0c[15 & g_200000d8 >> 8];
                            sub_801bcb5(v6, &g_801ce0c[0]);
                            v6 = g_801ce0c[15 & g_200000d8 >> 4];
                            sub_801bcb5(v6, &g_801ce0c[0]);
                            v6 = g_801ce0c[g_200000d8 & 15];
                            sub_801bcb5(v6, &g_801ce0c[0]);
                            g_20000044 = 0;
                        }
                        else
                        {
                            if (!g_200000ce)
                            {
                                g_200000d8 = g_20000010;
                            }
                            else if (g_200000ce == 1)
                            {
                                g_200000d8 = g_2000000c;
                            }
                            else if (g_200000ce == 2)
                            {
                                g_200000d8 = g_20000010;
                            }
                            else if (g_200000ce == 3)
                            {
                                g_200000d8 = g_200000e4;
                            }
                            else
                            {
                                g_200000d8 = g_20000010;
                            }
                            if (g_200000d0 == 3 && g_200000bd == 1)
                                g_200000d8 = 0;
                            if (g_200000d0 == 2)
                                g_200000d8 = 0;
                            if (g_2000012c == 1)
                                g_200000d8 = 0;
                            v6 = g_801ce0c[15 & g_200000d8 >> 20];
                            sub_801bcb5(v6, &g_801ce0c[0]);
                            v6 = g_801ce0c[15 & g_200000d8 >> 16];
                            sub_801bcb5(v6, &g_801ce0c[0]);
                            v6 = g_801ce0c[15 & g_200000d8 >> 12];
                            sub_801bcb5(v6, &g_801ce0c[0]);
                            v6 = g_801ce0c[15 & g_200000d8 >> 8];
                            sub_801bcb5(v6, &g_801ce0c[0]);
                            v6 = g_801ce0c[15 & g_200000d8 >> 4];
                            sub_801bcb5(v6, &g_801ce0c[0]);
                            v6 = g_801ce0c[g_200000d8 & 15];
                            sub_801bcb5(v6, &g_801ce0c[0]);
                            sub_801bcb5(g_200000d8 & 0xffff, &g_801ce0c[0]);
                            g_20000044 = 1;
                        }
                    }
                    else
                    {
                        if (g_20000044)
                            g_20000044 = 0;
                        else
                            g_20000044 = 1;
                    }
                    if (g_200000d0 == 3)
                    {
                        if (g_200000bd == 1)
                        {
                            g_200000be = g_200000be + 1;
                            if (g_200000be > 6)
                            {
                                g_200000bd = 0;
                                g_200000be = 0;
                            }
                        }
                        else
                        {
                            g_200000be = g_200000be + 1;
                            if (g_200000be > 6)
                            {
                                g_200000bd = 1;
                                g_200000be = 0;
                            }
                        }
                    }
                    v14 = &g_2000001c;
                    g_2000001c = *0x200035f6;
                }
                if (sub_801b515() != 1)
                {
LABEL_801933f:
                }
                else if (g_200000ce != 3)
                {
                    if (!g_200000d0)
                    {
                        v14 = g_20000020;
                        if (*0x200035f5 != g_20000020 || g_20000018)
                        {
                            v6 = &(&g_801ce2c)[84 * *0x200035f5 + -0x348 * *0x200035f5 / 10];
                            sub_801c4eb(0x200002dc, v6, 84);
                            v6 = &(&g_801ce2c)[84 * *0x200035f5 / 10];
                            sub_801c4eb(0x20000330, v6, 84);
                            v14 = &g_20000018;
                            g_20000018 = 1;
                        }
                    }
                    else
                    {
                        if (g_200000d0 == 3)
                        {
                            if (g_200000bd == 1)
                            {
                                v6 = &(&g_801ce2c)[84 * (*(short *)0x200035f8 - 100 * *(short *)0x200035f8 / 100) / 10];
                                sub_801c4eb(0x20000330, v6, 84);
                                v6 = &(&g_801ce2c)[84 * *(short *)0x200035f8 + -0x348 * *(short *)0x200035f8 / 10];
                                sub_801c4eb(0x200002dc, v6, 84);
                            }
                            else
                            {
                                v6 = &(&g_801ce2c)[84 * *0x200035fb + -0x348 * *0x200035fb / 10];
                                sub_801c4eb(0x200002dc, v6, 84);
                                v6 = &(&g_801ce2c)[84 * *0x200035fb / 10];
                                sub_801c4eb(0x20000330, v6, 84);
                            }
                            v14 = &g_20000018;
                            g_20000018 = 1;
                        }
                        else
                        {
                            if (g_200000d0 == 2)
                            {
                                v6 = &(&g_801ce2c)[84 * g_2000012d + -0x348 * g_2000012d / 10];
                                sub_801c4eb(0x200002dc, v6, 84);
                                v6 = &(&g_801ce2c)[84 * g_2000012d / 10];
                                sub_801c4eb(0x20000330, v6, 84);
                                v14 = &g_20000018;
                                g_20000018 = 1;
                            }
                            else
                            {
                                if (g_200000d0 == 1)
                                {
                                    v14 = g_20000139;
                                    if (*0x200035f6 != v14)
                                    {
                                        if (g_20000130)
                                        {
                                            g_20000130 = g_20000130 - 1;
                                            g_20000139 = *0x200035f6;
                                            g_20000136 = g_20000130 / 60;
                                            g_20000137 = g_20000130 - 60 * g_20000130 / 60;
                                            g_20000018 = 1;
                                            g_20000019 = 1;
                                            v6 = &(&g_801ce2c)[84 * g_20000137 + -0x348 * g_20000137 / 10];
                                            sub_801c4eb(0x200002dc, v6, 84);
                                            v14 = &(&g_801ce2c)[84 * g_20000137 / 10];
                                            v6 = v14;
                                            sub_801c4eb(0x20000330, v14, 84);
                                        }
                                        else
                                        {
                                            if (!g_20000130)
                                            {
                                                g_20000018 = 1;
                                                g_20000019 = 1;
                                                sub_801c4eb(0x200002dc, &g_801ce2c, 84);
                                                v14 = &g_801ce2c;
                                                sub_801c4eb(0x20000330, &g_801ce2c, 84);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (!g_20000018)
                        goto LABEL_801933f;
                    for (idx = 0; (int)idx < 21; idx = idx + 1 & 0xffff)
                    {
                        if (*(int *)(4 * idx + 536871728) == 1)
                        {
                            if (g_200000ce)
                            {
                                if (g_200000ce == 1 || g_200000ce == 2)
                                    g_200000d8 = g_20001694[24 * idx];
                                else
                                    g_200000d8 = g_20000008;
                            }
                            else
                            {
                                g_200000d8 = g_20000008;
                            }
                        }
                        else
                        {
                            g_200000d8 = 0;
                        }
                        if (g_2000012c == 1)
                            g_200000d8 = 0;
                        v6 = idx * 0x6000000 >> 24;
                        led_encode_pixel(0, g_200000d8, v6);
                    }
                    for (idx = 0; (int)idx < 21; idx = idx + 1 & 0xffff)
                    {
                        if (*(int *)(4 * idx + 536871644) == 1)
                        {
                            if (g_200000ce)
                            {
                                if (g_200000ce == 1 || g_200000ce == 2)
                                    g_200000d8 = g_20001694[504 + 24 * idx];
                                else
                                    g_200000d8 = g_20000008;
                            }
                            else
                            {
                                g_200000d8 = g_20000008;
                            }
                        }
                        else
                        {
                            g_200000d8 = 0;
                        }
                        if (g_2000012c == 1)
                            g_200000d8 = 0;
                        v6 = 126 + idx * 6 & 0xff;
                        led_encode_pixel(0, g_200000d8, v6);
                    }
                    g_20000020 = *0x200035f5;
                    g_20000018 = 0;
                    sub_801b4d5(0);
                    a3 = 654;
                    v14 = 0x4000380c;
                    v6 = 1073756172;
                    dma_config_mem_to_spi(0x40020058, 1073756172, 536882070, 654);
                    dma_restart(0x40020058);
                }
                else if ((g_200000c4 & 1) == 1)
                {
                    if (g_20000044)
                    {
                        if (g_2000012c == 1)
                            g_200000d8 = 0;
                        else
                            g_200000d8 = 0;
                        v6 = g_801ce0c[15 & g_200000d8 >> 20];
                        sub_801bcb5(v6, &g_801ce0c[0]);
                        v6 = g_801ce0c[15 & g_200000d8 >> 16];
                        sub_801bcb5(v6, &g_801ce0c[0]);
                        v6 = g_801ce0c[15 & g_200000d8 >> 12];
                        sub_801bcb5(v6, &g_801ce0c[0]);
                        v6 = g_801ce0c[15 & g_200000d8 >> 8];
                        sub_801bcb5(v6, &g_801ce0c[0]);
                        v6 = g_801ce0c[15 & g_200000d8 >> 4];
                        sub_801bcb5(v6, &g_801ce0c[0]);
                        v6 = g_801ce0c[g_200000d8 & 15];
                        sub_801bcb5(v6, &g_801ce0c[0]);
                    }
                    else
                    {
                        if (!g_200000ce)
                        {
                            g_200000d8 = g_20000008;
                        }
                        else if (g_200000ce == 1 || g_200000ce == 2)
                        {
                            g_200000d8 = g_20001694[24 * idx];
                        }
                        else if (g_200000ce == 3)
                        {
                            g_200000d8 = g_200000e4;
                        }
                        else
                        {
                            g_200000d8 = g_20000008;
                        }
                        if (g_2000012c == 1)
                            g_200000d8 = 0;
                        v6 = g_801ce0c[15 & g_200000d8 >> 20];
                        sub_801bcb5(v6, &g_801ce0c[0]);
                        v6 = g_801ce0c[15 & g_200000d8 >> 16];
                        sub_801bcb5(v6, &g_801ce0c[0]);
                        v6 = g_801ce0c[15 & g_200000d8 >> 12];
                        sub_801bcb5(v6, &g_801ce0c[0]);
                        v6 = g_801ce0c[15 & g_200000d8 >> 8];
                        sub_801bcb5(v6, &g_801ce0c[0]);
                        v6 = g_801ce0c[15 & g_200000d8 >> 4];
                        sub_801bcb5(v6, &g_801ce0c[0]);
                        v6 = g_801ce0c[g_200000d8 & 15];
                        sub_801bcb5(v6, &g_801ce0c[0]);
                    }
                    v2 = (unsigned short)g_20001694[1 + 2 * g_20002668[0]];
                    v4 = sub_801c959(v2);
                    v2 = sub_801cb3d(g_20000114, g_20000108);
                    v0 = g_2000266a[0];
                    v1 = sub_801c959(g_2000266a[0]);
                    v3 = sub_801c981(v1, v2, v11, a3);
                    v5 = sub_801c795(v3, v4, v11, a3);
                    v6 = sub_801c6d1(v5, g_20000108);
                    g_200000ec = sub_801c919(v6, g_20000108, v11, a3);
                    v2 = (unsigned short)g_20001694[1 + 2 * g_20002668[0]];
                    v4 = sub_801c959(v2);
                    v2 = sub_801cb3d(g_20000118, g_2000010c);
                    v0 = g_2000266a[0];
                    v1 = sub_801c959(g_2000266a[0]);
                    v3 = sub_801c981(v1, v2, v11, a3);
                    v5 = sub_801c795(v3, v4, v11, a3);
                    v6 = sub_801c6d1(v5, g_2000010c);
                    g_200000f0 = sub_801c919(v6, g_2000010c, v11, a3);
                    v2 = (unsigned short)g_20001694[1 + 2 * g_20002668[0]];
                    v4 = sub_801c959(v2);
                    v2 = sub_801cb3d(g_2000011c, g_20000110);
                    v0 = g_2000266a[0];
                    v1 = sub_801c959(g_2000266a[0]);
                    v3 = sub_801c981(v1, v2, v11, a3);
                    v5 = sub_801c795(v3, v4, v11, a3);
                    v6 = sub_801c6d1(v5, g_20000110);
                    g_200000f4 = sub_801c919(v6, g_20000110, v11, a3);
                    g_200000e8 = g_200000ec;
                    g_200000e9 = g_200000f0;
                    g_200000ea = g_200000f4;
                    g_200000dc = g_200000ea | g_200000e8 * 0x100 | g_200000e9 * 0x10000;
                    g_200000e4 = g_200000ea | g_200000e9 * 0x100 | g_200000e8 * 0x10000;
                    if (!g_200000d0)
                    {
                        v6 = &(&g_801ce2c)[84 * *0x200035f5 + -0x348 * *0x200035f5 / 10];
                        sub_801c4eb(0x200002dc, v6, 84);
                        v6 = &(&g_801ce2c)[84 * *0x200035f5 / 10];
                        sub_801c4eb(0x20000330, v6, 84);
                        g_20000020 = *0x200035f5;
                    }
                    else if (g_200000d0 == 3)
                    {
                        if (g_200000bd == 1)
                        {
                            v6 = &(&g_801ce2c)[84 * (*(short *)0x200035f8 - 100 * *(short *)0x200035f8 / 100) / 10];
                            sub_801c4eb(0x20000330, v6, 84);
                            v6 = &(&g_801ce2c)[84 * *(short *)0x200035f8 + -0x348 * *(short *)0x200035f8 / 10];
                            sub_801c4eb(0x200002dc, v6, 84);
                        }
                        else
                        {
                            v6 = &(&g_801ce2c)[84 * *0x200035fb + -0x348 * *0x200035fb / 10];
                            sub_801c4eb(0x200002dc, v6, 84);
                            v6 = &(&g_801ce2c)[84 * *0x200035fb / 10];
                            sub_801c4eb(0x20000330, v6, 84);
                        }
                    }
                    else
                    {
                        if (g_200000d0 == 2)
                        {
                            v6 = &(&g_801ce2c)[84 * g_2000012d + -0x348 * g_2000012d / 10];
                            sub_801c4eb(0x200002dc, v6, 84);
                            v6 = &(&g_801ce2c)[84 * g_2000012d / 10];
                            sub_801c4eb(0x20000330, v6, 84);
                        }
                        else if (g_200000d0 == 1 && *0x200035f6 != g_20000139)
                        {
                            if (g_20000130)
                            {
                                g_20000130 = g_20000130 - 1;
                                g_20000139 = *0x200035f6;
                                g_20000136 = g_20000130 / 60;
                                g_20000137 = g_20000130 - 60 * g_20000130 / 60;
                                v6 = &(&g_801ce2c)[84 * g_20000137 + -0x348 * g_20000137 / 10];
                                sub_801c4eb(0x200002dc, v6, 84);
                                v6 = &(&g_801ce2c)[84 * g_20000137 / 10];
                                sub_801c4eb(0x20000330, v6, 84);
                            }
                            else if (!g_20000130)
                            {
                                sub_801c4eb(0x200002dc, &g_801ce2c, 84);
                                sub_801c4eb(0x20000330, &g_801ce2c, 84);
                            }
                        }
                    }
                    for (idx = 0; (int)idx < 21; idx = idx + 1 & 0xffff)
                    {
                        if (*(int *)(4 * idx + 536871728) != 1)
                        {
                            g_200000d8 = 0;
                        }
                        else if (!g_200000ce)
                        {
                            g_200000d8 = g_20000008;
                        }
                        else if (g_200000ce == 1 || g_200000ce == 2)
                        {
                            g_200000d8 = g_20001694[24 * idx];
                        }
                        else if (g_200000ce == 3)
                        {
                            g_200000d8 = g_200000dc;
                        }
                        else
                        {
                            g_200000d8 = g_20000008;
                        }
                        if (g_2000012c == 1)
                            g_200000d8 = 0;
                        v6 = idx * 0x6000000 >> 24;
                        led_encode_pixel(0, g_200000d8, v6);
                    }
                    for (idx = 0; (int)idx < 21; idx = idx + 1 & 0xffff)
                    {
                        if (*(int *)(4 * idx + 536871644) != 1)
                        {
                            g_200000d8 = 0;
                        }
                        else if (!g_200000ce)
                        {
                            g_200000d8 = g_20000008;
                        }
                        else if (g_200000ce == 1 || g_200000ce == 2)
                        {
                            g_200000d8 = g_20001694[504 + 24 * idx];
                        }
                        else if (g_200000ce == 3)
                        {
                            g_200000d8 = g_200000dc;
                        }
                        else
                        {
                            g_200000d8 = g_20000008;
                        }
                        if (g_2000012c == 1)
                            g_200000d8 = 0;
                        v6 = 126 + idx * 6 & 0xff;
                        led_encode_pixel(0, g_200000d8, v6);
                    }
                    g_2000266a[0] = g_2000266a[0] + 1;
                    if (g_2000266a[0] >= (unsigned short)g_20001694[1 + 2 * g_20002668[0]])
                    {
                        g_20002668[0] = g_20002668[0] + 1;
                        g_2000266a[0] = 0;
                        if (g_20002668[0] > g_20002654)
                            g_20002668[0] = 0;
                        g_200000dc = g_20001694[2 * g_20002668[0]];
                        if (g_20002668[0] == g_20002654)
                            g_200000e0 = g_20001694[0];
                        else
                            g_200000e0 = g_20001694[2 + 2 * g_20002668[0]];
                        v6 = g_200000e0 & 0xff;
                        g_2000011c = sub_801c959(v6);
                        g_20000114 = sub_801c959(g_200000e0 >> 8 & 0xff);
                        g_20000118 = sub_801c959(g_200000e0 >> 16 & 0xff);
                        v6 = g_200000dc & 0xff;
                        g_20000110 = sub_801c959(v6);
                        g_20000108 = sub_801c959(g_200000dc >> 8 & 0xff);
                        g_2000010c = sub_801c959(g_200000dc >> 16 & 0xff);
                    }
                    sub_801b4d5(0);
                    a3 = 654;
                    v6 = 1073756172;
                    dma_config_mem_to_spi(0x40020058, 1073756172, 536882070, 654);
                    dma_restart(0x40020058);
                    v14 = &g_20002654;
                    g_20002664 = g_20002664 + 1;
                    goto LABEL_8019cc5;
                }
LABEL_8019cc5:
                if (sub_801b507() == 1)
                {
                    if (g_200000ce != 3)
                    {
                        if (!g_200000d0)
                        {
                            v14 = g_20000024;
                            if (*0x200035f4 != g_20000024 || g_20000019)
                            {
                                v6 = &(&g_801d174)[84 * *0x200035f4 + -0x348 * *0x200035f4 / 10];
                                sub_801c4eb(&g_20000234[0], v6, 84);
                                v6 = &(&g_801d174)[84 * *0x200035f4 / 10];
                                sub_801c4eb(0x20000288, v6, 84);
                                v14 = &g_20000019;
                                g_20000019 = 1;
                            }
                        }
                        else
                        {
                            if (g_200000d0 == 3)
                            {
                                if (g_200000bd == 1)
                                {
                                    v6 = &(&g_801d174)[84 * *(short *)0x200035f8 / 1000];
                                    sub_801c4eb(0x20000288, v6, 84);
                                    v17 = *(short *)0x200035f8 / 100;
                                    v6 = &(&g_801d174)[84 * v17 + -0x348 * v17 / 10];
                                    sub_801c4eb(&g_20000234[0], v6, 84);
                                }
                                else
                                {
                                    v6 = &(&g_801d174)[84 * *0x200035fa / 10];
                                    sub_801c4eb(0x20000288, v6, 84);
                                    v6 = &(&g_801d174)[84 * *0x200035fa + -0x348 * *0x200035fa / 10];
                                    sub_801c4eb(&g_20000234[0], v6, 84);
                                }
                                v14 = &g_20000019;
                                g_20000019 = 1;
                            }
                            else
                            {
                                if (g_200000d0 == 2)
                                {
                                    v6 = &(&g_801d174)[84 * g_2000012e / 10];
                                    sub_801c4eb(0x20000288, v6, 84);
                                    v6 = &(&g_801d174)[84 * g_2000012e + -0x348 * g_2000012e / 10];
                                    sub_801c4eb(&g_20000234[0], v6, 84);
                                    v14 = &g_20000019;
                                    g_20000019 = 1;
                                }
                                else
                                {
                                    if (g_200000d0 == 1)
                                    {
                                        v6 = &(&g_801d174)[84 * g_20000136 / 10];
                                        sub_801c4eb(0x20000288, v6, 84);
                                        v14 = &(&g_801d174)[84 * g_20000136 + -0x348 * g_20000136 / 10];
                                        v6 = v14;
                                        sub_801c4eb(&g_20000234[0], v14, 84);
                                    }
                                }
                            }
                        }
                        if (!g_20000019)
                            goto LABEL_8019f39;
                        for (idx = 0; (int)idx < 21; idx = idx + 1 & 0xffff)
                        {
                            if (g_20000234[idx] == 1)
                            {
                                if (g_200000ce)
                                {
                                    if (g_200000ce == 1 || g_200000ce == 2)
                                        g_200000d8 = g_200006d4[24 * idx];
                                    else
                                        g_200000d8 = g_20000008;
                                }
                                else
                                {
                                    g_200000d8 = g_20000008;
                                }
                            }
                            else
                            {
                                g_200000d8 = 0;
                            }
                            if (g_2000012c == 1)
                                g_200000d8 = 0;
                            v6 = idx * 0x6000000 >> 24;
                            led_encode_pixel(1, g_200000d8, v6);
                        }
                        for (idx = 0; (int)idx < 21; idx = idx + 1 & 0xffff)
                        {
                            if (*(int *)(4 * idx + 536871560) == 1)
                            {
                                if (g_200000ce)
                                {
                                    if (g_200000ce == 1 || g_200000ce == 2)
                                        g_200000d8 = g_200006d4[504 + 24 * idx];
                                    else
                                        g_200000d8 = g_20000008;
                                }
                                else
                                {
                                    g_200000d8 = g_20000008;
                                }
                            }
                            else
                            {
                                g_200000d8 = 0;
                            }
                            if (g_2000012c == 1)
                                g_200000d8 = 0;
                            v6 = 126 + idx * 6 & 0xff;
                            led_encode_pixel(1, g_200000d8, v6);
                        }
                        a3 = 654;
                        v6 = 1073819660;
                        dma_config_mem_to_spi(0x40020030, 1073819660, 536881416, 654);
                        dma_restart(0x40020030);
                        sub_801b4a3(0);
                        g_20000024 = *0x200035f4;
                        v14 = &g_20000019;
                        g_20000019 = 0;
                    }
                    else if (!(g_200000c4 & 1))
                    {
                        if (!g_200000d0)
                        {
                            if (*0x200035f4 != g_20000024 || g_20000019)
                            {
                                v6 = &(&g_801d174)[84 * *0x200035f4 + -0x348 * *0x200035f4 / 10];
                                sub_801c4eb(&g_20000234[0], v6, 84);
                                v6 = &(&g_801d174)[84 * *0x200035f4 / 10];
                                sub_801c4eb(0x20000288, v6, 84);
                            }
                        }
                        else
                        {
                            if (g_200000d0 == 3)
                            {
                                if (g_200000bd == 1)
                                {
                                    v6 = &(&g_801d174)[84 * *(short *)0x200035f8 / 1000];
                                    sub_801c4eb(0x20000288, v6, 84);
                                    v18 = *(short *)0x200035f8 / 100;
                                    v6 = &(&g_801d174)[84 * v18 + -0x348 * v18 / 10];
                                    sub_801c4eb(&g_20000234[0], v6, 84);
                                }
                                else
                                {
                                    v6 = &(&g_801d174)[84 * *0x200035fa / 10];
                                    sub_801c4eb(0x20000288, v6, 84);
                                    v6 = &(&g_801d174)[84 * *0x200035fa + -0x348 * *0x200035fa / 10];
                                    sub_801c4eb(&g_20000234[0], v6, 84);
                                }
                            }
                            else
                            {
                                if (g_200000d0 == 2)
                                {
                                    v6 = &(&g_801d174)[84 * g_2000012e / 10];
                                    sub_801c4eb(0x20000288, v6, 84);
                                    v6 = &(&g_801d174)[84 * g_2000012e + -0x348 * g_2000012e / 10];
                                    sub_801c4eb(&g_20000234[0], v6, 84);
                                }
                                else if (g_200000d0 == 1)
                                {
                                    v6 = &(&g_801d174)[84 * g_20000136 / 10];
                                    sub_801c4eb(0x20000288, v6, 84);
                                    v6 = &(&g_801d174)[84 * g_20000136 + -0x348 * g_20000136 / 10];
                                    sub_801c4eb(&g_20000234[0], v6, 84);
                                }
                            }
                        }
                        for (idx = 0; (int)idx < 21; idx = idx + 1 & 0xffff)
                        {
                            if (g_20000234[idx] != 1)
                            {
                                g_200000d8 = 0;
                            }
                            else if (!g_200000ce)
                            {
                                g_200000d8 = g_20000008;
                            }
                            else if (g_200000ce == 1 || g_200000ce == 2)
                            {
                                g_200000d8 = g_200006d4[24 * idx];
                            }
                            else if (g_200000ce == 3)
                            {
                                g_200000d8 = g_200000dc;
                            }
                            else
                            {
                                g_200000d8 = g_20000008;
                            }
                            if (g_2000012c == 1)
                                g_200000d8 = 0;
                            v6 = idx * 0x6000000 >> 24;
                            led_encode_pixel(1, g_200000d8, v6);
                        }
                        for (idx = 0; (int)idx < 21; idx = idx + 1 & 0xffff)
                        {
                            if (*(int *)(4 * idx + 536871560) != 1)
                            {
                                g_200000d8 = 0;
                            }
                            else if (!g_200000ce)
                            {
                                g_200000d8 = g_20000008;
                            }
                            else if (g_200000ce == 1 || g_200000ce == 2)
                            {
                                g_200000d8 = g_200006d4[504 + 24 * idx];
                            }
                            else if (g_200000ce == 3)
                            {
                                g_200000d8 = g_200000dc;
                            }
                            else
                            {
                                g_200000d8 = g_20000008;
                            }
                            if (g_2000012c == 1)
                                g_200000d8 = 0;
                            v6 = 126 + idx * 6 & 0xff;
                            led_encode_pixel(1, g_200000d8, v6);
                        }
                        sub_801b4a3(0);
                        a3 = 654;
                        v14 = 0x4001300c;
                        v6 = 1073819660;
                        dma_config_mem_to_spi(0x40020030, 1073819660, 536881416, 654);
                        dma_restart(0x40020030);
                    }
                    else
                    {
LABEL_801a10f:
                    }
                    if (g_20000121 == 1)
                        modbus_slave_handle_frame(1, v14);
                }
                else
                {
LABEL_8019f39:
                    goto LABEL_801a10f;
                }
            }
            else
            {
LABEL_8018bf7:
                goto LABEL_8018c9b;
            }
        }
    }
}


// ===== 0x801a3e1 size 44
extern char g_2000013a;
extern unsigned short g_2000013c;
extern unsigned int SCS_010;

int sub_801a3e1(int a0)
{
    SCS_010 = SCS_010 & 0xfffffffb;
    g_2000013a = a0 / 8;
    g_2000013c = g_2000013a * 1000;
    return a0;
}


// ===== 0x801a40d size 54
extern unsigned short g_2000013c;
extern unsigned int SCS_010;
extern unsigned int SCS_014;
extern unsigned int SCS_018;

void sub_801a40d(unsigned int a0)
{
    SCS_014 = g_2000013c * a0;
    SCS_018 = 0;
    SCS_010 = 1;
    do
    { } while (SCS_010 & 1 && !(SCS_010 & 0x10000));
    SCS_010 = 0;
    SCS_018 = 0;
    return;
}


// ===== 0x801a443 size 54
extern char g_2000013a;
extern unsigned int SCS_010;
extern unsigned int SCS_014;
extern unsigned int SCS_018;

void sub_801a443(unsigned int a0)
{
    SCS_014 = g_2000013a * a0;
    SCS_018 = 0;
    SCS_010 = 1;
    do
    { } while (SCS_010 & 1 && !(SCS_010 & 0x10000));
    SCS_010 = 0;
    SCS_018 = 0;
    return;
}


// ===== 0x801a481 size 12
extern unsigned int SCB_008;

int nvic_set_vector_table(unsigned int a0, unsigned int a1)
{
    SCB_008 = 0x1fffff80 & a1 | a0;
    return a0;
}


// ===== 0x801a48d size 42
extern unsigned int SCB_00C;

void sub_801a48d(unsigned int a0)
{
    SCB_00C = SCB_00C & 0xf8ff | 0x5fa0000 | (7 & ~a0) * 0x100;
    return;
}


// ===== 0x801a4b7 size 154
extern unsigned int SCS_100;
extern unsigned int SCS_104;

void sub_801a4b7(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    char v0;  // r0

    v0 = 4 + (char)((int)a2 % 4) * 8;
    sub_801a48d(a3);
    if (32 > (int)a2)
        SCS_100 = SCS_100 | 1 << ((char)a2 & 31) & (int)((a2 & 0xff) - 32) >> 31;
    else
        SCS_104 = SCS_104 | 1 << ((char)(a2 - 32) & 31) & (int)((a2 - 32 & 0xff) - 32) >> 31;
    *(unsigned int *)(4 * (int)a2 / 4 + 0xe000e400) = *(int *)(4 * (int)a2 / 4 + 0xe000e400) | ((a0 << ((char)(4 - a3) & 31) & (int)((4 - a3 & 0xff) - 32) >> 31 | 15 >> (char)((a3 & 0xff) < 32 ? a3 & 0xff : 31) & a1) & 15) << (v0 & 31) & (char)(v0 - 32) >> 31;
    return;
}


// ===== 0x801a551 size 160
extern unsigned int AFIO_008[];
extern unsigned int EXTI_000;
extern unsigned int EXTI_008;
extern unsigned int EXTI_00C;
extern unsigned int RCC_000;
extern unsigned int RCC_018;

void sub_801a551(unsigned int a0, unsigned int a1, unsigned int a2)
{
    unsigned int idx;  // r0
    char v1;  // r5

    idx = (int)a1 / 4;
    v1 = (int)a1 % 4 * 0x4000000 >> 24;
    RCC_018 = RCC_018 | 1;
    AFIO_008[idx] = *(int *)(__ROR__(&RCC_000, 14) + idx * 4) & ~(15 << (v1 & 31) & (char)(v1 - 32) >> 31);
    AFIO_008[idx] = AFIO_008[idx] | a0 << (v1 & 31) & (char)(v1 - 32) >> 31;
    EXTI_000 = EXTI_000 | 1 << ((char)a1 & 31) & (int)((a1 & 0xff) - 32) >> 31;
    if (a2 & 1)
        EXTI_00C = EXTI_00C | 1 << ((char)a1 & 31) & (int)((a1 & 0xff) - 32) >> 31;
    if (a2 & 2)
        EXTI_008 = EXTI_008 | 1 << ((char)a1 & 31) & (int)((a1 & 0xff) - 32) >> 31;
    return;
}


// ===== 0x801a5f1 size 90
typedef struct ustruct_0 {
    unsigned int field_0;
    unsigned int field_4;
} ustruct_0;

extern ustruct_0 *g_8000000;
extern unsigned int RCC_000;
extern unsigned int RCC_004;
extern unsigned int RCC_008;
extern unsigned int RCC_00C;
extern unsigned int RCC_010;
extern unsigned int RCC_014;
extern unsigned int RCC_018;
extern unsigned int RCC_01C;

void sub_801a5f1(void)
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
    nvic_set_vector_table(&g_8000000, 0x10000);
    return;
}


// ===== 0x801a64b size 68
extern int PWR_000;
extern unsigned int PWR_004;
extern unsigned int RCC_01C;
extern unsigned int SCB_010;

void sub_801a64b(void)
{
    SCB_010 = SCB_010 | 4;
    RCC_01C = RCC_01C | 0x10000000;
    PWR_004 = PWR_004 | 0x100;
    PWR_000 = PWR_000 | 4;
    PWR_000 = PWR_000 | 2;
    sub_80101d5(PWR_000);
    return;
}


// ===== 0x801a68f size 10
extern unsigned int SCB_00C;

unsigned int sub_801a68f(void)
{
    SCB_00C = 100270084;
    return 100270084;
}


// ===== 0x801a699 size 38
extern unsigned int AFIO_004;
extern unsigned int RCC_018;

int sub_801a699(unsigned int a0)
{
    RCC_018 = RCC_018 | 1;
    AFIO_004 = AFIO_004 & 0xf8ffffff;
    AFIO_004 = AFIO_004 | a0 * 0x2000000;
    return a0;
}


// ===== 0x801a6bf size 130
extern unsigned int RCC_000;
extern unsigned int RCC_004;
extern unsigned int FLASH_000;

void sub_801a6bf(char a0)
{
    unsigned int i;  // r5

    i = 0;
    sub_801a5f1();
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


// ===== 0x801a789 size 6
int sub_801a789(unsigned int a0)
{
    return a0;
}


// ===== 0x801a78f size 20
extern unsigned short USART1_004;

int sub_801a78f(unsigned int a0)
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


// ===== 0x801a7a3 size 182
extern unsigned int GPIOA_004;
extern unsigned short USART1_008;
extern unsigned short USART1_00C;
extern unsigned int RCC_00C;
extern unsigned int RCC_018;

unsigned int sub_801a7a3(unsigned int a0, unsigned int a1, int a2, int a3)
{
    unsigned int v0;  // r1
    int v1;  // r7
    unsigned int v2;  // r4
    int v3;  // r0
    unsigned short v4;  // r0
    unsigned int v5;  // r0

    v0 = sub_801c959(a1 * 16);
    v1 = sub_801c795(sub_801c959(a0 * 1000000), v0, a2, a3);
    v2 = sub_801c919(v1, v0, a2, a3) & 0xffff;
    v3 = sub_801cb27(sub_801c959(v2), v1);
    v4 = sub_801c919(sub_801c981(v3, 0x41800000, a2, a3), 0x41800000, a2, a3);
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


// ===== 0x801a859 size 54
extern unsigned int g_200000b4;
extern unsigned int g_20000124;
extern char g_20000128;
extern unsigned short UART4_004;

int UART4_IRQHandler(void)
{
    if (!(*(short *)0x40004c00 & 32))
        return *(short *)0x40004c00;
    g_20000128 = 1;
    g_200000b4 = sub_801ab85(1, 536871208);
    *(char *)(g_20000124 + 536883724) = UART4_004;
    g_20000124 = g_20000124 + 1;
    return g_20000124;
}


// ===== 0x801a88f size 218
extern unsigned short UART4_008;
extern unsigned short UART4_00C;
extern unsigned int GPIOC_004;
extern unsigned int RCC_010;
extern unsigned int RCC_018;
extern unsigned int RCC_01C;

void sub_801a88f(unsigned int a0, unsigned int a1, int a2, int a3)
{
    unsigned int v0;  // r1
    int v1;  // r6
    unsigned int v2;  // r4
    int v3;  // r0
    unsigned short v4;  // r0

    v0 = sub_801c959(a1 * 32);
    v1 = sub_801c795(0x4c44e000, v0, a2, a3);
    v2 = sub_801c919(v1, v0, a2, a3) & 0xffff;
    v3 = sub_801cb27(sub_801c959(v2), v1);
    v4 = sub_801c919(sub_801c981(v3, 0x41800000, a2, a3), 0x41800000, a2, a3);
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
    sub_801a4b7(3, 3, 52, 2);
    return;
}


// ===== 0x801a9b1 size 98
extern unsigned int GPIOA_004;
extern unsigned int GPIOA_00C;
extern unsigned int GPIOC_004;
extern unsigned int GPIOC_00C;
extern unsigned int RCC_018;

void sub_801a9b1(void)
{
    RCC_018 = RCC_018 | 4;
    RCC_018 = RCC_018 | 16;
    GPIOA_004 = GPIOA_004 & 0xfffffff0;
    GPIOA_004 = GPIOA_004 | 3;
    GPIOA_00C = GPIOA_00C | 0x100;
    GPIOC_004 = GPIOC_004 & 0xffffff0f;
    GPIOC_004 = GPIOC_004 | 48;
    GPIOC_00C = GPIOC_00C | 0x200;
    return;
}


// ===== 0x801aa13 size 30
extern unsigned int GPIOC_000;

unsigned int sub_801aa13(unsigned int a0)
{
    return (a0 != 1 ? sub_801c6b1(&GPIOC_000, 0x200) : sub_801c6b5(&GPIOC_000, a0 * 0x200));
}


// ===== 0x801aa31 size 34
extern unsigned int GPIOA_000;

unsigned int sub_801aa31(unsigned int a0)
{
    return (a0 != 1 ? sub_801c6b1(&GPIOA_000, 0x100) : sub_801c6b5(&GPIOA_000, a0 * 0x100));
}


// ===== 0x801aa65 size 28
extern unsigned int IWDG_000;
extern unsigned int IWDG_004;
extern unsigned int IWDG_008;

int sub_801aa65(unsigned int a0, unsigned int a1)
{
    IWDG_000 = 0x5555;
    IWDG_004 = a0;
    IWDG_008 = a1;
    IWDG_000 = 0xaaaa;
    IWDG_000 = 0xcccc;
    return a0;
}


// ===== 0x801aa81 size 10
extern unsigned int IWDG_000;

unsigned int sub_801aa81(void)
{
    IWDG_000 = 0xaaaa;
    return 0xaaaa;
}


// ===== 0x801aa8b size 134
extern char g_2000013e;
extern unsigned int WWDG_000;
extern unsigned int WWDG_004;
extern unsigned int RCC_01C;

void sub_801aa8b(char a0, unsigned int a1, unsigned int a2)
{
    RCC_01C = RCC_01C | 0x800;
    g_2000013e = a0 & g_2000013e;
    WWDG_004 = WWDG_004 | a2 * 128;
    WWDG_004 = WWDG_004 | 0x200;
    WWDG_004 = WWDG_004 & 0xff80;
    WWDG_004 = WWDG_004 | a1;
    WWDG_000 = WWDG_000 | g_2000013e | 128;
    sub_801a4b7(2, 3, 0, 2);
    return;
}


// ===== 0x801ab11 size 20
extern unsigned int WWDG_000;

int sub_801ab11(unsigned int a0)
{
    WWDG_000 = WWDG_000 | a0 & 127;
    return a0;
}


// ===== 0x801ab25 size 58
extern char g_2000013e;
extern unsigned int WWDG_000;
extern unsigned int WWDG_004;
extern unsigned int WWDG_008;
extern unsigned int BB_GPIOC_00C_bit9;

unsigned int WWDG_IRQHandler(void)
{
    if ((int)(WWDG_004 & 127) > (int)(WWDG_000 & 127))
        sub_801ab11(g_2000013e);
    WWDG_008 = 0;
    BB_GPIOC_00C_bit9 = (BB_GPIOC_00C_bit9 ? 0 : 1);
    return BB_GPIOC_00C_bit9;
}


// ===== 0x801ab85 size 6
extern unsigned int g_200000ac;

int sub_801ab85(unsigned int a0, unsigned int a1)
{
    return g_200000ac;
}


// ===== 0x801ab8b size 342
extern unsigned int g_200000a8;
extern unsigned int g_200000b0;
extern unsigned int g_200000b4;
extern char g_20000121;
extern unsigned int g_20000124;
extern char g_20000128;
extern char g_20000150;
extern char g_20000151;
extern unsigned int g_20000154;
extern unsigned int g_20000158;
extern char g_2000015c;
extern char g_2000015d;
extern char g_2000015e;
extern char g_2000015f;
extern unsigned short TIM3_010;

unsigned int TIM3_IRQHandler_button_debounce(void)
{
    unsigned int v0;  // r0

    if (TIM3_010 & 1)
    {
        if (g_20000128 == 1 && g_200000b0 - g_200000b4 > 500)
        {
            g_20000121 = 1;
            g_20000128 = 0;
            g_200000a8 = g_20000124;
        }
        if (g_20000150 && sub_801be0f())
            g_20000154 = g_20000154 + 1;
        if (g_20000151 && sub_801be2b())
            g_20000158 = g_20000158 + 1;
        if (!g_20000150 || sub_801be0f())
        {
LABEL_801ac43:
        }
        else if (g_20000154 >= 300)
        {
            g_2000015c = 0;
            g_2000015d = 1;
            g_20000154 = 0;
            g_20000150 = 0;
        }
        else if (300 > g_20000154 && g_20000154 > 40)
        {
            g_2000015c = 1;
            g_2000015d = 0;
            g_20000154 = 0;
            g_20000150 = 0;
            goto LABEL_801ac43;
        }
        else if (40 > g_20000154)
        {
            g_2000015c = 0;
            g_2000015d = 0;
            g_20000154 = 0;
            g_20000150 = 0;
        }
        if (!g_20000151 || sub_801be2b())
            goto LABEL_801ac8b;
        if (g_20000158 >= 300)
        {
            g_2000015e = 0;
            g_2000015f = 1;
            g_20000158 = 0;
            g_20000151 = 0;
            goto LABEL_801ac8b;
        }
        else if (300 > g_20000158 && g_20000158 > 40)
        {
            g_2000015e = 1;
            g_2000015f = 0;
            g_20000158 = 0;
            g_20000151 = 0;
        }
        else if (40 > g_20000158)
        {
            g_2000015e = 0;
            g_2000015f = 0;
            g_20000158 = 0;
            g_20000151 = 0;
        }
    }
    else
    {
LABEL_801ac8b:
    }
    v0 = TIM3_010;
    TIM3_010 = (unsigned short)v0 & 0xfffe;
    return v0 & 0xfffe;
}


// ===== 0x801ace1 size 96
extern unsigned short TIM3_000;
extern unsigned short TIM3_00C;
extern unsigned short TIM3_028;
extern unsigned short TIM3_02C;
extern unsigned int RCC_01C;

void sub_801ace1(unsigned short a0, unsigned short a1)
{
    RCC_01C = RCC_01C | 2;
    TIM3_02C = a0;
    TIM3_028 = a1;
    TIM3_00C = TIM3_00C | 1;
    TIM3_00C = TIM3_00C | 64;
    TIM3_000 = TIM3_000 | 1;
    sub_801a4b7(1, 3, 29, 2);
    return;
}


// ===== 0x801ad89 size 114
extern char g_801d4d0;

unsigned int sub_801ad89(int a0, int a1, unsigned short a2)
{
    unsigned int v0;  // r1
    unsigned int v1;  // r2

    v0 = a0 - 100 * a0 / 100 & 0xff;
    if ((a0 / 100 & 0xff) > 19)
        v0 = v0 + 100 & 0xff;
    v1 = *(&(&g_801d4d0)[a1] - 1) + (v0 + (int)v0 / 4 - 7 * (int)(v0 + (int)v0 / 4) / 7 & 0xffff) + a2 & 0xffff;
    if (v0 == (int)v0 / 4 * 4 && 3 > a1)
        v1 = v1 - 1 & 0xffff;
    return v1 - 7 * (int)v1 / 7 & 0xff;
}


// ===== 0x801adfb size 58
unsigned int sub_801adfb(unsigned int a0)
{
    return (a0 != (int)a0 / 4 * 4 ? 0 : a0 - 100 * (int)a0 / 100 ? 1 : a0 - 400 * (int)a0 / 400 ? 0 : 1);
}


// ===== 0x801ae35 size 236
typedef struct st_801ae35_0 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned short field_8;
} st_801ae35_0;

extern char g_801d4dc;
extern unsigned short g_20000140;
extern void g_2000361c;
extern char g_2000361d;
extern char g_2000361e;
extern unsigned short g_20003620;
extern char g_20003622;
extern char g_20003623;
extern void g_20003624;

void sub_801ae35(st_801ae35_0 *a0)
{
    unsigned int v0;  // r6
    unsigned int iter;  // r4
    unsigned int i;  // r5
    unsigned int j;  // r5
    unsigned int v4;  // r0

    v0 = *(short *)0x40002818 * 0x10000 + *(short *)0x4000281c;
    iter = v0 / 86400;
    if (g_20000140 != iter)
    {
        g_20000140 = iter;
        for (i = 1970; 364 < iter; i = i + 1 & 0xffff)
        {
            if (sub_801adfb(i))
            {
                if (iter < 366)
                    break;
                iter -= 366;
            }
            else
            {
                iter -= 365;
            }
        }
        g_20003620 = i;
        for (j = 0; 28 <= iter; j = j + 1 & 0xffff)
        {
            if (sub_801adfb(g_20003620) && j == 1)
            {
                if (iter < 29)
                    break;
                iter -= 29;
            }
            else
            {
                if (iter < (&g_801d4dc)[j])
                    break;
                iter -= (&g_801d4dc)[j];
            }
        }
        g_20003622 = (char)j + 1;
        g_20003623 = (char)iter + 1;
    }
    g_2000361c = 21;
    g_2000361d = 22;
    v4 = v0 - 86400 * v0 / 86400 - 3600 * (v0 - 86400 * v0 / 86400) / 3600;
    g_2000361e = v4 - 60 * v4 / 60;
    g_20003624 = sub_801ad89(g_20003620, g_20003622, g_20003623);
    a0->field_0 = *(int *)&g_2000361c;
    a0->field_4 = *(int *)&g_20003620;
    a0->field_8 = *(short *)&g_20003624;
    return;
}


// ===== 0x801af21 size 244
extern char g_801d4dc;
extern unsigned short RTC_004;
extern unsigned short RTC_018;
extern unsigned short RTC_01C;
extern unsigned int PWR_000;
extern unsigned int RCC_01C;

unsigned int sub_801af21(unsigned int a0, char a1, unsigned short a2, unsigned short a3, unsigned short a4, unsigned short a5)
{
    unsigned int iter;  // r3
    unsigned int i;  // r4
    unsigned int j;  // r4

    iter = 0;
    if ((int)a0 < 1970)
    {
        return 1;
    }
    else if ((int)a0 > 2099)
    {
        return 1;
    }
    else
    {
        for (i = 1970; (int)i < (int)a0; i = i + 1 & 0xffff)
        {
            iter = (!sub_801adfb(i) ? iter + 31536000 : iter + 0x1e28500);
        }
        for (j = 0; (int)j < a1 - 1; j = j + 1 & 0xffff)
        {
            iter += (&g_801d4dc)[j] * 86400;
            if (sub_801adfb(a0) && j == 1)
                iter += 86400;
        }
        RCC_01C = RCC_01C | 0x10000000;
        RCC_01C = RCC_01C | 0x8000000;
        PWR_000 = PWR_000 | 0x100;
        RTC_004 = RTC_004 | 16;
        RTC_01C = (unsigned short)iter + (a2 - 1) * 20864 + a3 * 3600 + a4 * 60 + a5;
        RTC_018 = 0;
        RTC_004 = RTC_004 & 0xffef;
        do
        { } while (!(RTC_004 & 32));
        return 0;
    }
}


// ===== 0x801b015 size 36
unsigned int sub_801b015(char *a0, char *i, unsigned int a2)
{
    unsigned int v0;  // r4
    char *v1;  // r3
    char *v2;  // r1

    for (v0 = 0; (int)v0 < (int)a2; i = v2)
    {
        v1 = a0 + 1;
        v2 = i + 1;
        if (*a0 != *i)
            return 0;
        v0 = v0 + 1 & 0xff;
        a0 = v1;
    }
    return 1;
}


// ===== 0x801b039 size 256
typedef struct st_801b039_7 {
    char padding_0[1];
    char field_1;
} st_801b039_7;

typedef struct st_801b039_8 {
    char padding_0[3];
    char field_3;
} st_801b039_8;

typedef struct st_801b039_5 {
    char padding_0[4];
    char field_4;
} st_801b039_5;

typedef struct st_801b039_6 {
    char padding_0[5];
    char field_5;
} st_801b039_6;

typedef struct st_801b039_9 {
    char padding_0[6];
    char field_6;
} st_801b039_9;

typedef struct st_801b039_1 {
    char padding_0[7];
    char field_7;
} st_801b039_1;

typedef struct st_801b039_2 {
    char padding_0[8];
    char field_8;
} st_801b039_2;

typedef struct st_801b039_3 {
    char padding_0[9];
    char field_9;
} st_801b039_3;

typedef struct st_801b039_4 {
    char padding_0[10];
    char field_a;
} st_801b039_4;

typedef struct st_801b039_0 {
    char field_0;
} st_801b039_0;


void sub_801b039(unsigned int a0, unsigned int a1)
{
    unsigned int i;  // r4
    unsigned int j;  // r4
    unsigned int v0;  // [bp-0x2c]
    char v1[4];  // [bp-0x24]

    v0 = a1;
    for (i = 0; (int)i < 3; i = i + 1 & 0xff)
    {
        v1[i] = *(char *)(*(int *)0x20000144 + i);
    }
    for (j = 0; (int)j < 12 && !sub_801b015(3 * j + 134337768, v1, 3); j = j + 1 & 0xff);
    sub_801af21((*(char *)(*(int *)0x20000144 + 7) - 48) * 1000 + 100 * (*(char *)(*(int *)0x20000144 + 8) - 48) + 10 * (*(char *)(*(int *)0x20000144 + 9) - 48) + *(char *)(*(int *)0x20000144 + 10) - 48, (char)j + 1, (*(char *)(*(int *)0x20000144 + 4) != 32 ? (unsigned short)(*(char *)(*(int *)0x20000144 + 5) + 10 * (*(char *)(*(int *)0x20000144 + 4) - 48) - 48) & 0xff : *(char *)(*(int *)0x20000144 + 5) - 48), *(char *)(*(int *)0x20000148 + 1) + 10 * (*(char *)*(int *)0x20000148 - 48) - 48, *(char *)(*(int *)0x20000148 + 4) + 10 * (*(char *)(*(int *)0x20000148 + 3) - 48) - 48 & 0xff, *(char *)(*(int *)0x20000148 + 7) + 10 * (*(char *)(*(int *)0x20000148 + 6) - 48) - 48 & 0xff);
    return;
}


// ===== 0x801b139 size 326
typedef struct st_801ae35_0 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned short field_8;
} st_801ae35_0;

extern unsigned short RTC_000;
extern unsigned short RTC_004;
extern unsigned short RTC_008;
extern unsigned short RTC_00C;
extern unsigned short BKP_004;
extern unsigned int PWR_000;
extern unsigned int RCC_01C;
extern unsigned int RCC_020;

unsigned int sub_801b139(unsigned int a0, unsigned int a1)
{
    unsigned int v1;  // r4
    st_801ae35_0 v0;  // [bp-0x18]

    v0.field_0 = a1;
    v1 = 0;
    if (BKP_004 != 0x5050)
    {
        RCC_01C = RCC_01C | 0x10000000;
        RCC_01C = RCC_01C | 0x8000000;
        PWR_000 = PWR_000 | 0x100;
        RCC_020 = RCC_020 | 0x10000;
        RCC_020 = RCC_020 & 0xfffeffff;
        RCC_020 = RCC_020 | 1;
        while (!(RCC_020 & 2) && (int)v1 < 250)
        {
            v1 = v1 + 1 & 0xff;
            sub_801a40d(10);
        }
        if ((int)v1 >= 250)
            return 1;
        RCC_020 = RCC_020 | 0x100;
        RCC_020 = RCC_020 | 0x8000;
        do
        { } while (!(RTC_004 & 32));
        do
        { } while (!(RTC_004 & 8));
        RTC_000 = RTC_000 | 1;
        do
        { } while (!(RTC_004 & 32));
        RTC_004 = RTC_004 | 16;
        RTC_008 = 0;
        RTC_00C = 0x7fff;
        sub_801b039(0x7fff, 0x40002000);
        RTC_004 = RTC_004 & 0xffef;
        do
        { } while (!(RTC_004 & 32));
        BKP_004 = 0x5050;
    }
    else
    {
        do
        { } while (!(RTC_004 & 8));
        RTC_000 = RTC_000 | 1;
        do
        { } while (!(RTC_004 & 32));
    }
    sub_801a4b7(0, 0, 3, 2);
    sub_801ae35(&v0);
    return 0;
}


// ===== 0x801b2cb size 74
typedef struct st_801ae35_0 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned short field_8;
} st_801ae35_0;

extern unsigned short RTC_004;

int RTC_IRQHandler(unsigned int a0, unsigned int a1)
{
    st_801ae35_0 v0;  // [bp-0x10]

    v0.field_0 = a1;
    if (RTC_004 & 1)
        sub_801ae35(&v0);
    if (RTC_004 & 2)
        RTC_004 = RTC_004 & 0xfffd;
    RTC_004 = RTC_004 & 0xffa;
    do
    { } while (!(RTC_004 & 32));
    return RTC_004;
}


// ===== 0x801b325 size 20
extern unsigned int RCC_00C;

void sub_801b325(void)
{
    RCC_00C = RCC_00C | 508;
    sub_801a64b();
    return;
}


// ===== 0x801b339 size 72
extern unsigned int BB_GPIOA_00C_bit8;

unsigned int sub_801b339(void)
{
    unsigned int v0;  // r5
    unsigned int v1;  // r4

    v0 = 0;
    v1 = 0;
    BB_GPIOA_00C_bit8 = 0;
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
            {
                BB_GPIOA_00C_bit8 = 1;
                return 0;
            }
        }
        sub_801a40d(30);
        if ((int)v0 >= 100)
        {
            BB_GPIOA_00C_bit8 = 0;
            return 1;
        }
    }
}


// ===== 0x801b381 size 20
extern unsigned int EXTI_014;

int EXTI0_IRQHandler(void)
{
    unsigned int v0;  // r0

    EXTI_014 = 1;
    v0 = sub_801b339();
    if (!v0)
        return v0;
    return (unsigned int)sub_801b325();
}


// ===== 0x801b395 size 90
extern unsigned int GPIOA_000;
extern unsigned int RCC_018;

void sub_801b395(void)
{
    RCC_018 = RCC_018 | 4;
    RCC_018 = RCC_018 | 1;
    GPIOA_000 = GPIOA_000 & 0xfffffff0;
    GPIOA_000 = GPIOA_000 | 8;
    sub_801a551(0, 0, 2);
    if (!sub_801b339())
        sub_801a64b();
    sub_801a4b7(2, 2, 6, 2);
    return;
}


// ===== 0x801b409 size 130
typedef struct st_801b409_0 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned int field_8;
    unsigned int field_c;
} st_801b409_0;

extern unsigned short g_2000014e;
extern unsigned int RCC_014;

void dma_config_mem_to_spi(st_801b409_0 *a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    RCC_014 = RCC_014 | 1;
    a0->field_8 = a1;
    a0->field_c = a2;
    g_2000014e = a3;
    a0->field_4 = a3;
    a0->field_0 = 0;
    a0->field_0 = a0->field_0 | 2;
    a0->field_0 = a0->field_0 | 16;
    a0->field_0 = a0->field_0;
    a0->field_0 = a0->field_0;
    a0->field_0 = a0->field_0 | 128;
    a0->field_0 = a0->field_0 | 0x100;
    a0->field_0 = a0->field_0 | 0x400;
    a0->field_0 = a0->field_0 | 0x1000;
    a0->field_0 = a0->field_0;
    sub_801a4b7(1, 1, 13, 1);
    sub_801a4b7(0, 1, 15, 1);
    return;
}


// ===== 0x801b48b size 24
typedef struct st_801b48b_0 {
    unsigned int field_0;
    unsigned int field_4;
} st_801b48b_0;

extern unsigned short g_2000014e;

st_801b48b_0 * dma_restart(st_801b48b_0 *a0)
{
    a0->field_0 = a0->field_0 & 0xfffffffe;
    a0->field_4 = g_2000014e;
    a0->field_0 = a0->field_0 | 1;
    return a0;
}


// ===== 0x801b4a3 size 18
extern char g_2000014d;

unsigned int sub_801b4a3(unsigned int a0)
{
    if (a0)
    {
        g_2000014d = 1;
        return a0;
    }
    g_2000014d = 0;
    return a0;
}


// ===== 0x801b4b5 size 32
extern unsigned int DMA1_004;

unsigned int sub_801b4b5(void)
{
    unsigned int v1;  // lr
    unsigned int v2;  // r0
    unsigned int v0;  // [bp-0x4]

    v0 = v1;
    v2 = *(int *)0x40020000;
    if (*(int *)0x40020000 & 0x100)
    {
        DMA1_004 = DMA1_004 | 0x700;
        v2 = sub_801b4a3(1);
    }
    return v2;
}


// ===== 0x801b4d5 size 18
extern char g_2000014c;

unsigned int sub_801b4d5(unsigned int a0)
{
    if (a0)
    {
        g_2000014c = 1;
        return a0;
    }
    g_2000014c = 0;
    return a0;
}


// ===== 0x801b4e7 size 32
extern unsigned int DMA1_004;

unsigned int sub_801b4e7(void)
{
    unsigned int v1;  // lr
    unsigned int v2;  // r0
    unsigned int v0;  // [bp-0x4]

    v0 = v1;
    v2 = *(int *)0x40020000;
    if (*(int *)0x40020000 & 0x20000)
    {
        DMA1_004 = DMA1_004 | 0xe0000;
        v2 = sub_801b4d5(1);
    }
    return v2;
}


// ===== 0x801b507 size 14
extern char g_2000014d;

unsigned int sub_801b507(void)
{
    return (g_2000014d ? 1 : 0);
}


// ===== 0x801b515 size 14
extern char g_2000014c;

unsigned int sub_801b515(void)
{
    return (g_2000014c ? 1 : 0);
}


// ===== 0x801b539 size 8
void sub_801b539(void)
{
    sub_801b6ad();
    return;
}


// ===== 0x801b543 size 84
unsigned int sub_801b543(int a0)
{
    unsigned int v0;  // r0

    sub_801b6e5();
    sub_801b875(160);
    sub_801b77b();
    sub_801b875(a0 >> 8);
    sub_801b77b();
    sub_801b875(a0 % 0x100 & 0xff);
    sub_801b77b();
    sub_801b6e5();
    sub_801b875(161);
    sub_801b77b();
    v0 = sub_801b8dd(0);
    sub_801b731();
    return v0;
}


// ===== 0x801b597 size 76
void sub_801b597(int a0, int a1)
{
    sub_801b6e5();
    sub_801b875(160);
    sub_801b77b();
    sub_801b875(a0 >> 8);
    sub_801b77b();
    sub_801b875(a0 % 0x100 & 0xff);
    sub_801b77b();
    sub_801b875(a1);
    sub_801b77b();
    sub_801b731();
    sub_801a40d(10);
    return;
}


// ===== 0x801b5e3 size 42
unsigned int sub_801b5e3(unsigned int a0, unsigned int a1, unsigned int a2)
{
    unsigned int i;  // r4
    unsigned int v1;  // r0

    i = 0;
    for (v1 = a0; (int)i < (int)a2; i = i + 1 & 0xff)
    {
        sub_801b597(a0 + i & 0xffff, a1 >> ((char)i * 8 & 31) & (int)((i * 8 & 0xff) - 32) >> 31 & 0xff);
    }
    return v1;
}


// ===== 0x801b60d size 44
unsigned int sub_801b60d(unsigned short a0, unsigned int a1)
{
    unsigned int v0;  // r6
    unsigned int i;  // r5

    v0 = 0;
    for (i = 0; (int)i < (int)a1; i = i + 1 & 0xff)
    {
        v0 = v0 * 0x100 + sub_801b543(a0 + a1 - i - 1 & 0xffff);
    }
    return v0;
}


// ===== 0x801b639 size 46
unsigned int sub_801b639(void)
{
    if (sub_801b543(0xff) != 0x55)
    {
        sub_801b597(0xff, 0x55);
        return (sub_801b543(0xff) != 0x55 ? 1 : 0);
    }
    return 0;
}


// ===== 0x801b667 size 34
void sub_801b667(unsigned int a0, char *a1, unsigned int a2)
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
        *v1 = sub_801b543(i);
        v2 = v2 - 1 & 0xffff;
        v1 = v4;
    }
    return;
}


// ===== 0x801b689 size 36
unsigned int eeprom_write(unsigned int a0, char *a1, unsigned int a2)
{
    unsigned int v0;  // r6

    while (1)
    {
        v0 = a2 - 1 & 0xffff;
        if (!a2)
            break;
        sub_801b597(a0, *a1);
        a0 = a0 + 1 & 0xffff;
        a1 += 1;
        a2 = v0;
    }
    return a2;
}


// ===== 0x801b6ad size 56
extern unsigned int GPIOB_000;
extern unsigned int GPIOB_00C;
extern unsigned int RCC_018;

void sub_801b6ad(void)
{
    RCC_018 = RCC_018 | 16;
    GPIOB_000 = GPIOB_000 & 0xffffff;
    GPIOB_000 = GPIOB_000 | 0x33000000;
    GPIOB_00C = GPIOB_00C | 192;
    return;
}


// ===== 0x801b6e5 size 76
extern unsigned int GPIOB_000;
extern unsigned int BB_GPIOB_00C_bit6;
extern unsigned int BB_GPIOB_00C_bit7;

void sub_801b6e5(void)
{
    GPIOB_000 = GPIOB_000 & 0xfffffff;
    GPIOB_000 = GPIOB_000 | 0x30000000;
    BB_GPIOB_00C_bit7 = 1;
    BB_GPIOB_00C_bit6 = 1;
    sub_801a443(4);
    BB_GPIOB_00C_bit7 = 0;
    sub_801a443(4);
    BB_GPIOB_00C_bit6 = 0;
    return;
}


// ===== 0x801b731 size 74
extern unsigned int GPIOB_000;
extern unsigned int BB_GPIOB_00C_bit6;
extern unsigned int BB_GPIOB_00C_bit7;

void sub_801b731(void)
{
    GPIOB_000 = GPIOB_000 & 0xfffffff;
    GPIOB_000 = GPIOB_000 | 0x30000000;
    BB_GPIOB_00C_bit6 = 0;
    BB_GPIOB_00C_bit7 = 0;
    sub_801a443(4);
    BB_GPIOB_00C_bit6 = 1;
    BB_GPIOB_00C_bit7 = 1;
    sub_801a443(4);
    return;
}


// ===== 0x801b77b size 90
extern unsigned int GPIOB_000;
extern unsigned int BB_GPIOB_00C_bit6;
extern unsigned int BB_GPIOB_00C_bit7;

unsigned int sub_801b77b(void)
{
    unsigned int v0;  // r4

    v0 = 0;
    GPIOB_000 = GPIOB_000 & 0xfffffff;
    GPIOB_000 = GPIOB_000 | 0x80000000;
    BB_GPIOB_00C_bit7 = 1;
    sub_801a443(1);
    BB_GPIOB_00C_bit6 = 1;
    sub_801a443(1);
    while (*(int *)0x4221811c)
    {
        v0 = v0 + 1 & 0xff;
        if ((int)v0 > 250)
        {
            sub_801b731();
            return 1;
        }
    }
    BB_GPIOB_00C_bit6 = 0;
    return *(int *)0x4221811c;
}


// ===== 0x801b7d5 size 80
extern unsigned int GPIOB_000;
extern unsigned int BB_GPIOB_00C_bit6;
extern unsigned int BB_GPIOB_00C_bit7;

void sub_801b7d5(void)
{
    BB_GPIOB_00C_bit6 = 0;
    GPIOB_000 = GPIOB_000 & 0xfffffff;
    GPIOB_000 = GPIOB_000 | 0x30000000;
    BB_GPIOB_00C_bit7 = 0;
    sub_801a443(2);
    BB_GPIOB_00C_bit6 = 1;
    sub_801a443(2);
    BB_GPIOB_00C_bit6 = 0;
    return;
}


// ===== 0x801b825 size 80
extern unsigned int GPIOB_000;
extern unsigned int BB_GPIOB_00C_bit6;
extern unsigned int BB_GPIOB_00C_bit7;

void sub_801b825(void)
{
    BB_GPIOB_00C_bit6 = 0;
    GPIOB_000 = GPIOB_000 & 0xfffffff;
    GPIOB_000 = GPIOB_000 | 0x30000000;
    BB_GPIOB_00C_bit7 = 1;
    sub_801a443(2);
    BB_GPIOB_00C_bit6 = 1;
    sub_801a443(2);
    BB_GPIOB_00C_bit6 = 0;
    return;
}


// ===== 0x801b875 size 104
extern unsigned int GPIOB_000;
extern unsigned int BB_GPIOB_00C_bit6;
extern unsigned int BB_GPIOB_00C_bit7;

void sub_801b875(unsigned int a0)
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
        sub_801a443(2);
        BB_GPIOB_00C_bit6 = 1;
        sub_801a443(2);
        BB_GPIOB_00C_bit6 = 0;
        sub_801a443(2);
    }
    return;
}


// ===== 0x801b8dd size 106
extern unsigned int GPIOB_000;
extern unsigned int BB_GPIOB_00C_bit6;

unsigned int sub_801b8dd(unsigned int a0)
{
    unsigned int v0;  // r4
    unsigned int i;  // r6

    v0 = 0;
    GPIOB_000 = GPIOB_000 & 0xfffffff;
    GPIOB_000 = GPIOB_000 | 0x80000000;
    for (i = 0; (int)i < 8; i = i + 1 & 0xff)
    {
        BB_GPIOB_00C_bit6 = 0;
        sub_801a443(2);
        BB_GPIOB_00C_bit6 = 1;
        v0 = v0 * 0x2000000 >> 24;
        if (*(int *)0x4221811c)
            v0 = v0 + 1 & 0xff;
        sub_801a443(1);
    }
    if (a0)
    {
        sub_801b7d5();
        return v0;
    }
    sub_801b825();
    return v0;
}


// ===== 0x801b965 size 198
extern unsigned int GPIOA_000;
extern unsigned short SPI1_000;
extern unsigned short SPI1_004;
extern unsigned int RCC_018;

void sub_801b965(void)
{
    RCC_018 = RCC_018 | 4;
    RCC_018 = RCC_018 | 0x1000;
    RCC_018 = RCC_018 | 1;
    GPIOA_000 = GPIOA_000 & 0xfffff;
    GPIOA_000 = GPIOA_000 | 0xbbb00000;
    SPI1_000 = SPI1_000 | 0x8000;
    SPI1_000 = SPI1_000 | 0x4000;
    SPI1_000 = SPI1_000 | 0x800;
    SPI1_000 = SPI1_000;
    SPI1_000 = SPI1_000 | 0x200;
    SPI1_000 = SPI1_000 | 0x100;
    SPI1_000 = SPI1_000 | 4;
    SPI1_000 = SPI1_000 | 0x800;
    SPI1_000 = SPI1_000 | 2;
    SPI1_000 = SPI1_000 | 1;
    SPI1_000 = SPI1_000 | 24;
    SPI1_000 = SPI1_000;
    SPI1_000 = SPI1_000 | 64;
    SPI1_004 = SPI1_004 | 2;
    return;
}


// ===== 0x801ba2b size 232
extern unsigned short SPI2_000;
extern unsigned short SPI2_004;
extern unsigned int GPIOB_004;
extern unsigned int RCC_018;
extern unsigned int RCC_01C;

void sub_801ba2b(void)
{
    RCC_018 = RCC_018 | 8;
    RCC_01C = RCC_01C | 0x4000;
    GPIOB_004 = GPIOB_004 & 0xfffff;
    GPIOB_004 = GPIOB_004 | 0xbbb00000;
    SPI2_000 = 0;
    SPI2_000 = SPI2_000 | 0x8000;
    SPI2_000 = SPI2_000 | 0x4000;
    SPI2_000 = SPI2_000 | 0x800;
    SPI2_000 = SPI2_000;
    SPI2_000 = SPI2_000 | 0x200;
    SPI2_000 = SPI2_000 | 0x100;
    SPI2_000 = SPI2_000;
    SPI2_000 = SPI2_000 | 16;
    SPI2_000 = SPI2_000 | 4;
    SPI2_000 = SPI2_000 | 2;
    SPI2_000 = SPI2_000 | 1;
    SPI2_000 = SPI2_000 | 64;
    SPI2_004 = SPI2_004 | 2;
    return;
}


// ===== 0x801bb13 size 234
extern unsigned short g_40003c00;
extern unsigned short g_40003c04;
extern unsigned int GPIOB_000;
extern unsigned int RCC_018;
extern unsigned int RCC_01C;

void sub_801bb13(void)
{
    RCC_018 = RCC_018 | 8;
    RCC_01C = RCC_01C | 0x8000;
    GPIOB_000 = GPIOB_000 & 0xff000fff;
    GPIOB_000 = GPIOB_000 | 0xbbb000;
    g_40003c00 = 0;
    g_40003c00 = g_40003c00 | 0x8000;
    g_40003c00 = g_40003c00 | 0x4000;
    g_40003c00 = g_40003c00 | 0x800;
    g_40003c00 = g_40003c00;
    g_40003c00 = g_40003c00 | 0x200;
    g_40003c00 = g_40003c00 | 0x100;
    g_40003c00 = g_40003c00;
    g_40003c00 = g_40003c00 | 16;
    g_40003c00 = g_40003c00 | 4;
    g_40003c00 = g_40003c00 | 2;
    g_40003c00 = g_40003c00 | 1;
    g_40003c00 = g_40003c00 | 64;
    g_40003c04 = g_40003c04 | 2;
    return;
}


// ===== 0x801bbfd size 86
extern unsigned short SPI1_000;

unsigned int sub_801bbfd(unsigned int a0)
{
    SPI1_000 = SPI1_000 & 0xffc7;
    if (!a0)
    {
        SPI1_000 = SPI1_000;
    }
    else if (a0 == 1)
    {
        SPI1_000 = SPI1_000 | 16;
    }
    else if (a0 == 2)
    {
        SPI1_000 = SPI1_000 | 24;
    }
    else
    {
        SPI1_000 = SPI1_000 | 56;
    }
    SPI1_000 = SPI1_000 | 64;
    return a0;
}


// ===== 0x801bc53 size 66
extern unsigned short SPI1_00C;

unsigned int sub_801bc53(unsigned short a0)
{
    unsigned int v0;  // r1
    unsigned int v1;  // r1

    v0 = 0;
    while (!(*(short *)0x40013008 & 2))
    {
        v0 = v0 + 1 & 0xff;
        if ((int)v0 > 200)
            return 0;
    }
    SPI1_00C = a0;
    v1 = 0;
    while (!(*(short *)0x40013008 & 1))
    {
        v1 = v1 + 1 & 0xff;
        if ((int)v1 > 200)
            return 0;
    }
    return SPI1_00C & 0xff;
}


// ===== 0x801bc95 size 32
extern unsigned short SPI1_00C;

unsigned int sub_801bc95(void)
{
    unsigned int v0;  // r1
    unsigned int v1;  // r0
    unsigned int v2;  // r0

    v0 = 0;
    while (!(*(short *)0x40013008 & 2))
    {
        v0 = v0 + 1 & 0xff;
        if ((int)v0 > 200)
            return v1;
    }
    SPI1_00C = v2;
    return v2;
}


// ===== 0x801bcb5 size 32
extern unsigned short g_40003c0c;

unsigned int sub_801bcb5(unsigned int a0, unsigned int a1)
{
    unsigned int v0;  // r1

    v0 = 0;
    while (!(*(short *)0x40003c08 & 2))
    {
        v0 = v0 + 1 & 0xff;
        if ((int)v0 > 200)
            return a0;
    }
    g_40003c0c = a0;
    return a0;
}


// ===== 0x801bd15 size 18
extern char g_2000015c;

unsigned int sub_801bd15(unsigned int a0)
{
    if (a0)
    {
        g_2000015c = 1;
        return a0;
    }
    g_2000015c = 0;
    return a0;
}


// ===== 0x801bd27 size 18
extern char g_2000015e;

unsigned int sub_801bd27(unsigned int a0)
{
    if (a0)
    {
        g_2000015e = 1;
        return a0;
    }
    g_2000015e = 0;
    return a0;
}


// ===== 0x801bd39 size 14
extern char g_2000015c;

int sub_801bd39(void)
{
    unsigned int v0;  // r0

    v0 = g_2000015c;
    if (g_2000015c != 1)
        v0 = 0;
    return v0;
}


// ===== 0x801bd47 size 14
extern char g_2000015e;

int sub_801bd47(void)
{
    unsigned int v0;  // r0

    v0 = g_2000015e;
    if (g_2000015e != 1)
        v0 = 0;
    return v0;
}


// ===== 0x801bd57 size 94
extern char g_20000150;
extern char g_20000151;
extern char g_2000015c;
extern char g_2000015d;
extern char g_2000015e;
extern char g_2000015f;
extern unsigned int EXTI_014;

unsigned int EXTI9_5_IRQHandler_buttons(void)
{
    unsigned int v0;  // r0

    v0 = EXTI_014;
    if (v0 & 64 && !(v0 & 128) && !g_2000015c && !g_2000015d && !g_20000150)
        g_20000150 = 1;
    if (v0 & 128 && !(v0 & 64) && !g_2000015e && !g_2000015f && !g_20000151)
        g_20000151 = 1;
    EXTI_014 = 64;
    EXTI_014 = 128;
    return v0;
}


// ===== 0x801bdb5 size 90
extern unsigned int GPIOC_000;
extern unsigned int GPIOC_00C;
extern unsigned int RCC_018;

void sub_801bdb5(void)
{
    RCC_018 = RCC_018 | 16;
    GPIOC_000 = GPIOC_000 & 0xfffff0;
    GPIOC_000 = GPIOC_000 | 0x88000000;
    GPIOC_00C = GPIOC_00C | 64;
    GPIOC_00C = GPIOC_00C | 128;
    sub_801a551(2, 6, 1);
    sub_801a551(2, 7, 1);
    sub_801a4b7(2, 1, 23, 2);
    return;
}


// ===== 0x801be0f size 28
extern unsigned short g_20000160;

unsigned int sub_801be0f(void)
{
    g_20000160 = *(int *)0x40011008;
    return ((g_20000160 & 64) != 64 ? 1 : 0);
}


// ===== 0x801be2b size 28
extern unsigned short g_20000160;

unsigned int sub_801be2b(void)
{
    g_20000160 = *(int *)0x40011008;
    return ((g_20000160 & 128) != 128 ? 1 : 0);
}


// ===== 0x801be79 size 22
unsigned int sub_801be79(unsigned int a0)
{
    unsigned int i;  // r1
    unsigned int j;  // r2

    for (i = 0; i < 10; i += 1)
    {
        for (j = 0; j < a0; j += 1);
    }
    return a0;
}


// ===== 0x801be8f size 40
extern unsigned int GPIOB_000;

void sub_801be8f(void)
{
    unsigned short v0;  // [bp-0x8]
    char v1;  // [bp-0x6]
    char v2;  // [bp-0x5]

    sub_801c6b9(8, 1);
    v0 = 0xc00;
    v2 = 20;
    v1 = 3;
    sub_801c611(&GPIOB_000, &v0);
    return;
}


// ===== 0x801beb7 size 30
extern unsigned int GPIOB_000;

void sub_801beb7(unsigned int a0)
{
    if (!a0)
    {
        sub_801c6b1(&GPIOB_000, 0x400);
        return;
    }
    sub_801c6b5(&GPIOB_000, 0x400);
    return;
}


// ===== 0x801bed5 size 30
extern unsigned int GPIOB_000;

void sub_801bed5(unsigned int a0)
{
    if (!a0)
    {
        sub_801c6b1(&GPIOB_000, 0x800);
        return;
    }
    sub_801c6b5(&GPIOB_000, 0x800);
    return;
}


// ===== 0x801bef3 size 18
unsigned int sub_801bef3(void)
{
    return (!(*(int *)0x40010c08 & 0x800) ? 0 : 1);
}


// ===== 0x801bf05 size 46
void sub_801bf05(void)
{
    sub_801beb7(1);
    sub_801bed5(1);
    sub_801be79(10);
    sub_801bed5(0);
    sub_801be79(10);
    sub_801beb7(0);
    sub_801be79(10);
    return;
}


// ===== 0x801bf33 size 46
void sub_801bf33(void)
{
    sub_801bed5(0);
    sub_801beb7(1);
    sub_801be79(10);
    sub_801bed5(1);
    sub_801be79(10);
    sub_801beb7(0);
    sub_801be79(10);
    return;
}


// ===== 0x801bf61 size 102
void sub_801bf61(unsigned int a0)
{
    unsigned int i;  // r5

    sub_801beb7(0);
    for (i = 0; (int)i < 8; i = i + 1 & 0xff)
    {
        if (a0 & 128)
            sub_801bed5(1);
        else
            sub_801bed5(0);
        sub_801be79(10);
        sub_801beb7(1);
        sub_801be79(10);
        sub_801beb7(0);
        a0 = a0 * 0x2000000 >> 24;
    }
    sub_801bed5(1);
    sub_801be79(10);
    sub_801beb7(1);
    sub_801be79(10);
    sub_801beb7(0);
    return;
}


// ===== 0x801bfc7 size 68
unsigned int sub_801bfc7(void)
{
    unsigned int v0;  // r4
    unsigned int i;  // r5

    v0 = 0;
    sub_801bed5(1);
    for (i = 0; (int)i < 8; i = i + 1 & 0xff)
    {
        sub_801beb7(1);
        v0 = v0 * 0x2000000 >> 24 | sub_801bef3();
        sub_801beb7(0);
        sub_801be79(10);
    }
    sub_801bed5(1);
    sub_801beb7(0);
    return v0;
}


// ===== 0x801c00b size 174
typedef struct st_801c00b_0 {
    unsigned int field_0;
    unsigned int field_4;
    unsigned short field_8;
} st_801c00b_0;

extern char g_20000162;

void sub_801c00b(st_801c00b_0 *a0, unsigned int a1)
{
    unsigned int i;  // r4
    unsigned int v0;  // [bp-0x18]
    unsigned int v1;  // [bp-0x14]
    unsigned short v2;  // [bp-0x10]

    v0 = a1;
    for (i = 0; (int)i < 7; i = i + 1 & 0xff)
    {
        sub_801bf05();
        sub_801bf61(162);
        sub_801bf61(i + 2 & 0xff);
        sub_801bf05();
        sub_801bf61(163);
        if (7 > i)
        {
            g_20000162 = (char)sub_801bfc7() & 127;
            g_20000162 = (g_20000162 & 15) + (g_20000162 >> 4) * 10;
        }
        sub_801bf33();
    }
    *((char *)&v0 + 2) = g_20000162;
    *((char *)&v0 + 1) = *0x20000163;
    *(char *)&v0 = *0x20000164;
    *(char *)&v2 = *0x20000166;
    *((char *)&v1 + 3) = *0x20000165;
    *((char *)&v1 + 2) = *0x20000167;
    *(unsigned short *)&v1 = *0x20000168;
    a0->field_0 = v0;
    a0->field_4 = v1;
    a0->field_8 = v2;
    return;
}


// ===== 0x801c037 size 8
int sub_801c037(unsigned int a0)
{
}


// ===== 0x801c065 size 38
extern char g_20000163;

int sub_801c065(void)
{
    g_20000163 = (char)sub_801bfc7() & 127;
    g_20000163 = (g_20000163 & 15) + (g_20000163 >> 4) * 10;
}


// ===== 0x801c08b size 38
extern char g_20000164;

int sub_801c08b(void)
{
    g_20000164 = (char)sub_801bfc7() & 63;
    g_20000164 = (g_20000164 & 15) + (g_20000164 >> 4) * 10;
}


// ===== 0x801c0b1 size 38
extern char g_20000165;

int sub_801c0b1(void)
{
    g_20000165 = (char)sub_801bfc7() & 63;
    g_20000165 = (g_20000165 & 15) + (g_20000165 >> 4) * 10;
}


// ===== 0x801c0d7 size 24
extern char g_20000166;

int sub_801c0d7(void)
{
    g_20000166 = (char)sub_801bfc7() & 7;
    if (!g_20000166)
        g_20000166 = 7;
}


// ===== 0x801c0ef size 38
extern char g_20000167;

int sub_801c0ef(void)
{
    g_20000167 = (char)sub_801bfc7() & 31;
    g_20000167 = (g_20000167 & 15) + (g_20000167 >> 4) * 10;
}


// ===== 0x801c117 size 38
extern char g_20000168;

int sub_801c117(void)
{
    g_20000168 = (char)sub_801bfc7() & 127;
    g_20000168 = (g_20000168 & 15) + (g_20000168 >> 4) * 10;
}


// ===== 0x801c197 size 158
void sub_801c197(int a0, int a1, int a2)
{
    int v3;  // r5
    int v4;  // r6
    int v5;  // r7
    unsigned int i;  // r4
    char v0;  // [bp-0x18], Other Possible Types: unsigned int
    char v1;  // [bp-0x17]
    char v2;  // [bp-0x16]

    v3 = a0;
    v4 = a1;
    v5 = a2;
    v0 = 0;
    if (v3 > 23)
        v3 = 23;
    if (v4 > 59)
        v4 = 59;
    if (v5 > 59)
        v5 = 59;
    v0 = (char)(v5 - 10 * v5 / 10) + (char)(v5 / 10) * 16;
    v1 = (char)(v4 - 10 * v4 / 10) + (char)(v4 / 10) * 16;
    v2 = (char)(v3 - 10 * v3 / 10) + (char)(v3 / 10) * 16;
    for (i = 0; (int)i < 3; i = i + 1 & 0xff)
    {
        sub_801bf05();
        sub_801bf61(162);
        sub_801bf61(i + 2 & 0xff);
        sub_801bf61((&v0)[i]);
        sub_801bf33();
        sub_801be79(100);
    }
    return;
}


// ===== 0x801c235 size 174
unsigned int sub_801c235(int a0, int a1, int a2)
{
    int v4;  // r7
    int v5;  // r4
    int v6;  // r5
    unsigned int v7;  // r0
    unsigned int i;  // r6
    char v0;  // [bp-0x1b]
    unsigned int v1;  // [bp-0x18]
    char v2;  // [bp-0x16]
    char v3;  // [bp-0x15]

    v4 = a0;
    v5 = a1;
    v6 = a2;
    v1 = 0;
    if (v4 > 99)
        v4 = 99;
    if (v5 > 12)
        v5 = 12;
    if (1 > v5)
        v5 = 1;
    if (v6 > 31)
        v6 = 31;
    if (1 > v6)
        v6 = 1;
    (&v0)[3] = (char)(v6 - 10 * v6 / 10) + (char)(v6 / 10) * 16;
    v2 = (char)(v5 - 10 * v5 / 10) + (char)(v5 / 10) * 16;
    v3 = (char)(v4 - 10 * v4 / 10) + (char)(v4 / 10) * 16;
    for (i = 3; (int)i < 7; i = i + 1 & 0xff)
    {
        sub_801bf05();
        sub_801bf61(162);
        sub_801bf61(i + 2 & 0xff);
        sub_801bf61((&v0)[i]);
        sub_801bf33();
        sub_801be79(100);
    }
    return v7;
}


// ===== 0x801c309 size 36
void sub_801c309(void)
{
    sub_801bf05();
    sub_801bf61(162);
    sub_801bf61(13);
    sub_801bf61(127);
    sub_801bf33();
    sub_801be79(10);
    return;
}


// ===== 0x801c32d size 36
unsigned int sub_801c32d(void)
{
    sub_801bf05();
    sub_801bf61(162);
    sub_801bf61(13);
    sub_801bf61(128);
    sub_801bf33();
    return sub_801be79(10);
}


// ===== 0x801c351 size 40
void rtc_set_datetime(int a0, int a1, int a2, int a3, int a4, int a5)
{
    sub_801c235(a0, a1, a2);
    sub_801c197(a3, a4, a5);
    return;
}


// ===== 0x801c379 size 56
extern char g_20000163;
extern char g_20000164;
extern char g_20000165;
extern char g_20000167;
extern char g_20000168;

char * sub_801c379(char *a0)
{
    *a0 = g_20000168;
    a0[1] = g_20000167;
    a0[2] = g_20000165;
    a0[3] = g_20000164;
    a0[4] = g_20000163;
    return a0;
}


// ===== 0x801c3c5 size 40
extern unsigned int GPIOC_000;

void sub_801c3c5(void)
{
    unsigned short v0;  // [bp-0x8]
    char v1;  // [bp-0x6]
    char v2;  // [bp-0x5]

    sub_801c6b9(8, 1);
    v0 = 0x100;
    v2 = 16;
    v1 = 3;
    sub_801c611(&GPIOC_000, &v0);
    return;
}


// ===== 0x801c3ed size 14
extern unsigned int GPIOB_000;

int sub_801c3ed(void)
{
    return sub_801c6b5(&GPIOB_000, 0x100);
}


// ===== 0x801c3fb size 14
extern unsigned int GPIOB_000;

void sub_801c3fb(void)
{
    sub_801c6b1(&GPIOB_000, 0x100);
    return;
}


// ===== 0x801c413 size 78
unsigned int sub_801c413(char *iter, char *node, unsigned int iter1)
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
        goto LABEL_801c441;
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
LABEL_801c441:
        i = *iter;
        iter += 1;
        v8 = *node;
        node += 1;
        v6 = i - v8;
    } while (i == v8);
    return v6;
}


// ===== 0x801c461 size 138
typedef struct st_801c461_0 {
    char field_0;
    char padding_1[1];
    unsigned int field_2;
} st_801c461_0;

st_801c461_0 * sub_801c461(void* iter, void* a1, unsigned int a2, unsigned int a3)
{
    unsigned int v0;  // r12
    void* v1;  // r1
    void* v10;  // r1
    unsigned int v11;  // r2
    void* v12;  // r1
    unsigned int v13;  // r12
    unsigned int v14;  // r3
    void* v15;  // r0
    int v16;  // cc_dep1
    unsigned int v17;  // cc_dep2
    char v18;  // r3
    void* v19;  // r1
    unsigned int v2;  // r2
    char v20;  // r12
    void* v21;  // r1
    char v22;  // r2
    void* v23;  // r0
    void* v24;  // r0
    char v3;  // r12
    st_801c461_0 *v4;  // r1
    void* v5;  // r0
    char v6;  // r3
    st_801c461_0 *v7;  // r0
    unsigned int v8;  // r2
    unsigned int v9;  // r2

    if (a2 > 3)
    {
        v0 = iter & 3;
        if (iter & 0x3)
        {
            v1 = a1 + 1;
            v2 = a2 + v0;
            if (v0 <= 2)
            {
                v3 = *(char *)v1;
                v4 = v1 + 1;
            }
            else
            {
                v3 = *(char *)v1;
                v4 = v1 + 1;
            }
            v5 = iter + 1;
            *(char *)iter = *(char *)a1;
            if (v0 < 2)
            {
                v6 = v4->field_0;
                a1 = v4->padding_1;
                a2 = v2 - 4;
                if (v0 > 2)
                    goto LABEL_801c491;
LABEL_801c490:
                v7 = v5 + 1;
                *(char *)v5 = v3;
                if (v0 >= 2)
                    goto LABEL_801c497;
LABEL_801c496:
                iter = v7->padding_1;
                v7->field_0 = v6;
            }
            else
            {
                v6 = v4->field_0;
                a1 = v4->padding_1;
                a2 = v2 - 4;
                if (v0 <= 2)
                    goto LABEL_801c490;
LABEL_801c491:
                v7 = v5 + 1;
                *(char *)v5 = v3;
                if (v0 < 2)
                    goto LABEL_801c496;
LABEL_801c497:
                iter = v7->padding_1;
                v7->field_0 = v6;
            }
        }
        if (!(a1 & 0x3))
            return sub_801c4eb(iter, a1, a2);
        v8 = a2 - 8;
        v9 = v8;
        v10 = a1;
        if (a2 >= 8)
        {
            do
            {
                v11 = v8;
                v12 = a1 + 4;
                v9 = v11 - 8;
                v13 = *(int *)v12;
                v10 = v12 + 4;
                *(int *)iter = *(int *)a1;
                *(unsigned int *)&iter[4] = v13;
                iter += 8;
                v8 = v9;
                a1 = v10;
            } while (v11 >= 8);
        }
        a2 = v9 + 4;
        if ((int)(v9 + 4) >= 0)
        {
            v14 = *(int *)v10;
            a1 = ((int)(v9 + 4) >= 0 ? v10 + 4 : v10);
        }
        else
        {
            v14 = *(int *)v10;
            a1 = v10 + 4;
        }
        v15 = iter + 4;
        *(unsigned int *)iter = v14;
        iter = v15;
    }
    v16 = a2 * 0x80000000;
    v17 = a2 >> 1 & 1;
    if (a2 >> 1 & 1)
    {
        v18 = *(char *)a1;
        v19 = (v17 ? a1 + 1 : a1);
    }
    else
    {
        v18 = *(char *)a1;
        v19 = a1 + 1;
    }
    v20 = *(char *)v19;
    v21 = v19 + 1;
    if (v16 < 0)
    {
        v22 = *(char *)v21;
        if (!v17)
            goto LABEL_801c4dd;
LABEL_801c4dc:
        v23 = (v17 ? iter + 1 : iter);
        *(char *)iter = v18;
    }
    else
    {
        v22 = *(char *)v21;
        if (v17)
            goto LABEL_801c4dc;
LABEL_801c4dd:
        v23 = iter + 1;
        *(char *)iter = v18;
    }
    v24 = v23 + 1;
    *(char *)v23 = v20;
    if (v16 >= 0)
    {
        *(char *)v24 = v22;
        return v24 + 1;
    }
    *(char *)v24 = v22;
    return v24 + 1;
}


// ===== 0x801c4eb size 72
unsigned int * sub_801c4eb(unsigned int *a0, unsigned int *a1, unsigned int a2)
{
    unsigned int v0;  // r2
    unsigned int v1;  // r2
    unsigned int v10;  // r12
    unsigned int *v11;  // r1
    unsigned int v12;  // r4
    unsigned int i;  // r2
    unsigned int v3;  // r4
    unsigned int v4;  // r12
    unsigned int *v5;  // r1
    unsigned int *v6;  // r0
    unsigned int v7;  // r4
    unsigned int v8;  // r12
    unsigned int v9;  // r4

    v0 = a2 - 32;
    v1 = v0;
    if (a2 >= 32)
    {
        do
        {
            i = v0;
            v3 = a1[1];
            v4 = a1[2];
            lr = a1[3];
            v5 = a1 + 4;
            v1 = i - 32;
            *a0 = *a1;
            a0[1] = v3;
            a0[2] = v4;
            a0[3] = lr;
            v6 = a0 + 4;
            v7 = v5[1];
            v8 = v5[2];
            lr = v5[3];
            a1 = v5 + 4;
            *v6 = *v5;
            v6[1] = v7;
            v6[2] = v8;
            v6[3] = lr;
            a0 = v6 + 4;
            v0 = v1;
        } while (32 <= i);
    }
    if (!(v1 >> 4 & 1))
        goto LABEL_0x801c513;
    v9 = a1[1];
    v10 = a1[2];
    lr = a1[3];
    v11 = a1 + 4;
    if (!(v1 >> 4 & 1))
        goto LABEL_801c517;
    else
        goto LABEL_801c517;
    *a0 = *a1;
    a0[1] = v9;
    a0[2] = v10;
    a0[3] = lr;
LABEL_801c517:
    if ((int)(v1 * 0x10000000) >= 0)
        goto LABEL_0x801c51b;
    v12 = *(int *)((v11 & 0xfffffffc) + 4);
    if ((int)(v1 * 0x10000000) >= 0)
        goto LABEL_801c51d;
    else
        goto LABEL_801c51d;
    *(int *)(a0 & 0xfffffffc) = *(int *)(v11 & 0xfffffffc);
    *(unsigned int *)((a0 & 0xfffffffc) + 4) = v12;
LABEL_801c51d:
    if (!1)
        goto LABEL_0x801c521;
    *a0 = v11[2];
    if (v1 * 0x40000000)
        goto LABEL_0x801c533;
    return (v1 >> 2 & 1 ? a0 + 1 : a0);
}


// ===== 0x801c533 size 28
void* sub_801c533(void* a0, void* a1, unsigned int a2, unsigned int a3)
{
    char v0;  // r2
    void* v1;  // r0

    v0 = *(char *)(a2 >> 1 & 1 ? a1 + 2 : a1);
    v1 = (a2 >> 1 & 1 ? a0 + 2 : a0);
    *(short *)a0 = *(short *)a1;
    *(char *)v1 = v0;
    return ((int)(a2 * 0x80000000) < 0 ? v1 + 1 : v1);
}


// ===== 0x801c54f size 60
typedef struct st_801c54f_0 {
    char padding_0[32];
    unsigned int field_20;
} st_801c54f_0;

void sub_801c54f(st_801c54f_0 *a0, unsigned int a1)
{
    unsigned int v0;  // r1
    unsigned int v1;  // cc_op
    unsigned int v2;  // cc_dep2
    unsigned int v3;  // cc_ndep
    unsigned int v4;  // r1
    unsigned int v5;  // 4123
    st_801c54f_0 *v6;  // r0
    unsigned int v7;  // 4114
    unsigned int v8;  // 4105
    st_801c54f_0 *v9;  // r0

    v0 = a1 - 32;
    v1 = 2;
    v2 = 32;
    v3 = 0;
    do
    {
        v4 = v0;
        v5 = _ccall(v1 | 32, a1, v2, v3);
        if (!(v5 & 1))
            goto LABEL_0x801c563;
        memset(a0, 0, 16);
        v6 = &a0->padding_0[16];
        if (!(v5 & 1))
            goto LABEL_801c567;
        else
            goto LABEL_801c567;
        memset(v6, 0, 16);
LABEL_801c567:
        v7 = _ccall(v1 | 224, a1, v2, v3);
        v0 = (v7 ? v4 - 32 : v4);
        v1 = (v7 ? 2 : v1);
        a1 = (v7 ? v4 : a1);
        v2 = (v7 ? 32 : v2);
        v3 = (v7 ? 0 : v3);
        v8 = _ccall(v1 | 32, a1, v2, v3);
        a0 = v6;
    } while (v8 & 1);
    if (!(v0 >> 4 & 1))
        goto LABEL_0x801c577;
    memset(v6, 0, 16);
    v9 = &v6->padding_0[16];
    if ((int)(v0 * 0x10000000) >= 0)
        goto LABEL_0x801c57b;
    else
        goto LABEL_801c587;
    *(unsigned int *)(v9 & 0xfffffffc) = 0;
    *(unsigned int *)((v9 & 0xfffffffc) + 4) = 0;
    if (v0 * 0x10000000 >> 30 & 1)
        *(unsigned int *)&v9->padding_0[0] = 0;
    else
        *(unsigned int *)&v9->padding_0[0] = 0;
LABEL_801c587:
    if (v0 * 0x10000000)
        goto LABEL_0x801c58b;
    return;
}


// ===== 0x801c58b size 18
int sub_801c58b(void* a0, unsigned int a1, unsigned short a2)
{
    unsigned int v0;  // cc_op
    unsigned int v1;  // cc_dep1
    unsigned int v2;  // cc_dep2
    unsigned int v3;  // cc_ndep
    unsigned int v4;  // 4133
    unsigned int v5;  // 4112
    void* v6;  // r0

    v4 = _ccall(v0 | 64, v1, v2, v3);
    if (v4)
    {
        v5 = _ccall(v0 | 224, v1, v2, v3);
        v6 = (v5 ? a0 + 2 : a0);
        *(unsigned short *)a0 = a2;
    }
    else
    {
        v6 = a0 + 2;
        *(unsigned short *)a0 = a2;
    }
    if (!(a1 & 0x40000000))
    {
        *(char *)v6 = a2;
        return v6 + 1;
    }
    *(char *)v6 = a2;
    return v6 + 1;
}


// ===== 0x801c5a5 size 74
unsigned int sub_801c5a5(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3, char a4, unsigned int a5)
{
    unsigned int v0;  // r0
    unsigned int v1;  // r0
    unsigned int v2;  // lr
    unsigned int v3;  // r0
    void* v4;  // r12
    void* v5;  // r12

    v0 = sub_801c5fd();
    v1 = v0 & 0xfffffff8;
    sp = v1 + 96;
    sp = sp - 8;
    *(unsigned int *)(sp - 8 & 0xfffffffc) = v0;
    *(unsigned int *)((sp - 8 & 0xfffffffc) + 4) = v2;
    v3 = sub_80101f5(v1, &a4);
    memset(*(int *)sp, 0, 16);
    v4 = *(int *)sp + 16;
    memset(v4, 0, 16);
    v5 = v4 + 16;
    memset(v5, 0, 16);
    memset(v5 + 16, 0, 16);
    return v3;
}


// ===== 0x801c5ef size 14
int sub_801c5ef(int a0, unsigned int a1)
{
    sub_80101c7(a0, a1);
    return sub_801c5fd();
}


// ===== 0x801c5fd size 4
unsigned int sub_801c5fd(void)
{
    return 536884776;
}


// ===== 0x801c605 size 4
unsigned int sub_801c605(void)
{
    return 536884780;
}


// ===== 0x801c611 size 160
typedef struct st_801c611_1 {
    unsigned int field_0;
    unsigned int field_4;
    char padding_8[8];
    unsigned int field_10;
    unsigned int field_14;
} st_801c611_1;

typedef struct st_801c611_0 {
    unsigned short field_0;
    char field_2;
    char field_3;
} st_801c611_0;

st_801c611_1 * sub_801c611(st_801c611_1 *a0, st_801c611_0 *a1)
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


// ===== 0x801c6b1 size 4
typedef struct st_801c6b1_0 {
    char padding_0[20];
    unsigned int field_14;
} st_801c6b1_0;

st_801c6b1_0 * sub_801c6b1(st_801c6b1_0 *a0, unsigned int a1)
{
    a0->field_14 = a1;
    return a0;
}


// ===== 0x801c6b5 size 4
typedef struct st_801c6b5_0 {
    char padding_0[16];
    unsigned int field_10;
} st_801c6b5_0;

st_801c6b5_0 * sub_801c6b5(st_801c6b5_0 *a0, unsigned int a1)
{
    a0->field_10 = a1;
    return a0;
}


// ===== 0x801c6b9 size 18
extern unsigned int RCC_018;

int sub_801c6b9(unsigned int a0, unsigned int a1)
{
    RCC_018 = (!a1 ? RCC_018 & ~a0 : RCC_018 | a0);
    return a0;
}


// ===== 0x801c6d1 size 314
unsigned int sub_801c6d1(unsigned int a0, unsigned int a1)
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
            goto LABEL_801cb4b;
    }
    else
    {
        v1 = a1 ^ 0x80000000;
        if (v0 < 0)
        {
LABEL_801cb4b:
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
                    goto LABEL_801cc07;
            }
            else
            {
                if (!(v19 * 0x1000000 ^ 0xff000000))
                {
LABEL_801cc07:
                    if (!(v19 * 0x1000000 ^ 0xff000000))
                    {
                        syscall(sub_801ca83(a0, v1, v19, v20, v25, v26));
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
                    goto LABEL_0x801cbb7;
                return (v23 >> 8) + (v19 - 1) * 0x800000 + (v23 >> 7 & 1);
            }
            else if (v19 & 254)
            {
                v24 = v23 * 2;
                if ((int)(v23 * 2) >= 0)
                {
                    if (v24 > 3)
                        goto LABEL_0x801cbd9;
                    return v24 >> 2;
                }
                if (v24 >> 7 & 1)
                    goto LABEL_0x801cb9d;
                return ((int)(v24) >> 8) + v19 * 0x800000 + (v24 >> 7 & 1);
            }
            else
            {
                if (v23 > 127)
                    goto LABEL_0x801cc05;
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
                goto LABEL_0x801c727;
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
                    goto LABEL_0x801c74d;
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
                    goto LABEL_0x801c74d;
                return (!((0x80000000 | v4 * 0x100) << (v15 & 31) & (char)(v15 - 32) >> 31) ? v11 & 0xfffffffe : v11);
            }
        }
        if (v13 >= 0xff000000)
            goto LABEL_0x801c775;
        return v11;
    }
    if (v5 * 0x1000000 ^ 0xff000000)
        return v3 & 0x80000000;
    sub_801ca83(v3, v4, v5, v6, v16, v17);
}


// ===== 0x801c727 size 18
int sub_801c727(unsigned int a0)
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
            goto LABEL_801c733;
LABEL_801c732:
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
            goto LABEL_801c732;
LABEL_801c733:
        v15 = 2;
        v16 = 0xff000000;
        v17 = 0;
    }
    v18 = _ccall(v15 | 48, v9, v16, v17);
    if (!(v18 & 1))
        goto LABEL_0x801c739;
    return a0;
}


// ===== 0x801c74d size 18
unsigned int sub_801c74d(unsigned int a0)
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


// ===== 0x801c795 size 256
extern char g_801c8dc;

unsigned int sub_801c795(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3)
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
        lr = (&g_801c8dc)[-1 * (v5 >> 0x11)] * 2;
        v8 = (v4 < v5 ? v4 * 2 : v4);
        lr = lr * 128 + ((int)(((int)(v7 * lr) >> 4) * lr) >> 21);
        v9 = v8 * 0x800 + v7 * (lr * (v8 >> 8) >> 20);
        v10 = v9 * 0x1000 + v7 * (lr * (v9 >> 8) >> 19);
        if (v3 - v2 + 8192000 + ((int)(v3 - v2 + 8192000) >> 16) + (v5 <= v4) >= 0xfc0000)
            goto LABEL_0x801c84b;
        return (lr * (v8 >> 8) >> 20) + 3 + (v3 - v2 + 8192000 + ((int)(v3 - v2 + 8192000) >> 16) + (v5 <= v4)) * 0x800000 + (v7 + (v10 + v7 < v10 ? v10 + v7 : v10) * 2 < v7);
    }
    v11 = 0xff0000 & a1 >> 7;
    v12 = v1 | 0x100;
    if (0xff0000 > (v12 < 0xff0000 ? v11 : v12))
    {
        if (v11 & 0xff0000)
            return (a0 ^ a1) & 0x80000000;
        if (v12 & 0xff0000)
            goto LABEL_0x801c90d;
        return 0x7fc00000;
    }
    sub_801ca83(a0, a1, v12, v11, v13, v14);
}


// ===== 0x801c84b size 34
unsigned int sub_801c84b(unsigned int a0, unsigned int a1, unsigned int a2)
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
            goto LABEL_0x801c8b1;
        return a0;
    }
    if (a2 & 240)
        v5 = (a2 & 240 ? a0 + 0x60000000 : a0);
    else
        v5 = a0 + 0x60000000;
    return v5 & 0x80000000;
}


// ===== 0x801c885 size 18
int sub_801c885(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5, unsigned int a6, unsigned int a7, unsigned int a8)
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
        goto LABEL_0x801c835;
    v6 = _ccall(v1 | 144, v2, v3, v4);
    if (v6 & 1)
        goto LABEL_0x801c843;
    syscall();
}


// ===== 0x801c89d size 4
int sub_801c89d(void)
{
}


// ===== 0x801c8b1 size 8
int sub_801c8b1(unsigned int a0)
{
}


// ===== 0x801c8ed size 10
unsigned int sub_801c8ed(unsigned int a0, unsigned int a1)
{
    return (a0 ^ a1) & 0x80000000;
}


// ===== 0x801c90d size 8
int sub_801c90d(unsigned int a0, unsigned int a1)
{
}


// ===== 0x801c919 size 56
unsigned int sub_801c919(unsigned int a0, unsigned int a1, unsigned int a2, int a3)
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
    sub_801ca83(a0, v0, v1, a3, v2, v3);
    *v2 = (unsigned short)v2;
    return 0;
}


// ===== 0x801c951 size 6
int sub_801c951(int a0)
{
    return ~(a0 >> 31);
}


// ===== 0x801c959 size 28
int sub_801c959(unsigned int a0)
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
        goto LABEL_0x801c973;
    return v2 * 0x800000 + (v1 >> 8);
}


// ===== 0x801c973 size 10
int sub_801c973(unsigned int a0)
{
}


// ===== 0x801c981 size 156
unsigned int sub_801c981(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3)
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
            goto LABEL_0x801c9e5;
        return v9 + (v4 - 0x800000 + ((int)(v4 - 0x800000) >> 16) + (v6 >> 31 & 1)) * 0x800000 + (v8 >> 7 & 1);
    }
    v12 = 0xff0000 & a1 >> 7;
    v13 = v0 | 0x100;
    if (0xff0000 > (v13 < 0xff0000 ? v12 : v13))
        return (a0 ^ a1) & 0x80000000;
    sub_801ca83(a0, a1, v13, v12, v14, v15);
}


// ===== 0x801c9e5 size 22
unsigned int sub_801c9e5(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3)
{
    if (a2 >= 0xfc0000)
        goto LABEL_0x801c9fb;
    return a0 & 0xfffffffe;
}


// ===== 0x801c9fb size 26
int sub_801c9fb(unsigned int a0, unsigned int a1, unsigned int a2)
{
    unsigned int v0;  // cc_op
    unsigned int v1;  // cc_dep1
    unsigned int v2;  // cc_dep2
    unsigned int v3;  // cc_ndep
    unsigned int v4;  // 4122

    v4 = _ccall(v0 | 80, v1, v2, v3);
    if (!(v4 & 1))
        if ((int)(a2 ^ 0xff) <= -0x10000)
            goto LABEL_0x801ca09;
    else
        if ((int)((a0 + 0x800000) * 2) >= 0)
        goto LABEL_0x801ca21;
    return a0;
}


// ===== 0x801ca09 size 12
unsigned int sub_801ca09(unsigned int a0)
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


// ===== 0x801ca21 size 8
int sub_801ca21(unsigned int a0)
{
}


// ===== 0x801ca59 size 4
int sub_801ca59(int a0)
{
    return sub_801ca6f(a0);
}


// ===== 0x801ca5d size 10
int sub_801ca5d(unsigned int a0, unsigned int a1)
{
    if (a1 * 2 <= 0xffffff)
        goto LABEL_0x801ca79;
    else
        goto LABEL_0x801ca67;
}


// ===== 0x801ca6f size 20
unsigned int sub_801ca6f(unsigned int a0)
{
    if (a0 * 2 > 0xffffff)
        goto LABEL_0x801ca67;
    return 0x7fc00000;
}


// ===== 0x801ca83 size 188

unsigned int sub_801ca83(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5)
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
            goto LABEL_801cac1;
        if (v1 == 0xff000000)
            v2 = (char)(a0 >> 31) * 3 + 2 + (char)(a1 >> 31) + (a2 >= 0xff000000);
        else
            v2 = a1 >> 31;
    }
    else
    {
LABEL_801cac1:
        v2 = 8;
    }
    v3 = (unsigned int)(*(int *)lr) >> (v2 * 3 & 31) & (int)((v2 * 3 & 0xff) - 32) >> 31 & 7;
    switch (v3)
    {
    case 1:
        break;
    case 2:
        if (v3 > 4)
            return a0 & 0x80000000;
        return a0 & 0x80000000;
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


// ===== 0x801cb0f size 14
void sub_801cb0f(void)
{
    *(unsigned int *)sub_801c605() = 0;
    return;
}


// ===== 0x801cb27 size 20
int sub_801cb27(unsigned int a0, unsigned int a1)
{
    if ((int)(a0 ^ 0x80000000 ^ a1) >= 0)
        goto LABEL_0x801c6df;
}


// ===== 0x801cb3d size 14
int sub_801cb3d(unsigned int a0, unsigned int a1)
{
    int v0;  // cc_dep1

    v0 = a0 ^ a1;
    if ((int)(a0 ^ a1) < 0)
        if (v0 < 0)
            goto LABEL_0x801c6df;
        else
            goto LABEL_0x801cb4b;
    else
        if (v0 < 0)
        goto LABEL_0x801c6df;
    else
        goto LABEL_0x801cb4b;
}


// ===== 0x801cb9d size 8
int sub_801cb9d(void)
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
        goto LABEL_0x801cba5;
    return v13;
}


// ===== 0x801cbb7 size 8
int sub_801cbb7(void)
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
        goto LABEL_0x801cbbf;
    return v13;
}


// ===== 0x801cbbf size 16
unsigned int sub_801cbbf(unsigned int a0, unsigned int a1, unsigned int a2, char a3)
{
    char v0;  // r3
    unsigned int v1;  // r0

    v0 = 32 - a3;
    v1 = (a1 << (v0 & 31) & (char)(v0 - 32) >> 31 ? a0 - 1 : a0);
    return (!(a1 << (v0 & 31) & (char)(v0 - 32) >> 31) ? v1 & 0xfffffffe : v1);
}


// ===== 0x801cbd9 size 28
unsigned int sub_801cbd9(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3)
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
            goto LABEL_0x801cbf5;
        return a0 + v8 * 0x800000;
    }
    if (!1)
        goto LABEL_0x801cbf5;
    return (!(a3 ^ v8 >> 8) ? a0 + v8 * 0x800000 : a0);
}


// ===== 0x801cbf5 size 6
unsigned int sub_801cbf5(unsigned int a0, unsigned int a1, unsigned int a2, unsigned int a3)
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


// ===== 0x801d4d1 size 24
void sub_801d4d1(unsigned int a0)
{
}


