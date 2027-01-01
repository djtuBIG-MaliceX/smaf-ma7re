// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A59A0
// address: 0x100a59a0
// end: 0x100a59cc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100A59A0(int a1, int a2)
{
_DWORD *v2; // eax

if ( a1 == 0 ) /*0x100a59a6*/
return -2; /*0x100a59a6*/
v2 = *(_DWORD **)(a1 + 4); /*0x100a59a8*/
if ( v2 == nullptr || a2 == 0 ) /*0x100a59b5*/
return -2; /*0x100a59b7*/
if ( *v2 != 1 ) /*0x100a59c0*/
return -1; /*0x100a59c2*/
v2[9] = a2; /*0x100a59c6*/
return 0; /*0x100a59bc*/
}
