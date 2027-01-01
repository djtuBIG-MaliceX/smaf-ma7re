// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B6800
// address: 0x100b6800
// end: 0x100b6877
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_100B6800(int a1, char a2, int a3, int a4, int a5)
{
unsigned __int8 v6; // bl
int v7; // eax

if ( a1 < 0 ) /*0x100b6806*/
return 0; /*0x100b680a*/
switch ( a3 ) /*0x100b6813*/
{
case 0: /*0x100b6813*/
case 2: /*0x100b6813*/
v6 = byte_10402578[a4]; /*0x100b6839*/
goto LABEL_9; /*0x100b683d*/
case 1: /*0x100b6813*/
v6 = byte_10402578[a4]; /*0x100b6831*/
LABEL_9:
v7 = sub_1011BA40(); /*0x100b6843*/
*(_BYTE *)(v7 + a5) = -94; /*0x100b6857*/
*(_BYTE *)(v7 + a5 + 1) = a3 & 0xF; /*0x100b685e*/
v7 += 2; /*0x100b686f*/
*(_BYTE *)(v7 + a5) = (v6 >> 2) & 0x1F | (32 * (a2 | 0xFC)); /*0x100b6870*/
return v7 + 1; /*0x100b680a*/
default:
return sub_1004D720(a1, a2: 0, a3: a5); /*0x100b682c*/
}
}
