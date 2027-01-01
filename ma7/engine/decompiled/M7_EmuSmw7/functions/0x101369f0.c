// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101369F0
// address: 0x101369f0
// end: 0x10136a09
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101369F0(int a1, _DWORD *a2, _DWORD *a3)
{
int result; // eax

*a2 = *(unsigned __int16 *)(a1 + 86); /*0x101369fc*/
result = *(unsigned __int16 *)(a1 + 88); /*0x101369fe*/
*a3 = result; /*0x10136a06*/
return result; /*0x10136a08*/
}
