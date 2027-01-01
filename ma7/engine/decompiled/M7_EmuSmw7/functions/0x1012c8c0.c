// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012C8C0
// address: 0x1012c8c0
// end: 0x1012c93b
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1012C8C0()
{
unsigned __int8 *v0; // ecx
unsigned __int8 v1; // al
unsigned int v2; // eax
char *v3; // esi
int (__stdcall *v5)(); // ecx

if ( dword_1077C978 >= (unsigned int)dword_1077C97C ) /*0x1012c8cb*/
return 0; /*0x1012c8cb*/
v0 = (unsigned __int8 *)(dword_1077C978 + dword_1077C974); /*0x1012c8d9*/
++dword_1077C978; /*0x1012c8dd*/
++dword_1077D488; /*0x1012c8e2*/
v1 = *v0; /*0x1012c8e8*/
if ( *v0 < 0x20u ) /*0x1012c8ec*/
return 0; /*0x1012c8ec*/
if ( v1 > 0x7Eu ) /*0x1012c8f0*/
return 0; /*0x1012c8f0*/
v2 = v1 - 32; /*0x1012c8f5*/
if ( v2 >= 0x60 ) /*0x1012c8f8*/
return 0; /*0x1012c938*/
v3 = &byte_104D4134[8 * v2]; /*0x1012c909*/
if ( *v3 == 0 ) /*0x1012c910*/
return 0; /*0x1012c910*/
v5 = *(&off_104D4130 + 2 * v2); /*0x1012c916*/
if ( v5 != nullptr && v5() < 0 ) /*0x1012c931*/
return 0; /*0x1012c912*/
else
return (unsigned __int8)*v3; /*0x1012c933*/
}
