// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10172460
// address: 0x10172460
// end: 0x1017251a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10172460@<eax>(unsigned __int8 *a1@<edx>, int *a2@<edi>, int a3)
{
int result; // eax
int v4; // ecx
unsigned int v5; // ebp
int v6; // ebx
_BYTE *v7; // edx
int v8; // ecx
unsigned __int16 v9; // ax
int v10; // esi
int v11; // edx
unsigned int v12; // esi

result = *a1; /*0x10172460*/
*a2 = result; /*0x10172469*/
v4 = a1[1]; /*0x1017246b*/
v5 = a3 - 2; /*0x1017246f*/
v6 = 0; /*0x10172472*/
v7 = a1 + 2; /*0x10172474*/
for ( a2[3] = v4; v5 >= 8; v7 = (_BYTE *)(v12 + v11) ) /*0x1017247d*/
{
v8 = (unsigned __int8)v7[2]; /*0x10172484*/
HIBYTE(v9) = *v7; /*0x1017248a*/
v10 = (unsigned __int8)v7[6]; /*0x1017248c*/
v11 = (int)(v7 + 8); /*0x10172490*/
LOBYTE(v9) = *(_BYTE *)(v11 - 7); /*0x10172493*/
result = *(unsigned __int8 *)(v11 - 5) | ((v8 | (v9 << 8)) << 8); /*0x101724a2*/
BYTE1(v8) = *(_BYTE *)(v11 - 4); /*0x101724a6*/
LOBYTE(v8) = *(_BYTE *)(v11 - 3); /*0x101724a9*/
v12 = ((v10 | ((unsigned __int16)v8 << 8)) << 8) | *(unsigned __int8 *)(v11 - 1); /*0x101724b8*/
if ( v5 < v12 + 8 ) /*0x101724bf*/
break; /*0x101724bf*/
if ( result == 1448036675 ) /*0x101724c6*/
{
if ( (v6 & 1) == 0 ) /*0x101724cb*/
{
a2[11] = v11; /*0x101724cd*/
a2[1] = v12; /*0x101724d0*/
v6 |= 1u; /*0x101724d3*/
}
}
else if ( result == 1397051733 && (v6 & 2) == 0 ) /*0x101724e2*/
{
a2[12] = v11; /*0x101724e5*/
a2[2] = v12; /*0x101724e8*/
a2[8] = sub_1003BE80(a1: v11, a2: v12); /*0x101724f3*/
v6 |= 2u; /*0x101724f6*/
}
result = v6 & 3; /*0x101724fb*/
if ( (_BYTE)result == 3 ) /*0x10172500*/
break; /*0x10172500*/
v5 += -8 - v12; /*0x10172509*/
}
return result; /*0x10172517*/
}
