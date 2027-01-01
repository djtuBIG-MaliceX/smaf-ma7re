// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010CF90
// address: 0x1010cf90
// end: 0x1010d079
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__fastcall sub_1010CF90(int a1, int a2)
{
_DWORD *v2; // eax
int i; // edi
_DWORD *result; // eax
int j; // edi

*(_DWORD *)a2 = 0; /*0x1010cf94*/
*(_DWORD *)(a2 + 4) = 0; /*0x1010cf96*/
*(_DWORD *)(a2 + 8) = -65536; /*0x1010cf99*/
*(_DWORD *)(a2 + 12) = 0; /*0x1010cfa0*/
*(_DWORD *)(a2 + 16) = 0; /*0x1010cfa3*/
*(_DWORD *)(a2 + 20) = 0; /*0x1010cfa6*/
*(_DWORD *)(a2 + 24) = 0; /*0x1010cfa9*/
*(_BYTE *)(a2 + 28) = 0; /*0x1010cfac*/
*(_DWORD *)(a2 + 32) = 0; /*0x1010cfaf*/
*(_DWORD *)(a2 + 36) = 0; /*0x1010cfb2*/
*(_DWORD *)(a2 + 40) = 0; /*0x1010cfb5*/
*(_DWORD *)(a2 + 44) = 0; /*0x1010cfb8*/
v2 = (_DWORD *)(a2 + 52); /*0x1010cfbb*/
for ( i = 8; i != 0; --i ) /*0x1010cfbe*/
{
*(v2 - 1) = 0; /*0x1010cfc6*/
*v2 = 0; /*0x1010cfc9*/
v2[1] = 0; /*0x1010cfcb*/
v2[2] = 0; /*0x1010cfce*/
v2[3] = 0; /*0x1010cfd1*/
v2[4] = 0; /*0x1010cfd4*/
v2[5] = 0; /*0x1010cfd7*/
v2[6] = 0; /*0x1010cfda*/
v2[7] = 0; /*0x1010cfdd*/
v2[8] = 0; /*0x1010cfe0*/
v2[9] = 0; /*0x1010cfe3*/
v2[10] = 0; /*0x1010cfe6*/
v2[11] = 0; /*0x1010cfe9*/
v2[12] = 0; /*0x1010cfec*/
v2[13] = -1; /*0x1010cfef*/
v2[14] = -1; /*0x1010cff2*/
v2[15] = -1; /*0x1010cff5*/
v2[16] = -1; /*0x1010cff8*/
v2 += 18; /*0x1010cffb*/
}
result = (_DWORD *)(a2 + 628); /*0x1010d001*/
for ( j = 23; j != 0; --j ) /*0x1010d007*/
{
*(result - 1) = -1; /*0x1010d010*/
*result = -1; /*0x1010d013*/
result[1] = -1; /*0x1010d015*/
result[2] = -1; /*0x1010d018*/
result += 4; /*0x1010d01b*/
}
*(_DWORD *)(a2 + 992) = 0; /*0x1010d022*/
*(_DWORD *)(a2 + 996) = 0; /*0x1010d028*/
*(_DWORD *)(a2 + 1000) = 0; /*0x1010d02e*/
*(_DWORD *)(a2 + 3060) = 0; /*0x1010d034*/
*(_BYTE *)(a2 + 3064) = 0; /*0x1010d03a*/
*(_BYTE *)(a2 + 3065) = 0; /*0x1010d040*/
*(_DWORD *)(a2 + 3052) = 0; /*0x1010d046*/
*(_BYTE *)(a2 + 3056) = 0; /*0x1010d04c*/
*(_BYTE *)(a2 + 3057) = 0; /*0x1010d052*/
*(_DWORD *)(a2 + 3068) = 0; /*0x1010d058*/
*(_DWORD *)(a2 + 3072) = 0; /*0x1010d05e*/
*(_DWORD *)(a2 + 3076) = 0; /*0x1010d064*/
*(_DWORD *)(a2 + 3080) = 0; /*0x1010d06a*/
*(_BYTE *)(a2 + 3084) = 16; /*0x1010d070*/
return result; /*0x1010d021*/
}
