// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A6250
// address: 0x100a6250
// end: 0x100a62ad
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A6250@<eax>(int a1@<eax>)
{
unsigned __int8 *v3; // eax
int v4; // edx
int v5; // edi
int v6; // ecx

if ( *(_DWORD *)a1 <= 5u ) /*0x100a6256*/
return 0; /*0x100a6258*/
v3 = *(unsigned __int8 **)(a1 + 2060); /*0x100a625c*/
v4 = v3[2]; /*0x100a6266*/
v5 = v3[1] + (*v3 << 8); /*0x100a6271*/
v6 = v3[3]; /*0x100a6273*/
*(_DWORD *)(a1 + 2060) = v3 + 4; /*0x100a627f*/
*(_DWORD *)(a1 + 8) = 4; /*0x100a628c*/
*(_BYTE *)(a1 + 2064) = 0; /*0x100a6293*/
*(_BYTE *)(a1 + 2065) = 0; /*0x100a6299*/
return sub_100A6040(a1) != 0 ? v6 + ((v4 + (v5 << 8)) << 8) : 0;
}
