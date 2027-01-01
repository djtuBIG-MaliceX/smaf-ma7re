// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C7660
// address: 0x100c7660
// end: 0x100c76b8
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100C7660()
{
int v1; // eax
int *v2; // ecx

if ( (unsigned __int8)byte_10775205 >= 0x64u ) /*0x100c7667*/
return -1; /*0x100c7669*/
v1 = sub_100C7000(a1: 1u); /*0x100c7671*/
if ( v1 <= 0 || v1 > 5 ) /*0x100c7680*/
return -1; /*0x100c76b4*/
v2 = &dword_10775210[6 * (unsigned __int8)byte_10775205]; /*0x100c768c*/
*((_BYTE *)v2 + 5) = v1; /*0x100c7693*/
*v2 = 4; /*0x100c7696*/
v2[2] = 0; /*0x100c769c*/
v2[5] = dword_107751F8; /*0x100c76a8*/
++byte_10775205; /*0x100c76ab*/
return 0; /*0x100c766e*/
}
