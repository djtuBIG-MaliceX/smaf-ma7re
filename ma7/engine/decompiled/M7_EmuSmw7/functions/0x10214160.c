// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10214160
// address: 0x10214160
// end: 0x1021429e
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_10214160@<eax>(unsigned int a1@<eax>, _DWORD *a2@<edx>, int a3@<ecx>)
{
int v3; // esi
unsigned int v4; // edi
int v5; // ebx
int v6; // eax
char *v7; // ecx
unsigned int result; // eax
int v9; // ecx

v3 = -6; /*0x10214166*/
if ( a1 < 0x80 ) /*0x1021416b*/
return v3; /*0x1021416b*/
v4 = a1 - 128; /*0x10214173*/
v5 = *(unsigned __int8 *)(a3 + a1 - 128); /*0x10214176*/
BYTE2(v6) = 0; /*0x1021417a*/
BYTE1(v6) = *(_BYTE *)(a3 + v4 + 1); /*0x1021417c*/
v7 = (char *)(v4 + a3); /*0x10214180*/
LOBYTE(v6) = v7[2]; /*0x10214185*/
if ( ((v5 << 16) | v6 & 0xFFFFFF) != 0x544147 ) /*0x10214194*/
return v3; /*0x1021429a*/
switch ( *a2 ) /*0x102141a5*/
{
case 0: /*0x102141a5*/
a2[1] = 0; /*0x102141b1*/
a2[2] = 0; /*0x102141b4*/
a2[3] = v4 + 3; /*0x102141b7*/
result = sub_1006E1C0(a1: (int)a2, a2: 0x1Eu, a3: v7 + 3); /*0x102141c4*/
break; /*0x102141ce*/
case 1: /*0x102141a5*/
a2[1] = 0; /*0x102141d4*/
a2[2] = 0; /*0x102141d7*/
a2[3] = v4 + 33; /*0x102141da*/
result = sub_1006E1C0(a1: (int)a2, a2: 0x1Eu, a3: v7 + 33); /*0x102141e7*/
break; /*0x102141f1*/
case 2: /*0x102141a5*/
a2[1] = 0; /*0x102141f7*/
a2[2] = 0; /*0x102141fa*/
a2[3] = v4 + 63; /*0x102141fd*/
result = sub_1006E1C0(a1: (int)a2, a2: 0x1Eu, a3: v7 + 63); /*0x1021420a*/
break; /*0x10214214*/
case 3: /*0x102141a5*/
a2[1] = 0; /*0x1021421a*/
a2[2] = 0; /*0x1021421d*/
a2[3] = v4 + 93; /*0x10214220*/
result = sub_1006E1C0(a1: (int)a2, a2: 4u, a3: v7 + 93); /*0x1021422d*/
break; /*0x10214237*/
case 4: /*0x102141a5*/
a2[1] = 0; /*0x1021423d*/
a2[2] = 0; /*0x10214240*/
a2[3] = v4 + 97; /*0x10214243*/
result = sub_1006E1C0(a1: (int)a2, a2: 0x1Eu, a3: v7 + 97); /*0x10214250*/
break; /*0x1021425a*/
case 5: /*0x102141a5*/
a2[2] = 0; /*0x1021425d*/
a2[1] = 2; /*0x10214260*/
v9 = (unsigned __int8)v7[127]; /*0x10214267*/
a2[4] = 0; /*0x1021426e*/
a2[3] = v9; /*0x10214274*/
result = 0; /*0x10214272*/
break; /*0x10214278*/
case 6: /*0x102141a5*/
if ( v7[125] == 0 ) /*0x10214280*/
{
a2[1] = 2; /*0x10214282*/
a2[2] = 0; /*0x10214289*/
a2[3] = (unsigned __int8)v7[126]; /*0x10214290*/
a2[4] = 0; /*0x10214293*/
return 0; /*0x10214296*/
}
return v3; /*0x10214296*/
default:
return v3;
}
return result; /*0x102141cd*/
}
