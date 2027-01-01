// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100AEF40
// address: 0x100aef40
// end: 0x100aefba
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100AEF40@<eax>(int result@<eax>, int a2@<edx>, int a3@<ecx>)
{
int v3; // esi

v3 = result; /*0x100aef41*/
if ( *(_BYTE *)(a2 + 20) != 1 ) /*0x100aef47*/
{
result = *(_DWORD *)(a2 + 72) >> a3; /*0x100aef4c*/
if ( (result & 1) != 0 ) /*0x100aef50*/
{
result = *(_DWORD *)(*(_DWORD *)(a2 + 720) + 4); /*0x100aef58*/
if ( result != *(_DWORD *)(a2 + 724) ) /*0x100aef62*/
{
*(_DWORD *)(*(_DWORD *)(a2 + 720) + 4) = *(_DWORD *)(result + 4); /*0x100aef6e*/
**(_DWORD **)(result + 4) = *(_DWORD *)(a2 + 720); /*0x100aef7a*/
*(_BYTE *)(result + 8) = a3; /*0x100aef7c*/
*(_DWORD *)(result + 12) = a3 + 32 * v3; /*0x100aef84*/
*(_DWORD *)result = *(_DWORD *)(a2 + 716); /*0x100aef8d*/
*(_DWORD *)(result + 4) = *(_DWORD *)(*(_DWORD *)(a2 + 716) + 4); /*0x100aef98*/
**(_DWORD **)(*(_DWORD *)(a2 + 716) + 4) = result; /*0x100aefa5*/
*(_DWORD *)(*(_DWORD *)(a2 + 716) + 4) = result; /*0x100aefae*/
return sub_10116380(); /*0x100aefb2*/
}
}
}
return result; /*0x100aefb1*/
}
