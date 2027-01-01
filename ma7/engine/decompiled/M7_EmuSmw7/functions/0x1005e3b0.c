// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005E3B0
// address: 0x1005e3b0
// end: 0x1005e42b
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1005E3B0()
{
unsigned __int8 *v0; // ecx
unsigned __int8 v1; // al
unsigned int v2; // eax
char *v3; // esi
int (__stdcall *v5)(); // ecx

if ( dword_1076C3C8 >= (unsigned int)dword_1076C3CC ) /*0x1005e3bb*/
return 0; /*0x1005e3bb*/
v0 = (unsigned __int8 *)(dword_1076C3C8 + dword_1076C3C4); /*0x1005e3c9*/
++dword_1076C3C8; /*0x1005e3cd*/
++dword_1076CED8; /*0x1005e3d2*/
v1 = *v0; /*0x1005e3d8*/
if ( *v0 < 0x20u ) /*0x1005e3dc*/
return 0; /*0x1005e3dc*/
if ( v1 > 0x7Eu ) /*0x1005e3e0*/
return 0; /*0x1005e3e0*/
v2 = v1 - 32; /*0x1005e3e5*/
if ( v2 >= 0x60 ) /*0x1005e3e8*/
return 0; /*0x1005e428*/
v3 = &byte_1033A9A4[8 * v2]; /*0x1005e3f9*/
if ( *v3 == 0 ) /*0x1005e400*/
return 0; /*0x1005e400*/
v5 = *(&off_1033A9A0 + 2 * v2); /*0x1005e406*/
if ( v5 != nullptr && v5() < 0 ) /*0x1005e421*/
return 0; /*0x1005e402*/
else
return (unsigned __int8)*v3; /*0x1005e423*/
}
