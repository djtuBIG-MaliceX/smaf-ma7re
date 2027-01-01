// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101163E0
// address: 0x101163e0
// end: 0x1011645a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101163E0@<eax>(int result@<eax>, int a2@<edx>, int a3@<ecx>)
{
int v3; // esi
int v4; // ecx

v3 = result; /*0x101163e1*/
if ( *(_BYTE *)(a2 + 20) != 1 ) /*0x101163e7*/
{
result = *(_DWORD *)(a2 + 72) >> a3; /*0x101163ec*/
if ( (result & 1) != 0 ) /*0x101163f0*/
{
result = *(_DWORD *)(*(_DWORD *)(a2 + 720) + 4); /*0x101163f8*/
if ( result != *(_DWORD *)(a2 + 724) ) /*0x10116402*/
{
*(_DWORD *)(*(_DWORD *)(a2 + 720) + 4) = *(_DWORD *)(result + 4); /*0x1011640e*/
**(_DWORD **)(result + 4) = *(_DWORD *)(a2 + 720); /*0x1011641a*/
*(_BYTE *)(result + 8) = a3; /*0x1011641c*/
*(_DWORD *)(result + 12) = a3 + 32 * v3; /*0x10116424*/
*(_DWORD *)result = *(_DWORD *)(a2 + 716); /*0x1011642d*/
*(_DWORD *)(result + 4) = *(_DWORD *)(*(_DWORD *)(a2 + 716) + 4); /*0x10116438*/
**(_DWORD **)(*(_DWORD *)(a2 + 716) + 4) = result; /*0x10116445*/
v4 = *(_DWORD *)(a2 + 716); /*0x10116447*/
*(_DWORD *)(v4 + 4) = result; /*0x1011644e*/
return sub_10116380(a1: v4, a2); /*0x10116452*/
}
}
}
return result; /*0x10116451*/
}
