// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101ED130
// address: 0x101ed130
// end: 0x101ed17d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101ED130@<eax>(int result@<eax>, int a2@<edx>)
{
int v2; // esi
unsigned __int8 v3; // cl
_DWORD *v4; // eax

v2 = result; /*0x101ed131*/
if ( result > 0 ) /*0x101ed135*/
{
v3 = *(_BYTE *)(a2 + 1948); /*0x101ed137*/
v4 = (_DWORD *)(a2 + 20 * v3 + 1952); /*0x101ed143*/
*(_BYTE *)(a2 + 1948) = v3 + 1; /*0x101ed14c*/
v4[1] = v2; /*0x101ed152*/
*v4 = 27; /*0x101ed155*/
v4[2] = 0; /*0x101ed15b*/
v4[3] = 0; /*0x101ed162*/
v4[4] = 0; /*0x101ed169*/
result = (v2 << 12) + *(_DWORD *)(a2 + 60); /*0x101ed176*/
*(_DWORD *)(a2 + 60) = result; /*0x101ed178*/
}
return result; /*0x101ed17b*/
}
