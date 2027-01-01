// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003A8B0
// address: 0x1003a8b0
// end: 0x1003a9a2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1003A8B0(int *a1)
{
int v2; // esi
char v3; // al
int v4; // ecx
char v5; // al

if ( a1 == nullptr ) /*0x1003a8b7*/
return -2; /*0x1003a8b9*/
v2 = a1[1]; /*0x1003a8c1*/
if ( v2 == 0 ) /*0x1003a8c6*/
return -2; /*0x1003a8c9*/
if ( *(_BYTE *)v2 != 1 ) /*0x1003a8d3*/
return -1; /*0x1003a8d6*/
sub_1003A430(a1); /*0x1003a8de*/
v3 = *(_BYTE *)(v2 + 31861); /*0x1003a8e3*/
if ( v3 != 32 ) /*0x1003a8ee*/
{
sub_10019940((int)a1, a2: v3); /*0x1003a8f5*/
sub_100199D0((int)a1, a2: *(unsigned __int8 **)(v2 + 31832), a3: *(unsigned __int16 *)(v2 + 31850)); /*0x1003a90a*/
sub_10019BA0((int)a1, a2: 0xFFu, a3: *(unsigned __int8 **)(v2 + 31828), a4: *(unsigned __int16 *)(v2 + 31848)); /*0x1003a924*/
}
if ( (*(_BYTE *)(v2 + 32059) & 0x40) != 0 ) /*0x1003a933*/
{
v4 = *(_DWORD *)(v2 + 32072); /*0x1003a93b*/
*(_BYTE *)(v2 + 31959) |= 2u; /*0x1003a946*/
v5 = -1; /*0x1003a94c*/
if ( v4 == 1 ) /*0x1003a951*/
{
v5 = 0; /*0x1003a953*/
}
else if ( v4 == 2 ) /*0x1003a95a*/
{
v5 = 64; /*0x1003a95c*/
}
if ( (*(_BYTE *)(v2 + 32060) & 4) != 0 ) /*0x1003a968*/
v5 |= 0x80u; /*0x1003a96a*/
byte_107CFEE9 = v5; /*0x1003a96f*/
byte_107CFEE8 = 0; /*0x1003a974*/
sub_10033C00(a1: (unsigned __int8 *)&byte_107CFEE8, a2: a1, a3: 13, a4: 0x10u, a5: *(_DWORD *)(v2 + 32076)); /*0x1003a98c*/
}
sub_10019290((int)a1); /*0x1003a995*/
return 0; /*0x1003a8be*/
}
