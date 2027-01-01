// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10252EA0
// address: 0x10252ea0
// end: 0x10252f1a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10252EA0@<eax>(int result@<eax>, int a2@<edx>, int a3@<ecx>)
{
int v3; // esi
int v4; // ecx

v3 = result; /*0x10252ea1*/
if ( *(_BYTE *)(a2 + 20) != 1 ) /*0x10252ea7*/
{
result = *(_DWORD *)(a2 + 72) >> a3; /*0x10252eac*/
if ( (result & 1) != 0 ) /*0x10252eb0*/
{
result = *(_DWORD *)(*(_DWORD *)(a2 + 720) + 4); /*0x10252eb8*/
if ( result != *(_DWORD *)(a2 + 724) ) /*0x10252ec2*/
{
*(_DWORD *)(*(_DWORD *)(a2 + 720) + 4) = *(_DWORD *)(result + 4); /*0x10252ece*/
**(_DWORD **)(result + 4) = *(_DWORD *)(a2 + 720); /*0x10252eda*/
*(_BYTE *)(result + 8) = a3; /*0x10252edc*/
*(_DWORD *)(result + 12) = a3 + 32 * v3; /*0x10252ee4*/
*(_DWORD *)result = *(_DWORD *)(a2 + 716); /*0x10252eed*/
*(_DWORD *)(result + 4) = *(_DWORD *)(*(_DWORD *)(a2 + 716) + 4); /*0x10252ef8*/
**(_DWORD **)(*(_DWORD *)(a2 + 716) + 4) = result; /*0x10252f05*/
v4 = *(_DWORD *)(a2 + 716); /*0x10252f07*/
*(_DWORD *)(v4 + 4) = result; /*0x10252f0e*/
return sub_10116380(a1: v4, a2); /*0x10252f12*/
}
}
}
return result; /*0x10252f11*/
}
