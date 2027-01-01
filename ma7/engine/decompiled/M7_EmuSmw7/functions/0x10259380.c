// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10259380
// address: 0x10259380
// end: 0x102593d4
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10259380(int a1, int a2, unsigned int a3, int a4)
{
int v4; // eax
unsigned int v5; // ecx
unsigned int v6; // eax
char v7; // dl
unsigned int v8; // eax

v4 = a2; /*0x10259380*/
v5 = 0; /*0x10259384*/
if ( a2 >= 0 ) /*0x1025938d*/
{
if ( a2 > 127 ) /*0x10259396*/
{
do /*0x102593ac*/
{
if ( v5 >= 2 ) /*0x1025939b*/
break; /*0x1025939b*/
v7 = v4 & 0x7F; /*0x1025939f*/
v4 >>= 7; /*0x102593a2*/
*(_BYTE *)(v5 + a4) = v7; /*0x102593a5*/
++v5; /*0x102593a8*/
}
while ( v4 > 127 ); /*0x102593ac*/
}
*(_BYTE *)(v5 + a4) = v4 | 0x80; /*0x102593b0*/
v6 = v5 + 1; /*0x102593b3*/
}
else
{
v6 = 0; /*0x1025938f*/
}
*(_BYTE *)(v6 + a4) = -102; /*0x102593ba*/
v8 = v6 + 1; /*0x102593c3*/
*(_BYTE *)(v8 + a4) = (a3 >> 7) & 0xF; /*0x102593c7*/
*(_BYTE *)(++v8 + a4) = a3 | 0x80; /*0x102593ce*/
return v8 + 1; /*0x102593d2*/
}
