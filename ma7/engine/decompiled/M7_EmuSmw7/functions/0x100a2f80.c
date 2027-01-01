// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A2F80
// address: 0x100a2f80
// end: 0x100a3001
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A2F80@<eax>(int a1@<eax>)
{
int v1; // ecx
_BYTE *v2; // ecx

v2 = *(_BYTE **)(a1 + 956); /*0x100a2f80*/
switch ( *v2 ) /*0x100a2f9c*/
{
case 0x90: /*0x100a2f9c*/
return sub_100A2E30(a1); /*0x100a2faf*/
case 0xB0: /*0x100a2f9c*/
v1 = *(_DWORD *)(a1 + 956); /*0x100a2f20*/
if ( *(_BYTE *)(v1 + 1) == 20 ) /*0x100a2f2e*/
{
sub_10171190(a1: 45, a2: *(unsigned __int8 *)(a1 + 1), a3: *(unsigned __int8 *)(v1 + 2), a4: 0); /*0x100a2f66*/
}
else
{
if ( *(_BYTE *)(v1 + 1) != 22 ) /*0x100a2f33*/
return -16; /*0x100a2f3b*/
sub_10171190(a1: 37, a2: *(unsigned __int8 *)(a1 + 1), a3: *(unsigned __int8 *)(v1 + 2), a4: 0); /*0x100a2f4a*/
}
return 1; /*0x100a2fae*/
case 0xC0: /*0x100a2f9c*/
return sub_100A2EE0(a1); /*0x100a2fba*/
case 0xFF: /*0x100a2f9c*/
if ( v2[1] != 0 ) /*0x100a2fc7*/
return -16; /*0x100a2fca*/
sub_10171190(a1: 27, a2: *(unsigned __int8 *)(a1 + 1), a3: 0, a4: 0); /*0x100a2fea*/
return 1; /*0x100a2fd0*/
default:
return -16; /*0x100a3000*/
}
}
