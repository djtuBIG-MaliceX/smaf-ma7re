// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E0950
// address: 0x101e0950
// end: 0x101e0a42
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101E0950(int *a1)
{
int v2; // esi
char v3; // al
int v4; // ecx
char v5; // al

if ( a1 == nullptr ) /*0x101e0957*/
return -2; /*0x101e0959*/
v2 = a1[1]; /*0x101e0961*/
if ( v2 == 0 ) /*0x101e0966*/
return -2; /*0x101e0969*/
if ( *(_BYTE *)v2 != 1 ) /*0x101e0973*/
return -1; /*0x101e0976*/
sub_101E04D0(a1); /*0x101e097e*/
v3 = *(_BYTE *)(v2 + 31861); /*0x101e0983*/
if ( v3 != 32 ) /*0x101e098e*/
{
sub_101C1AB0((int)a1, a2: v3); /*0x101e0995*/
sub_101C1B40((int)a1, a2: *(unsigned __int8 **)(v2 + 31832), a3: *(unsigned __int16 *)(v2 + 31850)); /*0x101e09aa*/
sub_101C1D10((int)a1, a2: 0xFFu, a3: *(unsigned __int8 **)(v2 + 31828), a4: *(unsigned __int16 *)(v2 + 31848)); /*0x101e09c4*/
}
if ( (*(_BYTE *)(v2 + 32059) & 0x40) != 0 ) /*0x101e09d3*/
{
v4 = *(_DWORD *)(v2 + 32072); /*0x101e09db*/
*(_BYTE *)(v2 + 31959) |= 2u; /*0x101e09e6*/
v5 = -1; /*0x101e09ec*/
if ( v4 == 1 ) /*0x101e09f1*/
{
v5 = 0; /*0x101e09f3*/
}
else if ( v4 == 2 ) /*0x101e09fa*/
{
v5 = 64; /*0x101e09fc*/
}
if ( (*(_BYTE *)(v2 + 32060) & 4) != 0 ) /*0x101e0a08*/
v5 |= 0x80u; /*0x101e0a0a*/
byte_10A50829 = v5; /*0x101e0a0f*/
byte_10A50828 = 0; /*0x101e0a14*/
sub_101DA000(a1: (unsigned __int8 *)&byte_10A50828, a2: a1, a3: 13, a4: 0x10u, a5: *(_DWORD *)(v2 + 32076)); /*0x101e0a2c*/
}
sub_101C1400((int)a1); /*0x101e0a35*/
return 0; /*0x101e095e*/
}
