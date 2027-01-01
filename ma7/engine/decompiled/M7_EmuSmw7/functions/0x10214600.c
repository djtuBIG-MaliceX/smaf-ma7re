// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10214600
// address: 0x10214600
// end: 0x1021467c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10214600(unsigned __int8 a1, unsigned __int8 *a2)
{
unsigned __int16 v2; // di
unsigned __int16 v3; // si
int i; // ebp
unsigned __int16 v7; // ax
int v8; // eax

v2 = 0; /*0x10214607*/
v3 = 0xFFFFu; /*0x1021460b*/
if ( byte_10A752A8 != 0 ) /*0x10214610*/
return 0; /*0x10214613*/
if ( a1 != 0 ) /*0x1021461d*/
{
for ( i = a1; i != 0; --i ) /*0x10214624*/
{
v7 = *a2; /*0x10214627*/
if ( v7 < v3 ) /*0x1021462e*/
v3 = *a2; /*0x10214630*/
if ( v7 > v2 ) /*0x10214635*/
v2 = *a2; /*0x10214637*/
v8 = *a2; /*0x1021463c*/
byte_10A6B7F8[v8 * 2] = HIBYTE(word_10A74F66[v8]); /*0x10214644*/
++a2; /*0x10214650*/
byte_10A6B7F9[v8 * 2] = word_10A74F66[v8]; /*0x10214652*/
}
}
return sub_101F8650(a1: v3, a2: (int)&byte_10A6B7F8[2 * v3], a3: 2 * (v2 - v3) + 2); /*0x10214612*/
}
