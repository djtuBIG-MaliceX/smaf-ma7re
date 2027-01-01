// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10127420
// address: 0x10127420
// end: 0x10127442
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10127420(char a1)
{
int v1; // eax

v1 = dword_109D1768 + 112 * (a1 & 3); /*0x10127430*/
if ( *(_DWORD *)(v1 + 68) != 0 ) /*0x10127437*/
return *(unsigned __int8 *)(v1 + 59); /*0x1012743d*/
else
return -1; /*0x10127439*/
}
