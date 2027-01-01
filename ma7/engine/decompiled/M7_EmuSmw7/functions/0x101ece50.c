// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101ECE50
// address: 0x101ece50
// end: 0x101ececa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101ECE50@<eax>(int result@<eax>, int a2@<edx>, int a3@<ecx>)
{
int v3; // esi
int v4; // ecx

v3 = result; /*0x101ece51*/
if ( *(_BYTE *)(a2 + 20) != 1 ) /*0x101ece57*/
{
result = *(_DWORD *)(a2 + 72) >> a3; /*0x101ece5c*/
if ( (result & 1) != 0 ) /*0x101ece60*/
{
result = *(_DWORD *)(*(_DWORD *)(a2 + 720) + 4); /*0x101ece68*/
if ( result != *(_DWORD *)(a2 + 724) ) /*0x101ece72*/
{
*(_DWORD *)(*(_DWORD *)(a2 + 720) + 4) = *(_DWORD *)(result + 4); /*0x101ece7e*/
**(_DWORD **)(result + 4) = *(_DWORD *)(a2 + 720); /*0x101ece8a*/
*(_BYTE *)(result + 8) = a3; /*0x101ece8c*/
*(_DWORD *)(result + 12) = a3 + 32 * v3; /*0x101ece94*/
*(_DWORD *)result = *(_DWORD *)(a2 + 716); /*0x101ece9d*/
*(_DWORD *)(result + 4) = *(_DWORD *)(*(_DWORD *)(a2 + 716) + 4); /*0x101ecea8*/
**(_DWORD **)(*(_DWORD *)(a2 + 716) + 4) = result; /*0x101eceb5*/
v4 = *(_DWORD *)(a2 + 716); /*0x101eceb7*/
*(_DWORD *)(v4 + 4) = result; /*0x101ecebe*/
return sub_10116380(a1: v4, a2); /*0x101ecec2*/
}
}
}
return result; /*0x101ecec1*/
}
