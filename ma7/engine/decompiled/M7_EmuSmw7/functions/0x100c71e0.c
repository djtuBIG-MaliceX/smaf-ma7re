// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C71E0
// address: 0x100c71e0
// end: 0x100c7240
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C71E0(char a1)
{
int *v2; // esi
unsigned int v3; // eax

if ( (unsigned __int8)byte_10775205 >= 0x64u ) /*0x100c71e7*/
return -1; /*0x100c71e9*/
v2 = &dword_10775210[6 * (unsigned __int8)byte_10775205]; /*0x100c71f6*/
*v2 = 5; /*0x100c71fd*/
v2[5] = dword_107751F8; /*0x100c720a*/
v3 = sub_100C7000(a1: 2u); /*0x100c720d*/
if ( v3 >= 0x64 ) /*0x100c7217*/
return -1; /*0x100c723b*/
*((_BYTE *)v2 + 5) = v3 + (a1 << 7); /*0x100c7227*/
v2[2] = 0; /*0x100c722a*/
++byte_10775205; /*0x100c7231*/
return 0; /*0x100c71ee*/
}
