// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10191AA0
// address: 0x10191aa0
// end: 0x10191b8f
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_10191AA0@<al>(_BYTE *a1@<eax>, int a2@<edx>)
{
int v3; // ecx
char v4; // al
char result; // al

memset(a1, 0, 0x30u); /*0x10191aad*/
*a1 = *(_BYTE *)(a2 + 1); /*0x10191ab2*/
a1[1] = *(_BYTE *)a2; /*0x10191ab6*/
a1[2] = *(_BYTE *)(a2 + 4); /*0x10191abc*/
a1[3] = *(_BYTE *)(a2 + 8); /*0x10191ac2*/
a1[4] = *(_BYTE *)(a2 + 12); /*0x10191ac8*/
a1[5] = 5; /*0x10191acb*/
a1[6] = *(_BYTE *)(a2 + 33); /*0x10191ad2*/
a1[7] = *(_BYTE *)(a2 + 32); /*0x10191ad8*/
a1[8] = 0x80; /*0x10191adb*/
a1[10] = 2; /*0x10191adf*/
a1[11] = -1; /*0x10191ae3*/
a1[12] = -16; /*0x10191ae7*/
a1[15] = 13; /*0x10191aeb*/
a1[14] = 17; /*0x10191aef*/
a1[9] = (*(_DWORD *)(a2 + 28) != 16) - 127; /*0x10191afd*/
v3 = *(_DWORD *)(a2 + 20); /*0x10191b06*/
if ( v3 == *(_DWORD *)(a2 + 24) ) /*0x10191b08*/
{
a1[18] = ((unsigned __int16)(v3 - 2) >> 8) & 0x7F; /*0x10191b36*/
a1[19] = *(_BYTE *)(a2 + 20) - 2; /*0x10191b3e*/
a1[20] = ((unsigned __int16)(*(_WORD *)(a2 + 24) - 2) >> 8) & 0x7F; /*0x10191b4d*/
v4 = *(_BYTE *)(a2 + 24) - 2; /*0x10191b53*/
}
else
{
a1[18] = BYTE1(v3) & 0x7F; /*0x10191b10*/
a1[19] = *(_BYTE *)(a2 + 20); /*0x10191b16*/
a1[20] = ((unsigned __int16)(*(_WORD *)(a2 + 24) - 1) >> 8) & 0x7F; /*0x10191b23*/
v4 = *(_BYTE *)(a2 + 24) - 1; /*0x10191b29*/
}
a1[21] = v4; /*0x10191b55*/
a1[38] = 31; /*0x10191b5a*/
a1[39] = 31; /*0x10191b5d*/
a1[40] = 31; /*0x10191b60*/
a1[41] = 31; /*0x10191b63*/
a1[42] = 0; /*0x10191b68*/
a1[43] = 0; /*0x10191b6b*/
a1[44] = 0; /*0x10191b6e*/
a1[45] = 0; /*0x10191b71*/
a1[46] = 0; /*0x10191b74*/
result = a1[48]; /*0x10191b7a*/
a1[47] = *(_BYTE *)(a2 + 16) | 0x80; /*0x10191b82*/
if ( result != 60 ) /*0x10191b85*/
return sub_101919B0(a1); /*0x10191b87*/
return result; /*0x10191b8c*/
}
