// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013BFF0
// address: 0x1013bff0
// end: 0x1013c070
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1013BFF0@<eax>(_BYTE *a1@<eax>, unsigned int a2@<ebx>, int a3)
{
unsigned int v4; // edi
__int16 v5; // ax
unsigned int v6; // eax
__int16 v7; // cx
int result; // eax
unsigned int v9; // edx

v4 = 0; /*0x1013bff9*/
while ( 1 ) /*0x1013c000*/
{
HIBYTE(v5) = *++a1; /*0x1013c003*/
++v4; /*0x1013c005*/
LOBYTE(v5) = a1[1]; /*0x1013c006*/
if ( (v5 & 0xFFE0) != 0xFFE0 ) /*0x1013c013*/
{
v6 = v4 + 2; /*0x1013c015*/
do /*0x1013c018*/
{
++a1; /*0x1013c018*/
++v4; /*0x1013c019*/
if ( ++v6 > a2 || v6 > 0x1002 ) /*0x1013c024*/
return -3; /*0x1013c024*/
HIBYTE(v7) = *a1; /*0x1013c028*/
LOBYTE(v7) = a1[1]; /*0x1013c02a*/
}
while ( (v7 & 0xFFE0) != 0xFFE0 ); /*0x1013c018*/
}
result = sub_1013BD70(a1, a2: a3); /*0x1013c03f*/
if ( result == 0 ) /*0x1013c046*/
break; /*0x1013c046*/
result = -3; /*0x1013c04e*/
if ( v4 > 0x1000 ) /*0x1013c053*/
return result; /*0x1013c053*/
}
v9 = v4 + *(_DWORD *)(a3 + 16); /*0x1013c05c*/
*(_DWORD *)(a3 + 16) = v9; /*0x1013c062*/
if ( v9 <= a2 ) /*0x1013c065*/
return result; /*0x1013c065*/
return -3; /*0x1013c055*/
}
