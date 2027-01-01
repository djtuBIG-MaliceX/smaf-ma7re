// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FEEF0
// address: 0x101feef0
// end: 0x101fef12
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101FEEF0(char a1)
{
int v1; // eax

v1 = dword_10A6C2F0 + 112 * (a1 & 3); /*0x101fef00*/
if ( *(_DWORD *)(v1 + 68) != 0 ) /*0x101fef07*/
return *(unsigned __int8 *)(v1 + 60); /*0x101fef0d*/
else
return -1; /*0x101fef09*/
}
