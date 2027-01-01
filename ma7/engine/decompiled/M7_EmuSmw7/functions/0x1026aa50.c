// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1026AA50
// address: 0x1026aa50
// end: 0x1026aaa7
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1026AA50()
{
int *v1; // esi
unsigned int v2; // eax

if ( (unsigned __int8)byte_10795D5D >= 0x64u ) /*0x1026aa57*/
return -1; /*0x1026aa59*/
v1 = &dword_10795D68[6 * (unsigned __int8)byte_10795D5D]; /*0x1026aa66*/
*v1 = 3; /*0x1026aa6d*/
v1[5] = dword_10795D50; /*0x1026aa7a*/
v2 = sub_1026A810(a1: 1u); /*0x1026aa7d*/
if ( v2 > 9 ) /*0x1026aa87*/
return -1; /*0x1026aaa2*/
*((_BYTE *)v1 + 5) = v2; /*0x1026aa8e*/
++byte_10795D5D; /*0x1026aa91*/
v1[2] = 0; /*0x1026aa97*/
return 0; /*0x1026aa5e*/
}
