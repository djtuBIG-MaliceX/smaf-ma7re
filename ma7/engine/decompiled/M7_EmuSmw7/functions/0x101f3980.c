// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F3980
// address: 0x101f3980
// end: 0x101f3a18
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101F3980(int a1, char a2, int a3)
{
unsigned int v3; // esi
int v4; // eax
unsigned int v5; // eax
char v6; // dl
unsigned int v7; // eax
unsigned int v8; // eax
unsigned int v9; // eax

v3 = 0; /*0x101f398a*/
v4 = a1; /*0x101f398e*/
if ( a1 >= 0 ) /*0x101f3990*/
{
if ( a1 > 127 ) /*0x101f3999*/
{
do /*0x101f39b4*/
{
if ( v3 >= 2 ) /*0x101f39a3*/
break; /*0x101f39a3*/
v6 = v4 & 0x7F; /*0x101f39a7*/
v4 >>= 7; /*0x101f39aa*/
*(_BYTE *)(v3 + a3) = v6; /*0x101f39ad*/
++v3; /*0x101f39b0*/
}
while ( v4 > 127 ); /*0x101f39b4*/
}
*(_BYTE *)(v3 + a3) = v4 | 0x80; /*0x101f39b8*/
v5 = v3 + 1; /*0x101f39bb*/
}
else
{
v5 = 0; /*0x101f3992*/
}
if ( a1 < 0 ) /*0x101f39c6*/
{
*(_BYTE *)(v5 + a3) = -35; /*0x101f3a01*/
v8 = v5 + 1; /*0x101f3a05*/
*(_BYTE *)(v8 + a3) = a2 | 0x80; /*0x101f3a09*/
}
else
{
*(_BYTE *)(v5 + a3) = -104; /*0x101f39c8*/
v7 = v5 + 1; /*0x101f39cc*/
*(_BYTE *)(v7 + a3) = a2 & 0xF; /*0x101f39d3*/
*(_BYTE *)(v7 + a3 + 1) = 0x80; /*0x101f39d6*/
*(_BYTE *)(++v7 + a3 + 1) = 0x80; /*0x101f39dc*/
*(_BYTE *)(++v7 + a3 + 1) = -35; /*0x101f39e2*/
v7 += 2; /*0x101f39e8*/
*(_BYTE *)(v7 + a3) = a2 | 0x80; /*0x101f39ec*/
v8 = v7 + 1; /*0x101f39ef*/
*(_BYTE *)(v8 + a3) = 0x80; /*0x101f39f0*/
}
v9 = v8 + 1; /*0x101f39f4*/
*(_BYTE *)(v9 + a3) = -28; /*0x101f39f5*/
*(_BYTE *)(++v9 + a3) = -96; /*0x101f39fa*/
return v9 + 1; /*0x101f39c4*/
}
