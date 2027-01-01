// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012A8B0
// address: 0x1012a8b0
// end: 0x1012a99f
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_1012A8B0@<al>(_BYTE *a1@<eax>, int a2@<edx>)
{
int v3; // ecx
char v4; // al
char result; // al

memset(a1, 0, 0x30u); /*0x1012a8bd*/
*a1 = *(_BYTE *)(a2 + 1); /*0x1012a8c2*/
a1[1] = *(_BYTE *)a2; /*0x1012a8c6*/
a1[2] = *(_BYTE *)(a2 + 4); /*0x1012a8cc*/
a1[3] = *(_BYTE *)(a2 + 8); /*0x1012a8d2*/
a1[4] = *(_BYTE *)(a2 + 12); /*0x1012a8d8*/
a1[5] = 5; /*0x1012a8db*/
a1[6] = *(_BYTE *)(a2 + 33); /*0x1012a8e2*/
a1[7] = *(_BYTE *)(a2 + 32); /*0x1012a8e8*/
a1[8] = 0x80; /*0x1012a8eb*/
a1[10] = 2; /*0x1012a8ef*/
a1[11] = -1; /*0x1012a8f3*/
a1[12] = -16; /*0x1012a8f7*/
a1[15] = 13; /*0x1012a8fb*/
a1[14] = 17; /*0x1012a8ff*/
a1[9] = (*(_DWORD *)(a2 + 28) != 16) - 127; /*0x1012a90d*/
v3 = *(_DWORD *)(a2 + 20); /*0x1012a916*/
if ( v3 == *(_DWORD *)(a2 + 24) ) /*0x1012a918*/
{
a1[18] = ((unsigned __int16)(v3 - 2) >> 8) & 0x7F; /*0x1012a946*/
a1[19] = *(_BYTE *)(a2 + 20) - 2; /*0x1012a94e*/
a1[20] = ((unsigned __int16)(*(_WORD *)(a2 + 24) - 2) >> 8) & 0x7F; /*0x1012a95d*/
v4 = *(_BYTE *)(a2 + 24) - 2; /*0x1012a963*/
}
else
{
a1[18] = BYTE1(v3) & 0x7F; /*0x1012a920*/
a1[19] = *(_BYTE *)(a2 + 20); /*0x1012a926*/
a1[20] = ((unsigned __int16)(*(_WORD *)(a2 + 24) - 1) >> 8) & 0x7F; /*0x1012a933*/
v4 = *(_BYTE *)(a2 + 24) - 1; /*0x1012a939*/
}
a1[21] = v4; /*0x1012a965*/
a1[38] = 31; /*0x1012a96a*/
a1[39] = 31; /*0x1012a96d*/
a1[40] = 31; /*0x1012a970*/
a1[41] = 31; /*0x1012a973*/
a1[42] = 0; /*0x1012a978*/
a1[43] = 0; /*0x1012a97b*/
a1[44] = 0; /*0x1012a97e*/
a1[45] = 0; /*0x1012a981*/
a1[46] = 0; /*0x1012a984*/
result = a1[48]; /*0x1012a98a*/
a1[47] = *(_BYTE *)(a2 + 16) | 0x80; /*0x1012a992*/
if ( result != 60 ) /*0x1012a995*/
return sub_1012A7C0(a1); /*0x1012a997*/
return result; /*0x1012a99c*/
}
