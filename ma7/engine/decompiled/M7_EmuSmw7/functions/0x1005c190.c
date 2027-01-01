// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005C190
// address: 0x1005c190
// end: 0x1005c1ec
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005C190(unsigned __int8 a1)
{
void *v1; // eax

if ( a1 == 0 || a1 > 0x20u ) /*0x1005c19a*/
return -1; /*0x1005c1e8*/
v1 = (void *)dword_10954AB8[5 * (unsigned __int8)(a1 - 1)]; /*0x1005c1a8*/
if ( v1 == nullptr ) /*0x1005c1b3*/
return -1; /*0x1005c1b6*/
free(Block: v1); /*0x1005c1bc*/
dword_10954AB8[5 * (unsigned __int8)(a1 - 1)] = 0; /*0x1005c1c4*/
dword_10954ABC[5 * (unsigned __int8)(a1 - 1)] = 0; /*0x1005c1ca*/
dword_10954AC0[5 * (unsigned __int8)(a1 - 1)] = 0; /*0x1005c1d0*/
dword_10954AC4[5 * (unsigned __int8)(a1 - 1)] = 0; /*0x1005c1d6*/
byte_10954AC8[20 * (unsigned __int8)(a1 - 1)] = 64; /*0x1005c1dd*/
return 0; /*0x1005c1ba*/
}
