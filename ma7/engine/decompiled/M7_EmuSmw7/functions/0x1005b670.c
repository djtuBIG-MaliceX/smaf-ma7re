// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005B670
// address: 0x1005b670
// end: 0x1005b75f
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_1005B670@<al>(_BYTE *a1@<eax>, int a2@<edx>)
{
int v3; // ecx
char v4; // al
char result; // al

memset(a1, 0, 0x30u); /*0x1005b67d*/
*a1 = *(_BYTE *)(a2 + 1); /*0x1005b682*/
a1[1] = *(_BYTE *)a2; /*0x1005b686*/
a1[2] = *(_BYTE *)(a2 + 4); /*0x1005b68c*/
a1[3] = *(_BYTE *)(a2 + 8); /*0x1005b692*/
a1[4] = *(_BYTE *)(a2 + 12); /*0x1005b698*/
a1[5] = 5; /*0x1005b69b*/
a1[6] = *(_BYTE *)(a2 + 33); /*0x1005b6a2*/
a1[7] = *(_BYTE *)(a2 + 32); /*0x1005b6a8*/
a1[8] = 0x80; /*0x1005b6ab*/
a1[10] = 2; /*0x1005b6af*/
a1[11] = -1; /*0x1005b6b3*/
a1[12] = -16; /*0x1005b6b7*/
a1[15] = 13; /*0x1005b6bb*/
a1[14] = 17; /*0x1005b6bf*/
a1[9] = (*(_DWORD *)(a2 + 28) != 16) - 127; /*0x1005b6cd*/
v3 = *(_DWORD *)(a2 + 20); /*0x1005b6d6*/
if ( v3 == *(_DWORD *)(a2 + 24) ) /*0x1005b6d8*/
{
a1[18] = ((unsigned __int16)(v3 - 2) >> 8) & 0x7F; /*0x1005b706*/
a1[19] = *(_BYTE *)(a2 + 20) - 2; /*0x1005b70e*/
a1[20] = ((unsigned __int16)(*(_WORD *)(a2 + 24) - 2) >> 8) & 0x7F; /*0x1005b71d*/
v4 = *(_BYTE *)(a2 + 24) - 2; /*0x1005b723*/
}
else
{
a1[18] = BYTE1(v3) & 0x7F; /*0x1005b6e0*/
a1[19] = *(_BYTE *)(a2 + 20); /*0x1005b6e6*/
a1[20] = ((unsigned __int16)(*(_WORD *)(a2 + 24) - 1) >> 8) & 0x7F; /*0x1005b6f3*/
v4 = *(_BYTE *)(a2 + 24) - 1; /*0x1005b6f9*/
}
a1[21] = v4; /*0x1005b725*/
a1[38] = 31; /*0x1005b72a*/
a1[39] = 31; /*0x1005b72d*/
a1[40] = 31; /*0x1005b730*/
a1[41] = 31; /*0x1005b733*/
a1[42] = 0; /*0x1005b738*/
a1[43] = 0; /*0x1005b73b*/
a1[44] = 0; /*0x1005b73e*/
a1[45] = 0; /*0x1005b741*/
a1[46] = 0; /*0x1005b744*/
result = a1[48]; /*0x1005b74a*/
a1[47] = *(_BYTE *)(a2 + 16) | 0x80; /*0x1005b752*/
if ( result != 60 ) /*0x1005b755*/
return sub_1005B580(a1); /*0x1005b757*/
return result; /*0x1005b75c*/
}
