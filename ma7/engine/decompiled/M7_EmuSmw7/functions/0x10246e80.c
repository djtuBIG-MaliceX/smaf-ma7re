// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10246E80
// address: 0x10246e80
// end: 0x10246f01
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10246E80@<eax>(int a1@<eax>, _DWORD *a2@<edx>)
{
int v2; // ecx
_BYTE *v3; // ecx

v3 = *(_BYTE **)(a1 + 956); /*0x10246e80*/
switch ( *v3 ) /*0x10246e9c*/
{
case 0x90: /*0x10246e9c*/
return sub_10246D30(a1, a2); /*0x10246eaf*/
case 0xB0: /*0x10246e9c*/
v2 = *(_DWORD *)(a1 + 956); /*0x10246e20*/
if ( *(_BYTE *)(v2 + 1) == 20 ) /*0x10246e2e*/
{
sub_10171190( /*0x10246e66*/
result: (_DWORD *)a1,
a2,
a3: *(_DWORD *)(a1 + 928) - *(_DWORD *)(a1 + 920),
a4: 45,
a5: *(unsigned __int8 *)(a1 + 1),
a6: *(unsigned __int8 *)(v2 + 2),
a7: 0);
}
else
{
if ( *(_BYTE *)(v2 + 1) != 22 ) /*0x10246e33*/
return -16; /*0x10246e3b*/
sub_10171190( /*0x10246e4a*/
result: (_DWORD *)a1,
a2,
a3: *(_DWORD *)(a1 + 928) - *(_DWORD *)(a1 + 920),
a4: 37,
a5: *(unsigned __int8 *)(a1 + 1),
a6: *(unsigned __int8 *)(v2 + 2),
a7: 0);
}
return 1; /*0x10246eae*/
case 0xC0: /*0x10246e9c*/
return sub_10246DE0(a1, a2); /*0x10246eba*/
case 0xFF: /*0x10246e9c*/
if ( v3[1] != 0 ) /*0x10246ec7*/
return -16; /*0x10246eca*/
sub_10171190( /*0x10246eea*/
result: (_DWORD *)a1,
a2,
a3: *(_DWORD *)(a1 + 928) - *(_DWORD *)(a1 + 920),
a4: 27,
a5: *(unsigned __int8 *)(a1 + 1),
a6: 0,
a7: 0);
return 1; /*0x10246ed0*/
default:
return -16; /*0x10246f00*/
}
}
