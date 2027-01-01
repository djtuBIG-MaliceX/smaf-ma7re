// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101748C0
// address: 0x101748c0
// end: 0x1017491d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101748C0@<eax>(int a1@<eax>)
{
unsigned __int8 *v3; // eax
int v4; // edx
int v5; // edi
int v6; // ecx

if ( *(_DWORD *)a1 <= 5u ) /*0x101748c6*/
return 0; /*0x101748c8*/
v3 = *(unsigned __int8 **)(a1 + 2060); /*0x101748cc*/
v4 = v3[2]; /*0x101748d6*/
v5 = v3[1] + (*v3 << 8); /*0x101748e1*/
v6 = v3[3]; /*0x101748e3*/
*(_DWORD *)(a1 + 2060) = v3 + 4; /*0x101748ef*/
*(_DWORD *)(a1 + 8) = 4; /*0x101748fc*/
*(_BYTE *)(a1 + 2064) = 0; /*0x10174903*/
*(_BYTE *)(a1 + 2065) = 0; /*0x10174909*/
return sub_101746B0(a1) != 0 ? v6 + ((v4 + (v5 << 8)) << 8) : 0;
}
