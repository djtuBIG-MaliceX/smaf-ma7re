// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003B180
// address: 0x1003b180
// end: 0x1003b1ef
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1003B180(int a1, int a2)
{
int result; // eax
int v3; // esi
int v4; // ecx
int v5; // eax
int v6; // edx

if ( a1 == 0 ) /*0x1003b186*/
return -2; /*0x1003b18d*/
v3 = *(_DWORD *)(a1 + 4); /*0x1003b18f*/
if ( v3 == 0 ) /*0x1003b194*/
return -2; /*0x1003b194*/
if ( a2 == 0 ) /*0x1003b19c*/
return -2; /*0x1003b19c*/
v4 = *(_DWORD *)(a2 + 8); /*0x1003b19e*/
if ( v4 == 0 ) /*0x1003b1a3*/
return -2; /*0x1003b1a3*/
v5 = *(_DWORD *)(a2 + 12); /*0x1003b1a5*/
if ( v5 == 0 ) /*0x1003b1aa*/
return -2; /*0x1003b1e8*/
if ( (*(_BYTE *)a2 & 1) != 0 ) /*0x1003b1af*/
{
sub_100A3090(a1: v3); /*0x1003b1c7*/
result = sub_1003B080(a1: *(_BYTE **)(v6 + 8), a2: *(_DWORD *)(v6 + 12), a3: v3); /*0x1003b1d5*/
if ( result < 0 ) /*0x1003b1df*/
return result; /*0x1003b1df*/
}
else if ( *(_DWORD *)(v3 + 944) != v4 || *(_DWORD *)(v3 + 948) != v5 ) /*0x1003b1bf*/
{
return -1; /*0x1003b1c5*/
}
*(_BYTE *)v3 = 1; /*0x1003b1e1*/
return 0; /*0x1003b18d*/
}
