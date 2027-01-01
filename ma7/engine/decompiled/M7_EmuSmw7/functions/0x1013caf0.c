// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013CAF0
// address: 0x1013caf0
// end: 0x1013cb6c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1013CAF0(unsigned __int8 a1, unsigned __int8 *a2)
{
unsigned __int16 v2; // di
unsigned __int16 v3; // si
int i; // ebp
unsigned __int16 v7; // ax
int v8; // eax

v2 = 0; /*0x1013caf7*/
v3 = 0xFFFFu; /*0x1013cafb*/
if ( byte_109DA720 != 0 ) /*0x1013cb00*/
return 0; /*0x1013cb03*/
if ( a1 != 0 ) /*0x1013cb0d*/
{
for ( i = a1; i != 0; --i ) /*0x1013cb14*/
{
v7 = *a2; /*0x1013cb17*/
if ( v7 < v3 ) /*0x1013cb1e*/
v3 = *a2; /*0x1013cb20*/
if ( v7 > v2 ) /*0x1013cb25*/
v2 = *a2; /*0x1013cb27*/
v8 = *a2; /*0x1013cb2c*/
byte_109D0C70[v8 * 2] = HIBYTE(word_109DA3DE[v8]); /*0x1013cb34*/
++a2; /*0x1013cb40*/
byte_109D0C71[v8 * 2] = word_109DA3DE[v8]; /*0x1013cb42*/
}
}
return sub_10120D00(a1: v3, a2: (int)&byte_109D0C70[2 * v3], a3: 2 * (v2 - v3) + 2); /*0x1013cb02*/
}
