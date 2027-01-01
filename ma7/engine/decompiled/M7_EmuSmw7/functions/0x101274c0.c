// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101274C0
// address: 0x101274c0
// end: 0x101274e2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101274C0(char a1)
{
int v1; // eax

v1 = dword_109D1768 + 112 * (a1 & 3); /*0x101274d0*/
if ( *(_DWORD *)(v1 + 68) != 0 ) /*0x101274d7*/
return *(unsigned __int8 *)(v1 + 60); /*0x101274dd*/
else
return -1; /*0x101274d9*/
}
