// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101010F0
// address: 0x101010f0
// end: 0x1010116e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101010F0@<eax>(_BYTE *a1@<eax>, unsigned __int8 *a2)
{
unsigned __int16 v2; // cx
unsigned __int16 v3; // cx
int v4; // ecx
int v5; // ecx
_BYTE *v6; // eax
unsigned __int8 v8; // al

if ( a1 == nullptr ) /*0x101010f2*/
return -16; /*0x101010f2*/
HIBYTE(v2) = *a1; /*0x101010fa*/
LOBYTE(v2) = a1[1]; /*0x101010fc*/
if ( ((unsigned __int8)a1[3] | (((unsigned __int8)a1[2] | (v2 << 8)) << 8)) != 0x434E5449 ) /*0x10101113*/
return -16; /*0x10101113*/
HIBYTE(v3) = a1[4]; /*0x1010111b*/
LOBYTE(v3) = a1[5]; /*0x1010111e*/
v4 = ((unsigned __int8)a1[7] | (((unsigned __int8)a1[6] | (v3 << 8)) << 8)) + 8; /*0x1010112f*/
if ( v4 < 8 ) /*0x10101135*/
return -16; /*0x10101135*/
v5 = v4 - 8; /*0x10101137*/
v6 = a1 + 8; /*0x1010113a*/
if ( v6 == nullptr || v5 < 5 ) /*0x10101142*/
return -16; /*0x10101144*/
v8 = v6[1]; /*0x1010114a*/
if ( v8 >= 0x30u && (v8 >= 0x60u || (v8 & 0xFu) > 0xA) ) /*0x1010115d*/
return -18; /*0x10101168*/
*a2 = v8; /*0x10101163*/
return 0; /*0x10101149*/
}
