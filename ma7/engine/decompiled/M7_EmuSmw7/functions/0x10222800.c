// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10222800
// address: 0x10222800
// end: 0x10222931
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10222800(int a1, int a2, int a3, unsigned __int8 a4, int (*a5)(), int a6)
{
int result; // eax
int v7; // esi
int v8; // edi
int v9; // eax
int v10; // eax
int v11; // [esp+8h] [ebp-10h] BYREF
int v12; // [esp+Ch] [ebp-Ch]
int v13; // [esp+10h] [ebp-8h]
int v14; // [esp+14h] [ebp-4h]

v11 = 0; /*0x1022280e*/
v12 = 0; /*0x10222812*/
v13 = 0; /*0x10222816*/
v14 = 0; /*0x1022281a*/
if ( a1 == 1 ) /*0x1022281e*/
{
v12 = 5; /*0x1022283b*/
v7 = 0; /*0x10222843*/
}
else
{
if ( a1 != 13 ) /*0x10222823*/
return -2; /*0x1022282f*/
v12 = 0; /*0x10222830*/
v7 = 1; /*0x10222834*/
}
v8 = 1; /*0x10222846*/
if ( ((1 << a1) & dword_1078FF20) == 0 ) /*0x10222855*/
return -1; /*0x10222855*/
if ( a4 > 3u ) /*0x10222867*/
return -2; /*0x10222874*/
if ( a4 < 2u && byte_1078FF41[40 * v7] != 0 ) /*0x10222883*/
return -1; /*0x10222860*/
v13 = a2; /*0x10222895*/
v14 = a3; /*0x10222899*/
if ( a4 != 0 ) /*0x1022289d*/
{
if ( a4 != 1 ) /*0x102228a0*/
{
v9 = dword_10697DA8[2 * v7]; /*0x102228a3*/
v11 = a4 != 2; /*0x102228aa*/
v8 = 0; /*0x102228b0*/
goto LABEL_18; /*0x102228b2*/
}
v11 = 0; /*0x102228bc*/
}
else
{
v11 = 2; /*0x102228c2*/
}
v9 = dword_10697DAC[2 * v7]; /*0x102228ca*/
LABEL_18:
result = sub_1023B550(a1: v9, a2: (int)&v11); /*0x102228d1*/
if ( result >= 0 ) /*0x102228e1*/
{
if ( v8 == 1 ) /*0x102228e6*/
{
v10 = 10 * v7; /*0x102228f3*/
dword_1078FF2C[v10] = a2; /*0x102228f6*/
dword_1078FF30[v10] = a3; /*0x10222900*/
*(int (**)())((char *)&off_1078FF28 + v10 * 4) = a5; /*0x1022290a*/
dword_1078FF34[v10] = a4; /*0x10222910*/
dword_1078FF38[v10] = a6; /*0x10222916*/
}
byte_1078FF40[40 * v7 + v8] = 1; /*0x10222921*/
return v8; /*0x1022291f*/
}
return result; /*0x10222825*/
}
