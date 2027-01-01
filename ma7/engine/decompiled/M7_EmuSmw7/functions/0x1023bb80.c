// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023BB80
// address: 0x1023bb80
// end: 0x1023bce5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023BB80(unsigned int a1, int a2, unsigned int a3)
{
unsigned int v3; // ebx
int v5; // ebp
unsigned int v6; // esi
int v7; // edi
int v8; // esi
unsigned int v9; // esi
_BYTE v10[3]; // [esp+4h] [ebp-Ch] BYREF
char v11; // [esp+7h] [ebp-9h]
char v12; // [esp+8h] [ebp-8h]

v3 = a3; /*0x1023bb89*/
if ( a3 == 0 ) /*0x1023bb93*/
return 0; /*0x1023bb95*/
v5 = a2; /*0x1023bba6*/
if ( a2 == 0 || a1 < 0x10000 || a1 > 0x13FFF || a1 + a3 > 0x13FFF ) /*0x1023bbd5*/
return -2; /*0x1023bcd6*/
v10[0] = a1 & 0x7F; /*0x1023bbf4*/
v10[1] = (a1 >> 7) & 0x7F; /*0x1023bbf8*/
v10[2] = (a1 >> 14) | 0x80; /*0x1023bbfc*/
if ( a3 >= 0x80 ) /*0x1023bc00*/
{
v11 = a3 & 0x7F; /*0x1023bc1e*/
v12 = (a3 >> 7) | 0x80; /*0x1023bc22*/
v6 = 5; /*0x1023bc26*/
}
else
{
v11 = a3 | 0x80; /*0x1023bc07*/
v6 = 4; /*0x1023bc0b*/
}
sub_1023B7D0(); /*0x1023bc2c*/
v7 = sub_1021E9F0(a1: 0); /*0x1023bc38*/
if ( v7 != 0 ) /*0x1023bc3f*/
{
sub_1023B7A0(); /*0x1023bc41*/
return v7; /*0x1023bc46*/
}
else
{
sub_101ADEC0(a1: 3, a2: (int)v10, a3: v6); /*0x1023bc61*/
while ( 1 ) /*0x1023bc77*/
{
v8 = sub_1021E9F0(a1: 0); /*0x1023bc77*/
if ( v8 != 0 ) /*0x1023bc7e*/
break; /*0x1023bc7e*/
v9 = 128; /*0x1023bc86*/
if ( v3 <= 0x80 ) /*0x1023bc8b*/
v9 = v3; /*0x1023bc8d*/
sub_101ADEC0(a1: 3, a2: v5, a3: v9); /*0x1023bc93*/
v5 += v9; /*0x1023bc9b*/
v3 -= v9; /*0x1023bc9d*/
if ( v3 == 0 ) /*0x1023bc9f*/
{
sub_1023B7A0(); /*0x1023bca1*/
return 0; /*0x1023bcb8*/
}
}
sub_1023B7A0(); /*0x1023bcb9*/
return v8; /*0x1023bcbf*/
}
}
