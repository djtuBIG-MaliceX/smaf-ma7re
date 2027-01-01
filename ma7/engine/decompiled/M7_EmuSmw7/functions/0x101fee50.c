// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FEE50
// address: 0x101fee50
// end: 0x101fee72
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101FEE50(char a1)
{
int v1; // eax

v1 = dword_10A6C2F0 + 112 * (a1 & 3); /*0x101fee60*/
if ( *(_DWORD *)(v1 + 68) != 0 ) /*0x101fee67*/
return *(unsigned __int8 *)(v1 + 59); /*0x101fee6d*/
else
return -1; /*0x101fee69*/
}
