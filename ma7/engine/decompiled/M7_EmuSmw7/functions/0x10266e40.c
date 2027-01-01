// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10266E40
// address: 0x10266e40
// end: 0x10266f2f
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_10266E40@<al>(_BYTE *a1@<eax>, int a2@<edx>)
{
int v3; // ecx
char v4; // al
char result; // al

memset(a1, 0, 0x30u); /*0x10266e4d*/
*a1 = *(_BYTE *)(a2 + 1); /*0x10266e52*/
a1[1] = *(_BYTE *)a2; /*0x10266e56*/
a1[2] = *(_BYTE *)(a2 + 4); /*0x10266e5c*/
a1[3] = *(_BYTE *)(a2 + 8); /*0x10266e62*/
a1[4] = *(_BYTE *)(a2 + 12); /*0x10266e68*/
a1[5] = 5; /*0x10266e6b*/
a1[6] = *(_BYTE *)(a2 + 33); /*0x10266e72*/
a1[7] = *(_BYTE *)(a2 + 32); /*0x10266e78*/
a1[8] = 0x80; /*0x10266e7b*/
a1[10] = 2; /*0x10266e7f*/
a1[11] = -1; /*0x10266e83*/
a1[12] = -16; /*0x10266e87*/
a1[15] = 13; /*0x10266e8b*/
a1[14] = 17; /*0x10266e8f*/
a1[9] = (*(_DWORD *)(a2 + 28) != 16) - 127; /*0x10266e9d*/
v3 = *(_DWORD *)(a2 + 20); /*0x10266ea6*/
if ( v3 == *(_DWORD *)(a2 + 24) ) /*0x10266ea8*/
{
a1[18] = ((unsigned __int16)(v3 - 2) >> 8) & 0x7F; /*0x10266ed6*/
a1[19] = *(_BYTE *)(a2 + 20) - 2; /*0x10266ede*/
a1[20] = ((unsigned __int16)(*(_WORD *)(a2 + 24) - 2) >> 8) & 0x7F; /*0x10266eed*/
v4 = *(_BYTE *)(a2 + 24) - 2; /*0x10266ef3*/
}
else
{
a1[18] = BYTE1(v3) & 0x7F; /*0x10266eb0*/
a1[19] = *(_BYTE *)(a2 + 20); /*0x10266eb6*/
a1[20] = ((unsigned __int16)(*(_WORD *)(a2 + 24) - 1) >> 8) & 0x7F; /*0x10266ec3*/
v4 = *(_BYTE *)(a2 + 24) - 1; /*0x10266ec9*/
}
a1[21] = v4; /*0x10266ef5*/
a1[38] = 31; /*0x10266efa*/
a1[39] = 31; /*0x10266efd*/
a1[40] = 31; /*0x10266f00*/
a1[41] = 31; /*0x10266f03*/
a1[42] = 0; /*0x10266f08*/
a1[43] = 0; /*0x10266f0b*/
a1[44] = 0; /*0x10266f0e*/
a1[45] = 0; /*0x10266f11*/
a1[46] = 0; /*0x10266f14*/
result = a1[48]; /*0x10266f1a*/
a1[47] = *(_BYTE *)(a2 + 16) | 0x80; /*0x10266f22*/
if ( result != 60 ) /*0x10266f25*/
return sub_10266D50(a1); /*0x10266f27*/
return result; /*0x10266f2c*/
}
