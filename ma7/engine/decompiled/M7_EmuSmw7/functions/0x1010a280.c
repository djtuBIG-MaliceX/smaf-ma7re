// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010A280
// address: 0x1010a280
// end: 0x1010a301
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1010A280@<eax>(int a1@<eax>)
{
int v1; // ecx
_BYTE *v2; // ecx

v2 = *(_BYTE **)(a1 + 956); /*0x1010a280*/
switch ( *v2 ) /*0x1010a29c*/
{
case 0x90: /*0x1010a29c*/
return sub_1010A130(a1); /*0x1010a2af*/
case 0xB0: /*0x1010a29c*/
v1 = *(_DWORD *)(a1 + 956); /*0x1010a220*/
if ( *(_BYTE *)(v1 + 1) == 20 ) /*0x1010a22e*/
{
sub_10171190(a1: 45, a2: *(unsigned __int8 *)(a1 + 1), a3: *(unsigned __int8 *)(v1 + 2), a4: 0); /*0x1010a266*/
}
else
{
if ( *(_BYTE *)(v1 + 1) != 22 ) /*0x1010a233*/
return -16; /*0x1010a23b*/
sub_10171190(a1: 37, a2: *(unsigned __int8 *)(a1 + 1), a3: *(unsigned __int8 *)(v1 + 2), a4: 0); /*0x1010a24a*/
}
return 1; /*0x1010a2ae*/
case 0xC0: /*0x1010a29c*/
return sub_1010A1E0(a1); /*0x1010a2ba*/
case 0xFF: /*0x1010a29c*/
if ( v2[1] != 0 ) /*0x1010a2c7*/
return -16; /*0x1010a2ca*/
sub_10171190(a1: 27, a2: *(unsigned __int8 *)(a1 + 1), a3: 0, a4: 0); /*0x1010a2ea*/
return 1; /*0x1010a2d0*/
default:
return -16; /*0x1010a300*/
}
}
