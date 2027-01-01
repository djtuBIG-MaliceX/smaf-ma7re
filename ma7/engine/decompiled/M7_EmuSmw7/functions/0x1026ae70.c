// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1026AE70
// address: 0x1026ae70
// end: 0x1026aec8
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1026AE70()
{
int v1; // eax
int *v2; // ecx

if ( (unsigned __int8)byte_10795D5D >= 0x64u ) /*0x1026ae77*/
return -1; /*0x1026ae79*/
v1 = sub_1026A810(a1: 1u); /*0x1026ae81*/
if ( v1 <= 0 || v1 > 5 ) /*0x1026ae90*/
return -1; /*0x1026aec4*/
v2 = &dword_10795D68[6 * (unsigned __int8)byte_10795D5D]; /*0x1026ae9c*/
*((_BYTE *)v2 + 5) = v1; /*0x1026aea3*/
*v2 = 4; /*0x1026aea6*/
v2[2] = 0; /*0x1026aeac*/
v2[5] = dword_10795D50; /*0x1026aeb8*/
++byte_10795D5D; /*0x1026aebb*/
return 0; /*0x1026ae7e*/
}
