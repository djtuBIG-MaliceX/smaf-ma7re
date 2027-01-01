// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10030F50
// address: 0x10030f50
// end: 0x10031021
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10030F50@<eax>(_DWORD *a1@<eax>, unsigned int a2@<edx>, int a3@<edi>)
{
unsigned int v3; // ecx
unsigned int v4; // edx
int v5; // esi

v3 = a2 & 0xF; /*0x10030f52*/
if ( (a2 & 0x1000000) != 0 ) /*0x10030f5b*/
v3 += 16; /*0x10030f5d*/
v4 = (a2 >> 8) & 0x7F; /*0x10030f6b*/
if ( v3 == (unsigned __int8)byte_10954D88 ) /*0x10030f70*/
return 0; /*0x10030f70*/
v5 = *(_DWORD *)(76 * v3 + a3 + 32) & 0xFF00; /*0x10030f7f*/
if ( v3 < 0x10 ) /*0x10030f88*/
{
if ( v5 == 32000 ) /*0x10030fdd*/
{
if ( v4 < 0xD ) /*0x10030fe2*/
goto LABEL_17; /*0x10030fe2*/
if ( v4 > 0x5B ) /*0x10030fe7*/
{
v4 -= 79; /*0x10031006*/
goto LABEL_17; /*0x10031006*/
}
}
*a1 = 1; /*0x10030feb*/
a1[1] = 0; /*0x10030ff1*/
a1[2] = v3; /*0x10030ff4*/
a1[3] = v4; /*0x10030ff7*/
a1[4] = 0; /*0x10030ffa*/
return 0; /*0x10031000*/
}
if ( v5 != 32000 ) /*0x10030f90*/
return 0; /*0x10030f90*/
if ( v4 >= 0xD ) /*0x10030f95*/
{
if ( v4 > 0x5B ) /*0x10030f9a*/
{
a1[1] = 0; /*0x10030fa1*/
a1[4] = 0; /*0x10030fa4*/
*a1 = 33; /*0x10030fa7*/
a1[2] = v3; /*0x10030fad*/
a1[3] = v4 - 79; /*0x10030fb0*/
return 0; /*0x10030fb6*/
}
return 0; /*0x10030f9a*/
}
LABEL_17:
a1[1] = 0; /*0x10031009*/
a1[4] = 0; /*0x1003100e*/
*a1 = 33; /*0x10031011*/
a1[2] = v3; /*0x10031017*/
a1[3] = v4; /*0x1003101a*/
return 0; /*0x10030fb6*/
}
