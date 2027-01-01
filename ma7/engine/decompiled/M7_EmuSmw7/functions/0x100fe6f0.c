// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FE6F0
// address: 0x100fe6f0
// end: 0x100fe88e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100FE6F0(unsigned int a1, int a2, unsigned int a3)
{
unsigned int v4; // eax
int v5; // esi
int v6; // edi
int v7; // ebx
int v8; // esi
char v9; // [esp+3h] [ebp-Dh]
_BYTE v10[3]; // [esp+4h] [ebp-Ch] BYREF
char v11; // [esp+7h] [ebp-9h]
char v12; // [esp+8h] [ebp-8h]

v9 = 0; /*0x100fe702*/
if ( a3 == 0 ) /*0x100fe707*/
return 0; /*0x100fe717*/
v4 = 7 * (a3 >> 3); /*0x100fe71d*/
if ( (a3 & 7) != 0 ) /*0x100fe723*/
v4 = v4 + (a3 & 7) - 1; /*0x100fe725*/
if ( a2 != 0 && v4 != 0 && a1 >= 0x10000 && a1 <= 0x13FFF && v4 + a1 <= 0x13FFF ) /*0x100fe763*/
{
v10[0] = a1 & 0x7F; /*0x100fe76e*/
v10[1] = (a1 >> 7) & 0x7F; /*0x100fe786*/
v10[2] = (a1 >> 14) | 0x80; /*0x100fe78a*/
if ( v4 >= 0x80 ) /*0x100fe78e*/
{
v11 = v4 & 0x7F; /*0x100fe7a7*/
v12 = (v4 >> 7) | 0x80; /*0x100fe7ab*/
v5 = 5; /*0x100fe7af*/
}
else
{
v11 = v4 | 0x80; /*0x100fe792*/
v5 = 4; /*0x100fe796*/
}
sub_100FDE70(); /*0x100fe7b5*/
v6 = sub_1021E9F0(a1: 0); /*0x100fe7c1*/
if ( v6 != 0 ) /*0x100fe7c8*/
{
sub_100FDE40(); /*0x100fe7ca*/
return v6; /*0x100fe7e0*/
}
sub_101ADEC0(a1: 3, a2: v10, a3: v5); /*0x100fe7ea*/
v7 = 0; /*0x100fe7f6*/
v8 = 128; /*0x100fe7fa*/
while ( 1 ) /*0x100fe801*/
{
if ( (v7 & 7) != 0 ) /*0x100fe804*/
{
if ( v8 == 128 ) /*0x100fe815*/
{
v8 = sub_1021E9F0(a1: 0); /*0x100fe81e*/
if ( v8 != 0 ) /*0x100fe825*/
{
sub_100FDE40(); /*0x100fe863*/
return v8; /*0x100fe87a*/
}
}
v9 *= 2; /*0x100fe832*/
sub_100DF850(); /*0x100fe83d*/
++v8; /*0x100fe845*/
}
else
{
v9 = *(_BYTE *)(v7 + a2); /*0x100fe809*/
}
if ( ++v7 >= a3 ) /*0x100fe849*/
{
sub_100FDE40(); /*0x100fe84b*/
return 0; /*0x100fe862*/
}
}
}
return -2; /*0x100fe70b*/
}
