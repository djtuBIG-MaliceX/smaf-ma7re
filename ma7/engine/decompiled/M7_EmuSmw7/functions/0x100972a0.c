// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100972A0
// address: 0x100972a0
// end: 0x10097442
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_100972A0(unsigned int a1, int a2, unsigned int a3)
{
unsigned int result; // eax
int v4; // esi
int v5; // edi
int v6; // edi
int v7; // ebx
int v8; // esi
int v9; // esi
int v10; // esi
_BYTE v11[3]; // [esp+4h] [ebp-Ch] BYREF
char v12; // [esp+7h] [ebp-9h]
char v13; // [esp+8h] [ebp-8h]

result = 2 * a3; /*0x100972b1*/
if ( 2 * a3 != 0 ) /*0x100972b7*/
{
if ( a2 != 0 && a1 >= 0x10000 && a1 <= 0x13FFF && result + a1 <= 0x13FFF ) /*0x100972f8*/
{
v11[0] = a1 & 0x7F; /*0x10097303*/
v11[1] = (a1 >> 7) & 0x7F; /*0x1009731b*/
v11[2] = (a1 >> 14) | 0x80; /*0x1009731f*/
if ( result >= 0x80 ) /*0x10097323*/
{
v12 = result & 0x7F; /*0x1009733c*/
v13 = (result >> 7) | 0x80; /*0x10097340*/
v4 = 5; /*0x10097344*/
}
else
{
v12 = result | 0x80; /*0x10097327*/
v4 = 4; /*0x1009732b*/
}
sub_10096BD0(); /*0x1009734a*/
v5 = sub_1021E9F0(a1: 0); /*0x10097356*/
if ( v5 != 0 ) /*0x1009735d*/
{
sub_10096BA0(); /*0x1009735f*/
return v5; /*0x10097375*/
}
sub_101ADEC0(a1: 3, a2: v11, a3: v4); /*0x1009737f*/
v6 = 0; /*0x10097387*/
v7 = 128; /*0x1009738b*/
if ( a3 == 0 ) /*0x10097390*/
{
LABEL_19:
sub_10096BA0(); /*0x100973ff*/
return 0; /*0x10097416*/
}
while ( 1 ) /*0x10097392*/
{
if ( v7 == 128 ) /*0x10097398*/
{
v8 = sub_1021E9F0(a1: 0); /*0x100973a1*/
if ( v8 != 0 ) /*0x100973a8*/
{
sub_10096BA0(); /*0x10097417*/
return v8; /*0x1009742e*/
}
v7 = 0; /*0x100973aa*/
}
v9 = (8 * (~*(_BYTE *)(v6 + a2) & 0xF) + 132) << (((unsigned __int8)~*(_BYTE *)(v6 + a2) >> 4) & 7); /*0x100973ca*/
if ( *(char *)(v6 + a2) < 0 ) /*0x100973ce*/
v10 = v9 - 132; /*0x100973db*/
else
v10 = 132 - v9; /*0x100973d7*/
sub_100DF850(a1: 3, a2: v10); /*0x100973e4*/
sub_100DF850(a1: 3, a2: v10 >> 8); /*0x100973ef*/
v7 += 2; /*0x100973f7*/
if ( ++v6 >= a3 ) /*0x100973fd*/
goto LABEL_19; /*0x100973fd*/
}
}
return -2; /*0x10097433*/
}
return result; /*0x100972b9*/
}
