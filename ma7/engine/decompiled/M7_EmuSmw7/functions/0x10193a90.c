// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10193A90
// address: 0x10193a90
// end: 0x10193b0b
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10193A90()
{
unsigned __int8 *v0; // ecx
unsigned __int8 v1; // al
unsigned int v2; // eax
char *v3; // esi
int (__stdcall *v5)(); // ecx

if ( dword_10784C50 >= (unsigned int)dword_10784C54 ) /*0x10193a9b*/
return 0; /*0x10193a9b*/
v0 = (unsigned __int8 *)(dword_10784C50 + dword_10784C4C); /*0x10193aa9*/
++dword_10784C50; /*0x10193aad*/
++dword_10785760; /*0x10193ab2*/
v1 = *v0; /*0x10193ab8*/
if ( *v0 < 0x20u ) /*0x10193abc*/
return 0; /*0x10193abc*/
if ( v1 > 0x7Eu ) /*0x10193ac0*/
return 0; /*0x10193ac0*/
v2 = v1 - 32; /*0x10193ac5*/
if ( v2 >= 0x60 ) /*0x10193ac8*/
return 0; /*0x10193b08*/
v3 = &byte_105A0CFC[8 * v2]; /*0x10193ad9*/
if ( *v3 == 0 ) /*0x10193ae0*/
return 0; /*0x10193ae0*/
v5 = *(&off_105A0CF8 + 2 * v2); /*0x10193ae6*/
if ( v5 != nullptr && v5() < 0 ) /*0x10193b01*/
return 0; /*0x10193ae2*/
else
return (unsigned __int8)*v3; /*0x10193b03*/
}
