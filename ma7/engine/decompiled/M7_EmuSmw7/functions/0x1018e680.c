// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018E680
// address: 0x1018e680
// end: 0x1018e6a2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1018E680(char a1)
{
int v1; // eax

v1 = dword_10A119D0 + 112 * (a1 & 3); /*0x1018e690*/
if ( *(_DWORD *)(v1 + 68) != 0 ) /*0x1018e697*/
return *(unsigned __int8 *)(v1 + 60); /*0x1018e69d*/
else
return -1; /*0x1018e699*/
}
