// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1026A9F0
// address: 0x1026a9f0
// end: 0x1026aa50
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1026A9F0(char a1)
{
int *v2; // esi
unsigned int v3; // eax

if ( (unsigned __int8)byte_10795D5D >= 0x64u ) /*0x1026a9f7*/
return -1; /*0x1026a9f9*/
v2 = &dword_10795D68[6 * (unsigned __int8)byte_10795D5D]; /*0x1026aa06*/
*v2 = 5; /*0x1026aa0d*/
v2[5] = dword_10795D50; /*0x1026aa1a*/
v3 = sub_1026A810(a1: 2u); /*0x1026aa1d*/
if ( v3 >= 0x64 ) /*0x1026aa27*/
return -1; /*0x1026aa4b*/
*((_BYTE *)v2 + 5) = v3 + (a1 << 7); /*0x1026aa37*/
v2[2] = 0; /*0x1026aa3a*/
++byte_10795D5D; /*0x1026aa41*/
return 0; /*0x1026a9fe*/
}
