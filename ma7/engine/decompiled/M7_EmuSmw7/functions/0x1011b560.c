// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011B560
// address: 0x1011b560
// end: 0x1011b5c4
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int __cdecl sub_1011B560(int a1, int a2)
{
signed int result; // eax
int v3; // esi

if ( a1 == 0 ) /*0x1011b566*/
return -2; /*0x1011b56d*/
v3 = *(_DWORD *)(a1 + 4); /*0x1011b56f*/
if ( v3 == 0 || a2 == 0 ) /*0x1011b57c*/
return -2; /*0x1011b57c*/
if ( (*(_BYTE *)a2 & 1) != 0 ) /*0x1011b581*/
{
*(_BYTE *)(v3 + 8) = 0; /*0x1011b599*/
*(_DWORD *)(v3 + 36) = 0; /*0x1011b59d*/
*(_DWORD *)(v3 + 40) = 0; /*0x1011b5a4*/
result = sub_1004BEA0(a1: *(_DWORD *)(a2 + 12), a2: (_DWORD *)v3, a3: *(_DWORD *)(a2 + 8)); /*0x1011b5b3*/
if ( result < 0 ) /*0x1011b5ba*/
return result; /*0x1011b5ba*/
}
else if ( *(_DWORD *)v3 != *(_DWORD *)(a2 + 8) || *(_DWORD *)(v3 + 4) != *(_DWORD *)(a2 + 12) ) /*0x1011b590*/
{
return -2; /*0x1011b598*/
}
*(_BYTE *)(v3 + 8) = 1; /*0x1011b5bc*/
return 0; /*0x1011b56d*/
}
