// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B1D10
// address: 0x101b1d10
// end: 0x101b1e41
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B1D10(int a1, int a2, int a3, unsigned __int8 a4, int (*a5)(), int a6)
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

v11 = 0; /*0x101b1d1e*/
v12 = 0; /*0x101b1d22*/
v13 = 0; /*0x101b1d26*/
v14 = 0; /*0x101b1d2a*/
if ( a1 == 1 ) /*0x101b1d2e*/
{
v12 = 5; /*0x101b1d4b*/
v7 = 0; /*0x101b1d53*/
}
else
{
if ( a1 != 13 ) /*0x101b1d33*/
return -2; /*0x101b1d3f*/
v12 = 0; /*0x101b1d40*/
v7 = 1; /*0x101b1d44*/
}
v8 = 1; /*0x101b1d56*/
if ( ((1 << a1) & dword_10787C48) == 0 ) /*0x101b1d65*/
return -1; /*0x101b1d65*/
if ( a4 > 3u ) /*0x101b1d77*/
return -2; /*0x101b1d84*/
if ( a4 < 2u && byte_10787C69[40 * v7] != 0 ) /*0x101b1d93*/
return -1; /*0x101b1d70*/
v13 = a2; /*0x101b1da5*/
v14 = a3; /*0x101b1da9*/
if ( a4 != 0 ) /*0x101b1dad*/
{
if ( a4 != 1 ) /*0x101b1db0*/
{
v9 = dword_105C9D70[2 * v7]; /*0x101b1db3*/
v11 = a4 != 2; /*0x101b1dba*/
v8 = 0; /*0x101b1dc0*/
goto LABEL_18; /*0x101b1dc2*/
}
v11 = 0; /*0x101b1dcc*/
}
else
{
v11 = 2; /*0x101b1dd2*/
}
v9 = dword_105C9D74[2 * v7]; /*0x101b1dda*/
LABEL_18:
result = sub_101CB8C0(a1: v9, a2: (int)&v11); /*0x101b1de1*/
if ( result >= 0 ) /*0x101b1df1*/
{
if ( v8 == 1 ) /*0x101b1df6*/
{
v10 = 10 * v7; /*0x101b1e03*/
dword_10787C54[v10] = a2; /*0x101b1e06*/
dword_10787C58[v10] = a3; /*0x101b1e10*/
*(int (**)())((char *)&off_10787C50 + v10 * 4) = a5; /*0x101b1e1a*/
dword_10787C5C[v10] = a4; /*0x101b1e20*/
dword_10787C60[v10] = a6; /*0x101b1e26*/
}
byte_10787C68[40 * v7 + v8] = 1; /*0x101b1e31*/
return v8; /*0x101b1e2f*/
}
return result; /*0x101b1d35*/
}
