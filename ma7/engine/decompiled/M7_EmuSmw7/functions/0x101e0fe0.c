// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E0FE0
// address: 0x101e0fe0
// end: 0x101e1061
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101E0FE0@<eax>(int a1@<eax>, _DWORD *a2@<edx>)
{
int v2; // ecx
_BYTE *v3; // ecx

v3 = *(_BYTE **)(a1 + 956); /*0x101e0fe0*/
switch ( *v3 ) /*0x101e0ffc*/
{
case 0x90: /*0x101e0ffc*/
return sub_101E0E90(a1, a2); /*0x101e100f*/
case 0xB0: /*0x101e0ffc*/
v2 = *(_DWORD *)(a1 + 956); /*0x101e0f80*/
if ( *(_BYTE *)(v2 + 1) == 20 ) /*0x101e0f8e*/
{
sub_10171190( /*0x101e0fc6*/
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
if ( *(_BYTE *)(v2 + 1) != 22 ) /*0x101e0f93*/
return -16; /*0x101e0f9b*/
sub_10171190( /*0x101e0faa*/
result: (_DWORD *)a1,
a2,
a3: *(_DWORD *)(a1 + 928) - *(_DWORD *)(a1 + 920),
a4: 37,
a5: *(unsigned __int8 *)(a1 + 1),
a6: *(unsigned __int8 *)(v2 + 2),
a7: 0);
}
return 1; /*0x101e100e*/
case 0xC0: /*0x101e0ffc*/
return sub_101E0F40(a1, a2); /*0x101e101a*/
case 0xFF: /*0x101e0ffc*/
if ( v3[1] != 0 ) /*0x101e1027*/
return -16; /*0x101e102a*/
sub_10171190( /*0x101e104a*/
result: (_DWORD *)a1,
a2,
a3: *(_DWORD *)(a1 + 928) - *(_DWORD *)(a1 + 920),
a4: 27,
a5: *(unsigned __int8 *)(a1 + 1),
a6: 0,
a7: 0);
return 1; /*0x101e1030*/
default:
return -16; /*0x101e1060*/
}
}
