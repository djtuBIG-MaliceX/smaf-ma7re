// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10182AC0
// address: 0x10182ac0
// end: 0x10182b24
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int __cdecl sub_10182AC0(int a1, int a2)
{
signed int result; // eax
int v3; // esi

if ( a1 == 0 ) /*0x10182ac6*/
return -2; /*0x10182acd*/
v3 = *(_DWORD *)(a1 + 4); /*0x10182acf*/
if ( v3 == 0 || a2 == 0 ) /*0x10182adc*/
return -2; /*0x10182adc*/
if ( (*(_BYTE *)a2 & 1) != 0 ) /*0x10182ae1*/
{
*(_BYTE *)(v3 + 8) = 0; /*0x10182af9*/
*(_DWORD *)(v3 + 36) = 0; /*0x10182afd*/
*(_DWORD *)(v3 + 40) = 0; /*0x10182b04*/
result = sub_1004BEA0(a1: *(_DWORD *)(a2 + 12), a2: (_DWORD *)v3, a3: *(_DWORD *)(a2 + 8)); /*0x10182b13*/
if ( result < 0 ) /*0x10182b1a*/
return result; /*0x10182b1a*/
}
else if ( *(_DWORD *)v3 != *(_DWORD *)(a2 + 8) || *(_DWORD *)(v3 + 4) != *(_DWORD *)(a2 + 12) ) /*0x10182af0*/
{
return -2; /*0x10182af8*/
}
*(_BYTE *)(v3 + 8) = 1; /*0x10182b1c*/
return 0; /*0x10182acd*/
}
