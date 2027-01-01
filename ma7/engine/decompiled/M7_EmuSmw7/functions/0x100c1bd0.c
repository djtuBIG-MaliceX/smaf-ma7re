// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C1BD0
// address: 0x100c1bd0
// end: 0x100c1c24
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C1BD0(int a1)
{
int v2; // ecx
int v3; // eax

if ( a1 == 0 ) /*0x100c1bd6*/
return -2; /*0x100c1bd8*/
v2 = dword_10994D58; /*0x100c1bde*/
v3 = 0; /*0x100c1be4*/
while ( *(_BYTE *)(dword_10994D58 + v3 + 5152) != 0 ) /*0x100c1bf9*/
{
if ( (unsigned int)++v3 >= 5 ) /*0x100c1bff*/
return -3; /*0x100c1c07*/
}
*(_DWORD *)a1 = (v3 << 10) + dword_10994D58 + 32; /*0x100c1c12*/
*(_BYTE *)(a1 + 8) = v3; /*0x100c1c14*/
*(_BYTE *)(v2 + v3 + 5152) = 1; /*0x100c1c18*/
return 0; /*0x100c1bdd*/
}
