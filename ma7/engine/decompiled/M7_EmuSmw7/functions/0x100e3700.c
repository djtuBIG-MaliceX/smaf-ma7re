// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E3700
// address: 0x100e3700
// end: 0x100e3831
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100E3700(int a1, int a2, int a3, unsigned __int8 a4, int (*a5)(), int a6)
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

v11 = 0; /*0x100e370e*/
v12 = 0; /*0x100e3712*/
v13 = 0; /*0x100e3716*/
v14 = 0; /*0x100e371a*/
if ( a1 == 1 ) /*0x100e371e*/
{
v12 = 5; /*0x100e373b*/
v7 = 0; /*0x100e3743*/
}
else
{
if ( a1 != 13 ) /*0x100e3723*/
return -2; /*0x100e372f*/
v12 = 0; /*0x100e3730*/
v7 = 1; /*0x100e3734*/
}
v8 = 1; /*0x100e3746*/
if ( ((1 << a1) & dword_10777698) == 0 ) /*0x100e3755*/
return -1; /*0x100e3755*/
if ( a4 > 3u ) /*0x100e3767*/
return -2; /*0x100e3774*/
if ( a4 < 2u && byte_107776B9[40 * v7] != 0 ) /*0x100e3783*/
return -1; /*0x100e3760*/
v13 = a2; /*0x100e3795*/
v14 = a3; /*0x100e3799*/
if ( a4 != 0 ) /*0x100e379d*/
{
if ( a4 != 1 ) /*0x100e37a0*/
{
v9 = dword_104305E0[2 * v7]; /*0x100e37a3*/
v11 = a4 != 2; /*0x100e37aa*/
v8 = 0; /*0x100e37b0*/
goto LABEL_18; /*0x100e37b2*/
}
v11 = 0; /*0x100e37bc*/
}
else
{
v11 = 2; /*0x100e37c2*/
}
v9 = dword_104305E4[2 * v7]; /*0x100e37ca*/
LABEL_18:
result = sub_100FCFA0(a1: v9, a2: (int)&v11); /*0x100e37d1*/
if ( result >= 0 ) /*0x100e37e1*/
{
if ( v8 == 1 ) /*0x100e37e6*/
{
v10 = 10 * v7; /*0x100e37f3*/
dword_107776A4[v10] = a2; /*0x100e37f6*/
dword_107776A8[v10] = a3; /*0x100e3800*/
*(int (**)())((char *)&off_107776A0 + v10 * 4) = a5; /*0x100e380a*/
dword_107776AC[v10] = a4; /*0x100e3810*/
dword_107776B0[v10] = a6; /*0x100e3816*/
}
byte_107776B8[40 * v7 + v8] = 1; /*0x100e3821*/
return v8; /*0x100e381f*/
}
return result; /*0x100e3725*/
}
