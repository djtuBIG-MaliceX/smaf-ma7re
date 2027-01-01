// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100307B0
// address: 0x100307b0
// end: 0x10030870
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__fastcall sub_100307B0(int a1, int a2)
{
unsigned __int8 v2; // cl
int v3; // eax
_DWORD *result; // eax

*(_DWORD *)(a2 + 4) = 127; /*0x100307c5*/
*(_DWORD *)(a2 + 8) = 64; /*0x100307c8*/
*(_DWORD *)(a2 + 12) = 0x2000; /*0x100307cb*/
*(_DWORD *)(a2 + 16) = 76; /*0x100307ce*/
*(_BYTE *)(a2 + 20) = 0; /*0x100307d5*/
*(_BYTE *)(a2 + 21) = 64; /*0x100307d8*/
v2 = 0; /*0x100307dc*/
do /*0x10030865*/
{
if ( v2 == 9 ) /*0x100307e3*/
{
*(_DWORD *)(a2 + 716) = 30720; /*0x100307e5*/
}
else
{
v3 = 76 * v2; /*0x100307f4*/
if ( v2 < 0x10u ) /*0x100307fa*/
*(_DWORD *)(v3 + a2 + 32) = 30976; /*0x10030806*/
else
*(_DWORD *)(v3 + a2 + 32) = 32000; /*0x100307fc*/
}
result = (_DWORD *)(a2 + 76 * v2++); /*0x10030814*/
result[9] = 32639; /*0x1003081b*/
result[6] = 100; /*0x10030822*/
result[7] = 127; /*0x10030829*/
result[10] = 0x2000; /*0x1003082c*/
result[11] = 0; /*0x1003082f*/
result[12] = 0; /*0x10030832*/
result[13] = 0; /*0x10030835*/
result[14] = 64; /*0x10030838*/
result[15] = 0; /*0x1003083b*/
result[16] = 0x2000; /*0x1003083e*/
result[17] = 2; /*0x10030841*/
result[18] = 1; /*0x10030848*/
result[19] = 64; /*0x1003084f*/
result[20] = 64; /*0x10030852*/
result[21] = 64; /*0x10030855*/
result[22] = 127; /*0x10030858*/
result[23] = 40; /*0x1003085b*/
result[24] = 0; /*0x10030862*/
}
while ( v2 < 0x20u ); /*0x10030865*/
return result; /*0x1003086b*/
}
