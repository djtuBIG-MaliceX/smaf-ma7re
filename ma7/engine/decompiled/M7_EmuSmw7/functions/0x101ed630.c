// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101ED630
// address: 0x101ed630
// end: 0x101ed694
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101ED630@<eax>(int result@<eax>, int a2@<edx>, unsigned int a3@<edi>, int a4)
{
int v4; // esi
unsigned __int8 v5; // cl
_DWORD *v6; // eax

v4 = result; /*0x101ed631*/
if ( result >= 0 ) /*0x101ed635*/
{
v5 = *(_BYTE *)(a2 + 1948); /*0x101ed637*/
v6 = (_DWORD *)(a2 + 20 * v5 + 1952); /*0x101ed648*/
*(_BYTE *)(a2 + 1948) = v5 + 1; /*0x101ed64f*/
if ( a3 > 0x18 ) /*0x101ed655*/
{
*v6 = 27; /*0x101ed669*/
*(_DWORD *)(a2 + 20 * v5 + 1960) = 0; /*0x101ed66f*/
*(_DWORD *)(a2 + 20 * v5 + 1964) = 0; /*0x101ed676*/
}
else
{
*v6 = 13; /*0x101ed65b*/
*(_DWORD *)(a2 + 20 * v5 + 1960) = a4; /*0x101ed661*/
*(_DWORD *)(a2 + 20 * v5 + 1964) = a3; /*0x101ed664*/
}
*(_DWORD *)(a2 + 20 * v5 + 1956) = v4; /*0x101ed67d*/
*(_DWORD *)(a2 + 20 * v5 + 1968) = 0; /*0x101ed680*/
result = (v4 << 12) + *(_DWORD *)(a2 + 60); /*0x101ed68d*/
*(_DWORD *)(a2 + 60) = result; /*0x101ed68f*/
}
return result; /*0x101ed692*/
}
