// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102642C0
// address: 0x102642c0
// end: 0x102642e2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102642C0(char a1)
{
int v1; // eax

v1 = dword_10AAC4A8 + 112 * (a1 & 3); /*0x102642d0*/
if ( *(_DWORD *)(v1 + 68) != 0 ) /*0x102642d7*/
return *(unsigned __int8 *)(v1 + 60); /*0x102642dd*/
else
return -1; /*0x102642d9*/
}
