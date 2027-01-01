// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004ECE0
// address: 0x1004ece0
// end: 0x1004ed57
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1004ECE0(int a1, char a2, int a3, int a4, int a5)
{
unsigned __int8 v6; // bl
int v7; // eax

if ( a1 < 0 ) /*0x1004ece6*/
return 0; /*0x1004ecea*/
switch ( a3 ) /*0x1004ecf3*/
{
case 0: /*0x1004ecf3*/
case 2: /*0x1004ecf3*/
v6 = byte_103359A8[a4]; /*0x1004ed19*/
goto LABEL_9; /*0x1004ed1d*/
case 1: /*0x1004ecf3*/
v6 = byte_103359A8[a4]; /*0x1004ed11*/
LABEL_9:
v7 = sub_1011BA40(); /*0x1004ed23*/
*(_BYTE *)(v7 + a5) = -94; /*0x1004ed37*/
*(_BYTE *)(v7 + a5 + 1) = a3 & 0xF; /*0x1004ed3e*/
v7 += 2; /*0x1004ed4f*/
*(_BYTE *)(v7 + a5) = (v6 >> 2) & 0x1F | (32 * (a2 | 0xFC)); /*0x1004ed50*/
return v7 + 1; /*0x1004ecea*/
default:
return sub_1004D720(a1, a2: 0, a3: a5); /*0x1004ed0c*/
}
}
