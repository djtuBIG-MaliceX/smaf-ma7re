// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017D5E0
// address: 0x1017d5e0
// end: 0x1017d65a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1017D5E0@<eax>(int result@<eax>, int a2@<edx>, int a3@<ecx>)
{
int v3; // esi
int v4; // ecx

v3 = result; /*0x1017d5e1*/
if ( *(_BYTE *)(a2 + 20) != 1 ) /*0x1017d5e7*/
{
result = *(_DWORD *)(a2 + 72) >> a3; /*0x1017d5ec*/
if ( (result & 1) != 0 ) /*0x1017d5f0*/
{
result = *(_DWORD *)(*(_DWORD *)(a2 + 720) + 4); /*0x1017d5f8*/
if ( result != *(_DWORD *)(a2 + 724) ) /*0x1017d602*/
{
*(_DWORD *)(*(_DWORD *)(a2 + 720) + 4) = *(_DWORD *)(result + 4); /*0x1017d60e*/
**(_DWORD **)(result + 4) = *(_DWORD *)(a2 + 720); /*0x1017d61a*/
*(_BYTE *)(result + 8) = a3; /*0x1017d61c*/
*(_DWORD *)(result + 12) = a3 + 32 * v3; /*0x1017d624*/
*(_DWORD *)result = *(_DWORD *)(a2 + 716); /*0x1017d62d*/
*(_DWORD *)(result + 4) = *(_DWORD *)(*(_DWORD *)(a2 + 716) + 4); /*0x1017d638*/
**(_DWORD **)(*(_DWORD *)(a2 + 716) + 4) = result; /*0x1017d645*/
v4 = *(_DWORD *)(a2 + 716); /*0x1017d647*/
*(_DWORD *)(v4 + 4) = result; /*0x1017d64e*/
return sub_10116380(a1: v4, a2); /*0x1017d652*/
}
}
}
return result; /*0x1017d651*/
}
