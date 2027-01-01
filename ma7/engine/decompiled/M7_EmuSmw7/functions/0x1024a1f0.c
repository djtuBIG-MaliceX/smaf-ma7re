// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1024A1F0
// address: 0x1024a1f0
// end: 0x1024a24d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1024A1F0@<eax>(int a1@<eax>)
{
unsigned __int8 *v3; // eax
int v4; // edx
int v5; // edi
int v6; // ecx

if ( *(_DWORD *)a1 <= 5u ) /*0x1024a1f6*/
return 0; /*0x1024a1f8*/
v3 = *(unsigned __int8 **)(a1 + 2060); /*0x1024a1fc*/
v4 = v3[2]; /*0x1024a206*/
v5 = v3[1] + (*v3 << 8); /*0x1024a211*/
v6 = v3[3]; /*0x1024a213*/
*(_DWORD *)(a1 + 2060) = v3 + 4; /*0x1024a21f*/
*(_DWORD *)(a1 + 8) = 4; /*0x1024a22c*/
*(_BYTE *)(a1 + 2064) = 0; /*0x1024a233*/
*(_BYTE *)(a1 + 2065) = 0; /*0x1024a239*/
return sub_10249FE0(a1) != 0 ? v6 + ((v4 + (v5 << 8)) << 8) : 0;
}
