// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C7240
// address: 0x100c7240
// end: 0x100c7297
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100C7240()
{
int *v1; // esi
unsigned int v2; // eax

if ( (unsigned __int8)byte_10775205 >= 0x64u ) /*0x100c7247*/
return -1; /*0x100c7249*/
v1 = &dword_10775210[6 * (unsigned __int8)byte_10775205]; /*0x100c7256*/
*v1 = 3; /*0x100c725d*/
v1[5] = dword_107751F8; /*0x100c726a*/
v2 = sub_100C7000(a1: 1u); /*0x100c726d*/
if ( v2 > 9 ) /*0x100c7277*/
return -1; /*0x100c7292*/
*((_BYTE *)v1 + 5) = v2; /*0x100c727e*/
++byte_10775205; /*0x100c7281*/
v1[2] = 0; /*0x100c7287*/
return 0; /*0x100c724e*/
}
