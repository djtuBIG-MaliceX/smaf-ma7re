// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10117200
// address: 0x10117200
// end: 0x10117234
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10117200@<eax>(int a1@<edx>, _DWORD *a2@<ecx>, _DWORD *a3@<esi>)
{
int result; // eax

result = -24; /*0x10117204*/
if ( a3[1] == 8 ) /*0x10117209*/
{
*(_BYTE *)(a1 + 2824) = *(_BYTE *)(*a3 + 6) & 0x7F; /*0x10117212*/
*a2 = 25; /*0x1011721a*/
a2[1] = 0; /*0x10117220*/
a2[2] = 0; /*0x10117223*/
a2[3] = *(unsigned __int8 *)(a1 + 2824); /*0x1011722d*/
a2[4] = 0; /*0x10117230*/
return 0; /*0x10117218*/
}
return result; /*0x10117233*/
}
