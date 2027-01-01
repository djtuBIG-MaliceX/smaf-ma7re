// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012EAD0
// address: 0x1012ead0
// end: 0x1012eb28
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1012EAD0()
{
int v1; // eax
int *v2; // ecx

if ( (unsigned __int8)byte_1077D4DD >= 0x64u ) /*0x1012ead7*/
return -1; /*0x1012ead9*/
v1 = sub_1012E470(a1: 1u); /*0x1012eae1*/
if ( v1 <= 0 || v1 > 5 ) /*0x1012eaf0*/
return -1; /*0x1012eb24*/
v2 = &dword_1077D4E8[6 * (unsigned __int8)byte_1077D4DD]; /*0x1012eafc*/
*((_BYTE *)v2 + 5) = v1; /*0x1012eb03*/
*v2 = 4; /*0x1012eb06*/
v2[2] = 0; /*0x1012eb0c*/
v2[5] = dword_1077D4D0; /*0x1012eb18*/
++byte_1077D4DD; /*0x1012eb1b*/
return 0; /*0x1012eade*/
}
