// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10058360
// address: 0x10058360
// end: 0x10058382
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10058360(char a1)
{
int v1; // eax

v1 = dword_107EB9B0 + 112 * (a1 & 3); /*0x10058370*/
if ( *(_DWORD *)(v1 + 68) != 0 ) /*0x10058377*/
return *(unsigned __int8 *)(v1 + 60); /*0x1005837d*/
else
return -1; /*0x10058379*/
}
