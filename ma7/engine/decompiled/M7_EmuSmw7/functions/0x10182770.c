// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10182770
// address: 0x10182770
// end: 0x1018279b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10182770(int a1, int a2)
{
_DWORD *v2; // eax

if ( a1 == 0 ) /*0x10182776*/
return -2; /*0x10182776*/
v2 = *(_DWORD **)(a1 + 4); /*0x10182778*/
if ( v2 == nullptr || a2 == 0 ) /*0x10182785*/
return -2; /*0x10182787*/
*v2 = 0; /*0x1018278d*/
sub_101F1CA0(); /*0x10182793*/
return 0; /*0x1018278c*/
}
