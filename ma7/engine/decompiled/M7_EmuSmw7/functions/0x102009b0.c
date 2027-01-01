// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102009B0
// address: 0x102009b0
// end: 0x10200a04
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102009B0(int a1)
{
int v2; // ecx
int v3; // eax

if ( a1 == 0 ) /*0x102009b6*/
return -2; /*0x102009b8*/
v2 = dword_10A6FB48; /*0x102009be*/
v3 = 0; /*0x102009c4*/
while ( *(_BYTE *)(dword_10A6FB48 + v3 + 5152) != 0 ) /*0x102009d9*/
{
if ( (unsigned int)++v3 >= 5 ) /*0x102009df*/
return -3; /*0x102009e7*/
}
*(_DWORD *)a1 = (v3 << 10) + dword_10A6FB48 + 32; /*0x102009f2*/
*(_BYTE *)(a1 + 8) = v3; /*0x102009f4*/
*(_BYTE *)(v2 + v3 + 5152) = 1; /*0x102009f8*/
return 0; /*0x102009bd*/
}
