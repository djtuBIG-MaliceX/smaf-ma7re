// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003DFE0
// address: 0x1003dfe0
// end: 0x1003e03d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003DFE0@<eax>(int a1@<eax>)
{
unsigned __int8 *v3; // eax
int v4; // edx
int v5; // edi
int v6; // ecx

if ( *(_DWORD *)a1 <= 5u ) /*0x1003dfe6*/
return 0; /*0x1003dfe8*/
v3 = *(unsigned __int8 **)(a1 + 2060); /*0x1003dfec*/
v4 = v3[2]; /*0x1003dff6*/
v5 = v3[1] + (*v3 << 8); /*0x1003e001*/
v6 = v3[3]; /*0x1003e003*/
*(_DWORD *)(a1 + 2060) = v3 + 4; /*0x1003e00f*/
*(_DWORD *)(a1 + 8) = 4; /*0x1003e01c*/
*(_BYTE *)(a1 + 2064) = 0; /*0x1003e023*/
*(_BYTE *)(a1 + 2065) = 0; /*0x1003e029*/
return sub_1003DDD0(a1) != 0 ? v6 + ((v4 + (v5 << 8)) << 8) : 0;
}
