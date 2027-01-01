// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C3440
// address: 0x100c3440
// end: 0x100c352f
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_100C3440@<al>(_BYTE *a1@<eax>, int a2@<edx>)
{
int v3; // ecx
char v4; // al
char result; // al

memset(a1, 0, 0x30u); /*0x100c344d*/
*a1 = *(_BYTE *)(a2 + 1); /*0x100c3452*/
a1[1] = *(_BYTE *)a2; /*0x100c3456*/
a1[2] = *(_BYTE *)(a2 + 4); /*0x100c345c*/
a1[3] = *(_BYTE *)(a2 + 8); /*0x100c3462*/
a1[4] = *(_BYTE *)(a2 + 12); /*0x100c3468*/
a1[5] = 5; /*0x100c346b*/
a1[6] = *(_BYTE *)(a2 + 33); /*0x100c3472*/
a1[7] = *(_BYTE *)(a2 + 32); /*0x100c3478*/
a1[8] = 0x80; /*0x100c347b*/
a1[10] = 2; /*0x100c347f*/
a1[11] = -1; /*0x100c3483*/
a1[12] = -16; /*0x100c3487*/
a1[15] = 13; /*0x100c348b*/
a1[14] = 17; /*0x100c348f*/
a1[9] = (*(_DWORD *)(a2 + 28) != 16) - 127; /*0x100c349d*/
v3 = *(_DWORD *)(a2 + 20); /*0x100c34a6*/
if ( v3 == *(_DWORD *)(a2 + 24) ) /*0x100c34a8*/
{
a1[18] = ((unsigned __int16)(v3 - 2) >> 8) & 0x7F; /*0x100c34d6*/
a1[19] = *(_BYTE *)(a2 + 20) - 2; /*0x100c34de*/
a1[20] = ((unsigned __int16)(*(_WORD *)(a2 + 24) - 2) >> 8) & 0x7F; /*0x100c34ed*/
v4 = *(_BYTE *)(a2 + 24) - 2; /*0x100c34f3*/
}
else
{
a1[18] = BYTE1(v3) & 0x7F; /*0x100c34b0*/
a1[19] = *(_BYTE *)(a2 + 20); /*0x100c34b6*/
a1[20] = ((unsigned __int16)(*(_WORD *)(a2 + 24) - 1) >> 8) & 0x7F; /*0x100c34c3*/
v4 = *(_BYTE *)(a2 + 24) - 1; /*0x100c34c9*/
}
a1[21] = v4; /*0x100c34f5*/
a1[38] = 31; /*0x100c34fa*/
a1[39] = 31; /*0x100c34fd*/
a1[40] = 31; /*0x100c3500*/
a1[41] = 31; /*0x100c3503*/
a1[42] = 0; /*0x100c3508*/
a1[43] = 0; /*0x100c350b*/
a1[44] = 0; /*0x100c350e*/
a1[45] = 0; /*0x100c3511*/
a1[46] = 0; /*0x100c3514*/
result = a1[48]; /*0x100c351a*/
a1[47] = *(_BYTE *)(a2 + 16) | 0x80; /*0x100c3522*/
if ( result != 60 ) /*0x100c3525*/
return sub_100C3350(a1); /*0x100c3527*/
return result; /*0x100c352c*/
}
