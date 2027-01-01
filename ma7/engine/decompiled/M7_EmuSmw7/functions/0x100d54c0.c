// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D54C0
// address: 0x100d54c0
// end: 0x100d553c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D54C0(unsigned __int8 a1, unsigned __int8 *a2)
{
unsigned __int16 v2; // di
unsigned __int16 v3; // si
int i; // ebp
unsigned __int16 v7; // ax
int v8; // eax

v2 = 0; /*0x100d54c7*/
v3 = 0xFFFFu; /*0x100d54cb*/
if ( byte_1099A4B8 != 0 ) /*0x100d54d0*/
return 0; /*0x100d54d3*/
if ( a1 != 0 ) /*0x100d54dd*/
{
for ( i = a1; i != 0; --i ) /*0x100d54e4*/
{
v7 = *a2; /*0x100d54e7*/
if ( v7 < v3 ) /*0x100d54ee*/
v3 = *a2; /*0x100d54f0*/
if ( v7 > v2 ) /*0x100d54f5*/
v2 = *a2; /*0x100d54f7*/
v8 = *a2; /*0x100d54fc*/
byte_10990A08[v8 * 2] = HIBYTE(word_1099A176[v8]); /*0x100d5504*/
++a2; /*0x100d5510*/
byte_10990A09[v8 * 2] = word_1099A176[v8]; /*0x100d5512*/
}
}
return sub_100B9950(a1: v3, a2: (int)&byte_10990A08[2 * v3], a3: 2 * (v2 - v3) + 2); /*0x100d54d2*/
}
