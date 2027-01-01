// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10046C00
// address: 0x10046c00
// end: 0x10046c7a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10046C00@<eax>(int result@<eax>, int a2@<edx>, int a3@<ecx>)
{
int v3; // esi

v3 = result; /*0x10046c01*/
if ( *(_BYTE *)(a2 + 20) != 1 ) /*0x10046c07*/
{
result = *(_DWORD *)(a2 + 72) >> a3; /*0x10046c0c*/
if ( (result & 1) != 0 ) /*0x10046c10*/
{
result = *(_DWORD *)(*(_DWORD *)(a2 + 720) + 4); /*0x10046c18*/
if ( result != *(_DWORD *)(a2 + 724) ) /*0x10046c22*/
{
*(_DWORD *)(*(_DWORD *)(a2 + 720) + 4) = *(_DWORD *)(result + 4); /*0x10046c2e*/
**(_DWORD **)(result + 4) = *(_DWORD *)(a2 + 720); /*0x10046c3a*/
*(_BYTE *)(result + 8) = a3; /*0x10046c3c*/
*(_DWORD *)(result + 12) = a3 + 32 * v3; /*0x10046c44*/
*(_DWORD *)result = *(_DWORD *)(a2 + 716); /*0x10046c4d*/
*(_DWORD *)(result + 4) = *(_DWORD *)(*(_DWORD *)(a2 + 716) + 4); /*0x10046c58*/
**(_DWORD **)(*(_DWORD *)(a2 + 716) + 4) = result; /*0x10046c65*/
*(_DWORD *)(*(_DWORD *)(a2 + 716) + 4) = result; /*0x10046c6e*/
return sub_10116380(); /*0x10046c72*/
}
}
}
return result; /*0x10046c71*/
}
