// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003AF70
// address: 0x1003af70
// end: 0x1003aff1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003AF70@<eax>(int a1@<eax>)
{
int v1; // ecx
_BYTE *v2; // ecx

v2 = *(_BYTE **)(a1 + 956); /*0x1003af70*/
switch ( *v2 ) /*0x1003af8c*/
{
case 0x90: /*0x1003af8c*/
return sub_1003AE20(a1); /*0x1003af9f*/
case 0xB0: /*0x1003af8c*/
v1 = *(_DWORD *)(a1 + 956); /*0x1003af10*/
if ( *(_BYTE *)(v1 + 1) == 20 ) /*0x1003af1e*/
{
sub_10171190(a1: 45, a2: *(unsigned __int8 *)(a1 + 1), a3: *(unsigned __int8 *)(v1 + 2), a4: 0); /*0x1003af56*/
}
else
{
if ( *(_BYTE *)(v1 + 1) != 22 ) /*0x1003af23*/
return -16; /*0x1003af2b*/
sub_10171190(a1: 37, a2: *(unsigned __int8 *)(a1 + 1), a3: *(unsigned __int8 *)(v1 + 2), a4: 0); /*0x1003af3a*/
}
return 1; /*0x1003af9e*/
case 0xC0: /*0x1003af8c*/
return sub_1003AED0(a1); /*0x1003afaa*/
case 0xFF: /*0x1003af8c*/
if ( v2[1] != 0 ) /*0x1003afb7*/
return -16; /*0x1003afba*/
sub_10171190(a1: 27, a2: *(unsigned __int8 *)(a1 + 1), a3: 0, a4: 0); /*0x1003afda*/
return 1; /*0x1003afc0*/
default:
return -16; /*0x1003aff0*/
}
}
