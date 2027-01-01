// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C0110
// address: 0x100c0110
// end: 0x100c0132
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C0110(char a1)
{
int v1; // eax

v1 = dword_10991500 + 112 * (a1 & 3); /*0x100c0120*/
if ( *(_DWORD *)(v1 + 68) != 0 ) /*0x100c0127*/
return *(unsigned __int8 *)(v1 + 60); /*0x100c012d*/
else
return -1; /*0x100c0129*/
}
