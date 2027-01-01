// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A3D90
// address: 0x101a3d90
// end: 0x101a3e0c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A3D90(unsigned __int8 a1, unsigned __int8 *a2)
{
unsigned __int16 v2; // di
unsigned __int16 v3; // si
int i; // ebp
unsigned __int16 v7; // ax
int v8; // eax

v2 = 0; /*0x101a3d97*/
v3 = 0xFFFFu; /*0x101a3d9b*/
if ( byte_10A1A988 != 0 ) /*0x101a3da0*/
return 0; /*0x101a3da3*/
if ( a1 != 0 ) /*0x101a3dad*/
{
for ( i = a1; i != 0; --i ) /*0x101a3db4*/
{
v7 = *a2; /*0x101a3db7*/
if ( v7 < v3 ) /*0x101a3dbe*/
v3 = *a2; /*0x101a3dc0*/
if ( v7 > v2 ) /*0x101a3dc5*/
v2 = *a2; /*0x101a3dc7*/
v8 = *a2; /*0x101a3dcc*/
byte_10A10ED8[v8 * 2] = HIBYTE(word_10A1A646[v8]); /*0x101a3dd4*/
++a2; /*0x101a3de0*/
byte_10A10ED9[v8 * 2] = word_10A1A646[v8]; /*0x101a3de2*/
}
}
return sub_10188200(a1: v3, a2: (int)&byte_10A10ED8[2 * v3], a3: 2 * (v2 - v3) + 2); /*0x101a3da2*/
}
