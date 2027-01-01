// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10275200
// address: 0x10275200
// end: 0x1027527c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10275200(unsigned __int8 a1, unsigned __int8 *a2)
{
unsigned __int16 v2; // di
unsigned __int16 v3; // si
int i; // ebp
unsigned __int16 v7; // ax
int v8; // eax

v2 = 0; /*0x10275207*/
v3 = 0xFFFFu; /*0x1027520b*/
if ( byte_10AB5410 != 0 ) /*0x10275210*/
return 0; /*0x10275213*/
if ( a1 != 0 ) /*0x1027521d*/
{
for ( i = a1; i != 0; --i ) /*0x10275224*/
{
v7 = *a2; /*0x10275227*/
if ( v7 < v3 ) /*0x1027522e*/
v3 = *a2; /*0x10275230*/
if ( v7 > v2 ) /*0x10275235*/
v2 = *a2; /*0x10275237*/
v8 = *a2; /*0x1027523c*/
byte_10AAB9B0[v8 * 2] = HIBYTE(word_10AB50CE[v8]); /*0x10275244*/
++a2; /*0x10275250*/
byte_10AAB9B1[v8 * 2] = word_10AB50CE[v8]; /*0x10275252*/
}
}
return sub_1025DB00(a1: v3, a2: (int)&byte_10AAB9B0[2 * v3], a3: 2 * (v2 - v3) + 2); /*0x10275212*/
}
