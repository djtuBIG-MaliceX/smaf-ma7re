// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10096F80
// address: 0x10096f80
// end: 0x100970e5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10096F80(unsigned int a1, int a2, unsigned int a3)
{
unsigned int v3; // ebx
int v5; // ebp
int v6; // esi
int v7; // edi
int v8; // esi
int v9; // esi
_BYTE v10[3]; // [esp+4h] [ebp-Ch] BYREF
char v11; // [esp+7h] [ebp-9h]
char v12; // [esp+8h] [ebp-8h]

v3 = a3; /*0x10096f89*/
if ( a3 == 0 ) /*0x10096f93*/
return 0; /*0x10096f95*/
v5 = a2; /*0x10096fa6*/
if ( a2 == 0 || a1 < 0x10000 || a1 > 0x13FFF || a1 + a3 > 0x13FFF ) /*0x10096fd5*/
return -2; /*0x100970d6*/
v10[0] = a1 & 0x7F; /*0x10096ff4*/
v10[1] = (a1 >> 7) & 0x7F; /*0x10096ff8*/
v10[2] = (a1 >> 14) | 0x80; /*0x10096ffc*/
if ( a3 >= 0x80 ) /*0x10097000*/
{
v11 = a3 & 0x7F; /*0x1009701e*/
v12 = (a3 >> 7) | 0x80; /*0x10097022*/
v6 = 5; /*0x10097026*/
}
else
{
v11 = a3 | 0x80; /*0x10097007*/
v6 = 4; /*0x1009700b*/
}
sub_10096BD0(); /*0x1009702c*/
v7 = sub_1021E9F0(a1: 0); /*0x10097038*/
if ( v7 != 0 ) /*0x1009703f*/
{
sub_10096BA0(); /*0x10097041*/
return v7; /*0x10097046*/
}
else
{
sub_101ADEC0(a1: 3, a2: v10, a3: v6); /*0x10097061*/
while ( 1 ) /*0x10097077*/
{
v8 = sub_1021E9F0(a1: 0); /*0x10097077*/
if ( v8 != 0 ) /*0x1009707e*/
break; /*0x1009707e*/
v9 = 128; /*0x10097086*/
if ( v3 <= 0x80 ) /*0x1009708b*/
v9 = v3; /*0x1009708d*/
sub_101ADEC0(a1: 3, a2: v5, a3: v9); /*0x10097093*/
v5 += v9; /*0x1009709b*/
v3 -= v9; /*0x1009709d*/
if ( v3 == 0 ) /*0x1009709f*/
{
sub_10096BA0(); /*0x100970a1*/
return 0; /*0x100970b8*/
}
}
sub_10096BA0(); /*0x100970b9*/
return v8; /*0x100970bf*/
}
}
