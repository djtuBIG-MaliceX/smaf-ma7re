// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025A9B0
// address: 0x1025a9b0
// end: 0x1025aa27
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1025A9B0(int a1, char a2, int a3, int a4, int a5)
{
unsigned __int8 v6; // bl
unsigned int v7; // eax

if ( a1 < 0 ) /*0x1025a9b6*/
return 0; /*0x1025a9ba*/
switch ( a3 ) /*0x1025a9c3*/
{
case 0: /*0x1025a9c3*/
case 2: /*0x1025a9c3*/
v6 = byte_10736908[a4]; /*0x1025a9e9*/
goto LABEL_9; /*0x1025a9ed*/
case 1: /*0x1025a9c3*/
v6 = byte_10736908[a4]; /*0x1025a9e1*/
LABEL_9:
v7 = sub_1011BA40(a1, a2: a5); /*0x1025a9f3*/
*(_BYTE *)(v7 + a5) = -94; /*0x1025aa07*/
*(_BYTE *)(v7 + a5 + 1) = a3 & 0xF; /*0x1025aa0e*/
v7 += 2; /*0x1025aa1f*/
*(_BYTE *)(v7 + a5) = (v6 >> 2) & 0x1F | (32 * (a2 | 0xFC)); /*0x1025aa20*/
return v7 + 1; /*0x1025a9ba*/
default:
return sub_1004D720(a1, a2: 0, a3: a5); /*0x1025a9dc*/
}
}
