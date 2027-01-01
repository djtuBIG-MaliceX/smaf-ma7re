// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E42B0
// address: 0x101e42b0
// end: 0x101e430d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101E42B0@<eax>(int a1@<eax>)
{
unsigned __int8 *v3; // eax
int v4; // edx
int v5; // edi
int v6; // ecx

if ( *(_DWORD *)a1 <= 5u ) /*0x101e42b6*/
return 0; /*0x101e42b8*/
v3 = *(unsigned __int8 **)(a1 + 2060); /*0x101e42bc*/
v4 = v3[2]; /*0x101e42c6*/
v5 = v3[1] + (*v3 << 8); /*0x101e42d1*/
v6 = v3[3]; /*0x101e42d3*/
*(_DWORD *)(a1 + 2060) = v3 + 4; /*0x101e42df*/
*(_DWORD *)(a1 + 8) = 4; /*0x101e42ec*/
*(_BYTE *)(a1 + 2064) = 0; /*0x101e42f3*/
*(_BYTE *)(a1 + 2065) = 0; /*0x101e42f9*/
return sub_101E40A0(a1) != 0 ? v6 + ((v4 + (v5 << 8)) << 8) : 0;
}
