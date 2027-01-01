// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1014AD70
// address: 0x1014ad70
// end: 0x1014aea1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1014AD70(int a1, int a2, int a3, unsigned __int8 a4, int (*a5)(), int a6)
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

v11 = 0; /*0x1014ad7e*/
v12 = 0; /*0x1014ad82*/
v13 = 0; /*0x1014ad86*/
v14 = 0; /*0x1014ad8a*/
if ( a1 == 1 ) /*0x1014ad8e*/
{
v12 = 5; /*0x1014adab*/
v7 = 0; /*0x1014adb3*/
}
else
{
if ( a1 != 13 ) /*0x1014ad93*/
return -2; /*0x1014ad9f*/
v12 = 0; /*0x1014ada0*/
v7 = 1; /*0x1014ada4*/
}
v8 = 1; /*0x1014adb6*/
if ( ((1 << a1) & dword_1077F970) == 0 ) /*0x1014adc5*/
return -1; /*0x1014adc5*/
if ( a4 > 3u ) /*0x1014add7*/
return -2; /*0x1014ade4*/
if ( a4 < 2u && byte_1077F991[40 * v7] != 0 ) /*0x1014adf3*/
return -1; /*0x1014add0*/
v13 = a2; /*0x1014ae05*/
v14 = a3; /*0x1014ae09*/
if ( a4 != 0 ) /*0x1014ae0d*/
{
if ( a4 != 1 ) /*0x1014ae10*/
{
v9 = dword_104FD1A8[2 * v7]; /*0x1014ae13*/
v11 = a4 != 2; /*0x1014ae1a*/
v8 = 0; /*0x1014ae20*/
goto LABEL_18; /*0x1014ae22*/
}
v11 = 0; /*0x1014ae2c*/
}
else
{
v11 = 2; /*0x1014ae32*/
}
v9 = dword_104FD1AC[2 * v7]; /*0x1014ae3a*/
LABEL_18:
result = sub_10164180(a1: v9, a2: (int)&v11); /*0x1014ae41*/
if ( result >= 0 ) /*0x1014ae51*/
{
if ( v8 == 1 ) /*0x1014ae56*/
{
v10 = 10 * v7; /*0x1014ae63*/
dword_1077F97C[v10] = a2; /*0x1014ae66*/
dword_1077F980[v10] = a3; /*0x1014ae70*/
*(int (**)())((char *)&off_1077F978 + v10 * 4) = a5; /*0x1014ae7a*/
dword_1077F984[v10] = a4; /*0x1014ae80*/
dword_1077F988[v10] = a6; /*0x1014ae86*/
}
byte_1077F990[40 * v7 + v8] = 1; /*0x1014ae91*/
return v8; /*0x1014ae8f*/
}
return result; /*0x1014ad95*/
}
