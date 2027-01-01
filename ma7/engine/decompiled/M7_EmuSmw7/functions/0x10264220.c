// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10264220
// address: 0x10264220
// end: 0x10264242
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10264220(char a1)
{
int v1; // eax

v1 = dword_10AAC4A8 + 112 * (a1 & 3); /*0x10264230*/
if ( *(_DWORD *)(v1 + 68) != 0 ) /*0x10264237*/
return *(unsigned __int8 *)(v1 + 59); /*0x1026423d*/
else
return -1; /*0x10264239*/
}
