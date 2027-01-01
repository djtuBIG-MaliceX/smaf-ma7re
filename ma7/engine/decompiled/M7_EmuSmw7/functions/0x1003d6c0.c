// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003D6C0
// address: 0x1003d6c0
// end: 0x1003d6f6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1003D6C0(int a1, _DWORD *a2)
{
_DWORD *v2; // eax

if ( a1 == 0 ) /*0x1003d6c6*/
return -2; /*0x1003d6c6*/
v2 = *(_DWORD **)(a1 + 4); /*0x1003d6c8*/
if ( v2 == nullptr ) /*0x1003d6cd*/
return -2; /*0x1003d6cf*/
if ( a2 == nullptr ) /*0x1003d6dc*/
return -2; /*0x1003d6de*/
if ( *v2 == 1 ) /*0x1003d6e8*/
return sub_1003CD40(a1: v2, a2); /*0x1003d6ef*/
return -1; /*0x1003d6d4*/
}
