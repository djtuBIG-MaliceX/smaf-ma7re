// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003B130
// address: 0x1003b130
// end: 0x1003b17c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1003B130(int a1, int a2)
{
int v3; // esi
int v4; // edx

if ( a1 == 0 ) /*0x1003b136*/
return -2; /*0x1003b138*/
v3 = *(_DWORD *)(a1 + 4); /*0x1003b13f*/
if ( v3 == 0 || a2 == 0 || *(_DWORD *)(a2 + 8) == 0 || *(_DWORD *)(a2 + 12) == 0 ) /*0x1003b15a*/
return -2; /*0x1003b175*/
sub_100A3090(a1: v3); /*0x1003b15d*/
return sub_1003B080(a1: *(_BYTE **)(v4 + 8), a2: *(_DWORD *)(v4 + 12), a3: v3); /*0x1003b13d*/
}
