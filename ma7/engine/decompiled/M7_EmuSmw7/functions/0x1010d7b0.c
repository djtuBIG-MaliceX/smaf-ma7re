// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010D7B0
// address: 0x1010d7b0
// end: 0x1010d80d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1010D7B0@<eax>(int a1@<eax>)
{
unsigned __int8 *v3; // eax
int v4; // edx
int v5; // edi
int v6; // ecx

if ( *(_DWORD *)a1 <= 5u ) /*0x1010d7b6*/
return 0; /*0x1010d7b8*/
v3 = *(unsigned __int8 **)(a1 + 2060); /*0x1010d7bc*/
v4 = v3[2]; /*0x1010d7c6*/
v5 = v3[1] + (*v3 << 8); /*0x1010d7d1*/
v6 = v3[3]; /*0x1010d7d3*/
*(_DWORD *)(a1 + 2060) = v3 + 4; /*0x1010d7df*/
*(_DWORD *)(a1 + 8) = 4; /*0x1010d7ec*/
*(_BYTE *)(a1 + 2064) = 0; /*0x1010d7f3*/
*(_BYTE *)(a1 + 2065) = 0; /*0x1010d7f9*/
return sub_1010D5A0(a1) != 0 ? v6 + ((v4 + (v5 << 8)) << 8) : 0;
}
