// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10268C60
// address: 0x10268c60
// end: 0x10268cdb
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10268C60()
{
unsigned __int8 *v0; // ecx
unsigned __int8 v1; // al
unsigned int v2; // eax
char *v3; // esi
int (__stdcall *v5)(); // ecx

if ( dword_107951F8 >= (unsigned int)dword_107951FC ) /*0x10268c6b*/
return 0; /*0x10268c6b*/
v0 = (unsigned __int8 *)(dword_107951F8 + dword_107951F4); /*0x10268c79*/
++dword_107951F8; /*0x10268c7d*/
++dword_10795D08; /*0x10268c82*/
v1 = *v0; /*0x10268c88*/
if ( *v0 < 0x20u ) /*0x10268c8c*/
return 0; /*0x10268c8c*/
if ( v1 > 0x7Eu ) /*0x10268c90*/
return 0; /*0x10268c90*/
v2 = v1 - 32; /*0x10268c95*/
if ( v2 >= 0x60 ) /*0x10268c98*/
return 0; /*0x10268cd8*/
v3 = &byte_107378FC[8 * v2]; /*0x10268ca9*/
if ( *v3 == 0 ) /*0x10268cb0*/
return 0; /*0x10268cb0*/
v5 = *(&off_107378F8 + 2 * v2); /*0x10268cb6*/
if ( v5 != nullptr && v5() < 0 ) /*0x10268cd1*/
return 0; /*0x10268cb2*/
else
return (unsigned __int8)*v3; /*0x10268cd3*/
}
