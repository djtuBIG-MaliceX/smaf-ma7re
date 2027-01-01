// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10024D40
// address: 0x10024d40
// end: 0x10024e59
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10024D40(unsigned int a1, unsigned int a2, int a3)
{
unsigned int v3; // ebx
int v5; // esi
int v6; // edi
int v7; // esi
int v8; // esi
_BYTE v9[3]; // [esp+4h] [ebp-8h] BYREF
char v10; // [esp+7h] [ebp-5h]
char v11; // [esp+8h] [ebp-4h]

v3 = a2; /*0x10024d44*/
if ( a2 == 0 ) /*0x10024d4a*/
return 0; /*0x10024d4c*/
if ( a1 < 0x10000 || a1 > 0x13FFF || a1 + a2 > 0x13FFF ) /*0x10024d76*/
return -2; /*0x10024e4f*/
v9[0] = a1 & 0x7F; /*0x10024d95*/
v9[1] = (a1 >> 7) & 0x7F; /*0x10024d99*/
v9[2] = (a1 >> 14) | 0x80; /*0x10024d9d*/
if ( a2 >= 0x80 ) /*0x10024da1*/
{
v10 = a2 & 0x7F; /*0x10024dbf*/
v11 = (a2 >> 7) | 0x80; /*0x10024dc3*/
v5 = 5; /*0x10024dc7*/
}
else
{
v10 = a2 | 0x80; /*0x10024da8*/
v5 = 4; /*0x10024dac*/
}
sub_10024400(); /*0x10024dcd*/
v6 = sub_1021E9F0(a1: 0); /*0x10024dd9*/
if ( v6 != 0 ) /*0x10024de0*/
{
sub_100243D0(); /*0x10024de2*/
return v6; /*0x10024de7*/
}
else
{
sub_101ADEC0(a1: 3, a2: v9, a3: v5); /*0x10024df8*/
while ( 1 ) /*0x10024e0b*/
{
v7 = sub_1021E9F0(a1: 0); /*0x10024e0b*/
if ( v7 != 0 ) /*0x10024e12*/
break; /*0x10024e12*/
v8 = 128; /*0x10024e1a*/
if ( v3 <= 0x80 ) /*0x10024e1f*/
v8 = v3; /*0x10024e21*/
sub_10146EA0(a1: 3, a2: a3, a3: v8); /*0x10024e27*/
v3 -= v8; /*0x10024e2f*/
if ( v3 == 0 ) /*0x10024e31*/
{
sub_100243D0(); /*0x10024e33*/
return 0; /*0x10024e40*/
}
}
sub_100243D0(); /*0x10024e41*/
return v7; /*0x10024e47*/
}
}
