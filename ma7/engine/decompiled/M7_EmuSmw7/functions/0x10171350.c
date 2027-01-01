// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10171350
// address: 0x10171350
// end: 0x101713d1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10171350@<eax>(int a1@<eax>, _DWORD *a2@<edx>)
{
int v2; // ecx
_BYTE *v3; // ecx

v3 = *(_BYTE **)(a1 + 956); /*0x10171350*/
switch ( *v3 ) /*0x1017136c*/
{
case 0x90: /*0x1017136c*/
return sub_10171200(a1, a2); /*0x1017137f*/
case 0xB0: /*0x1017136c*/
v2 = *(_DWORD *)(a1 + 956); /*0x101712f0*/
if ( *(_BYTE *)(v2 + 1) == 20 ) /*0x101712fe*/
{
sub_10171190( /*0x10171336*/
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
if ( *(_BYTE *)(v2 + 1) != 22 ) /*0x10171303*/
return -16; /*0x1017130b*/
sub_10171190( /*0x1017131a*/
result: (_DWORD *)a1,
a2,
a3: *(_DWORD *)(a1 + 928) - *(_DWORD *)(a1 + 920),
a4: 37,
a5: *(unsigned __int8 *)(a1 + 1),
a6: *(unsigned __int8 *)(v2 + 2),
a7: 0);
}
return 1; /*0x1017137e*/
case 0xC0: /*0x1017136c*/
return sub_101712B0(a1, a2); /*0x1017138a*/
case 0xFF: /*0x1017136c*/
if ( v3[1] != 0 ) /*0x10171397*/
return -16; /*0x1017139a*/
sub_10171190( /*0x101713ba*/
result: (_DWORD *)a1,
a2,
a3: *(_DWORD *)(a1 + 928) - *(_DWORD *)(a1 + 920),
a4: 27,
a5: *(unsigned __int8 *)(a1 + 1),
a6: 0,
a7: 0);
return 1; /*0x101713a0*/
default:
return -16; /*0x101713d0*/
}
}
