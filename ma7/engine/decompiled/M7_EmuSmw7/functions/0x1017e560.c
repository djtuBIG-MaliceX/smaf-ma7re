// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017E560
// address: 0x1017e560
// end: 0x1017e5ae
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1017E560@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<edi>, int a3@<esi>)
{
_BYTE *v3; // edx
char v4; // cl

v3 = (_BYTE *)*a2; /*0x1017e560*/
if ( *(_BYTE *)(*a2 + 2) != 127 ) /*0x1017e566*/
return -24; /*0x1017e566*/
if ( v3[3] != 4 ) /*0x1017e56c*/
return -24; /*0x1017e56c*/
v4 = v3[6]; /*0x1017e56e*/
if ( v4 < 0 || v3[7] != 0xF7 || a2[1] != 8 ) /*0x1017e57f*/
return -24; /*0x1017e5a8*/
*(_BYTE *)(a3 + 2826) = v4 & 0x7F; /*0x1017e584*/
*a1 = 23; /*0x1017e58c*/
a1[1] = 0; /*0x1017e592*/
a1[2] = 0; /*0x1017e595*/
a1[3] = *(unsigned __int8 *)(a3 + 2826); /*0x1017e59f*/
a1[4] = 0; /*0x1017e5a2*/
return 0; /*0x1017e5a7*/
}
