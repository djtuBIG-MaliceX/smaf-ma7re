// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011A4E0
// address: 0x1011a4e0
// end: 0x1011a50c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011A4E0(int a1, int a2)
{
_DWORD *v2; // eax

if ( a1 == 0 ) /*0x1011a4e6*/
return -2; /*0x1011a4e6*/
v2 = *(_DWORD **)(a1 + 4); /*0x1011a4e8*/
if ( v2 == nullptr || a2 == 0 ) /*0x1011a4f5*/
return -2; /*0x1011a4f7*/
if ( *v2 != 1 ) /*0x1011a500*/
return -1; /*0x1011a502*/
v2[8] = a2; /*0x1011a506*/
return 0; /*0x1011a4fc*/
}
