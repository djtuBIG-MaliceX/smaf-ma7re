// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006E6E0
// address: 0x1006e6e0
// end: 0x1006e75c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1006E6E0(unsigned __int8 a1, unsigned __int8 *a2)
{
unsigned __int16 v2; // di
unsigned __int16 v3; // si
int i; // ebp
unsigned __int16 v7; // ax
int v8; // eax

v2 = 0; /*0x1006e6e7*/
v3 = 0xFFFFu; /*0x1006e6eb*/
if ( byte_1095A250 != 0 ) /*0x1006e6f0*/
return 0; /*0x1006e6f3*/
if ( a1 != 0 ) /*0x1006e6fd*/
{
for ( i = a1; i != 0; --i ) /*0x1006e704*/
{
v7 = *a2; /*0x1006e707*/
if ( v7 < v3 ) /*0x1006e70e*/
v3 = *a2; /*0x1006e710*/
if ( v7 > v2 ) /*0x1006e715*/
v2 = *a2; /*0x1006e717*/
v8 = *a2; /*0x1006e71c*/
byte_107EAEB8[v8 * 2] = HIBYTE(word_10959F0E[v8]); /*0x1006e724*/
++a2; /*0x1006e730*/
byte_107EAEB9[v8 * 2] = word_10959F0E[v8]; /*0x1006e732*/
}
}
return sub_10051E00(a1: v3, a2: (int)&byte_107EAEB8[2 * v3], a3: 2 * (v2 - v3) + 2); /*0x1006e6f2*/
}
