// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018E5E0
// address: 0x1018e5e0
// end: 0x1018e602
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1018E5E0(char a1)
{
int v1; // eax

v1 = dword_10A119D0 + 112 * (a1 & 3); /*0x1018e5f0*/
if ( *(_DWORD *)(v1 + 68) != 0 ) /*0x1018e5f7*/
return *(unsigned __int8 *)(v1 + 59); /*0x1018e5fd*/
else
return -1; /*0x1018e5f9*/
}
