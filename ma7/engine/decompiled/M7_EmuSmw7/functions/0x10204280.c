// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10204280
// address: 0x10204280
// end: 0x102042fb
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10204280()
{
unsigned __int8 *v0; // ecx
unsigned __int8 v1; // al
unsigned int v2; // eax
char *v3; // esi
int (__stdcall *v5)(); // ecx

if ( dword_1078CF28 >= (unsigned int)dword_1078CF2C ) /*0x1020428b*/
return 0; /*0x1020428b*/
v0 = (unsigned __int8 *)(dword_1078CF28 + dword_1078CF24); /*0x10204299*/
++dword_1078CF28; /*0x1020429d*/
++dword_1078DA38; /*0x102042a2*/
v1 = *v0; /*0x102042a8*/
if ( *v0 < 0x20u ) /*0x102042ac*/
return 0; /*0x102042ac*/
if ( v1 > 0x7Eu ) /*0x102042b0*/
return 0; /*0x102042b0*/
v2 = v1 - 32; /*0x102042b5*/
if ( v2 >= 0x60 ) /*0x102042b8*/
return 0; /*0x102042f8*/
v3 = &byte_1066ED34[8 * v2]; /*0x102042c9*/
if ( *v3 == 0 ) /*0x102042d0*/
return 0; /*0x102042d0*/
v5 = *(&off_1066ED30 + 2 * v2); /*0x102042d6*/
if ( v5 != nullptr && v5() < 0 ) /*0x102042f1*/
return 0; /*0x102042d2*/
else
return (unsigned __int8)*v3; /*0x102042f3*/
}
