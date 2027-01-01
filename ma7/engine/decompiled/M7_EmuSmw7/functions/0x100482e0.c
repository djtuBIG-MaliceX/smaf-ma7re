// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100482E0
// address: 0x100482e0
// end: 0x100483bc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100482E0@<eax>(_DWORD *a1@<eax>, int a2@<ebx>, _DWORD *a3@<edi>)
{
_BYTE *v3; // ecx
int v4; // esi
int v5; // ebp
char v6; // cl
char v7; // cl
int v9; // esi

v3 = (_BYTE *)*a1; /*0x100482e0*/
v4 = 0; /*0x100482e7*/
if ( *(_BYTE *)(*a1 + 2) == 121 ) /*0x100482ec*/
{
if ( v3[3] == 6 && v3[4] == 127 && (unsigned int)(v5 = a1[1]) >= 8 ) /*0x10048308*/
{
v6 = v3[5]; /*0x1004830a*/
if ( v6 == 0 ) /*0x10048312*/
return sub_10117200(a1: a3, a2: *(_DWORD *)(a2 + 4)); /*0x1004837b*/
if ( v6 == 3 ) /*0x10048317*/
{
v9 = sub_1004B620(a1: a2); /*0x1004835b*/
sub_102572E0(); /*0x10048364*/
return v9; /*0x1004836d*/
}
v4 = -24; /*0x1004831c*/
if ( v6 == 16 && v5 == 8 ) /*0x1004832a*/
{
a3[1] = 0; /*0x10048332*/
a3[2] = 0; /*0x10048335*/
*a3 = 37; /*0x10048338*/
v7 = *(_BYTE *)(*a1 + 6); /*0x10048342*/
a3[4] = 0; /*0x10048345*/
a3[3] = v7 & 0x7F; /*0x1004834f*/
return 0; /*0x10048352*/
}
}
else if ( v3[3] == 8 && v3[4] == 127 && a1[1] >= 8u ) /*0x10048391*/
{
if ( v3[5] != 33 ) /*0x10048397*/
return -24; /*0x100483a2*/
v4 = sub_10047A10(a1, a2); /*0x100483a9*/
sub_102572E0(); /*0x100483b2*/
}
}
return v4; /*0x1004834a*/
}
