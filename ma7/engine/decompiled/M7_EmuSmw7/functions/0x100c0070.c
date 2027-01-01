// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C0070
// address: 0x100c0070
// end: 0x100c0092
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C0070(char a1)
{
int v1; // eax

v1 = dword_10991500 + 112 * (a1 & 3); /*0x100c0080*/
if ( *(_DWORD *)(v1 + 68) != 0 ) /*0x100c0087*/
return *(unsigned __int8 *)(v1 + 59); /*0x100c008d*/
else
return -1; /*0x100c0089*/
}
