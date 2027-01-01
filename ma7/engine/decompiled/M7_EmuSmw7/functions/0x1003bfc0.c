// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003BFC0
// address: 0x1003bfc0
// end: 0x1003c0d4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003BFC0@<eax>(_BYTE *a1@<eax>, _DWORD *a2@<ecx>)
{
int *v3; // edi
_DWORD *v4; // ecx
int i; // edx
unsigned __int16 v6; // cx
int v7; // ecx
unsigned __int16 v8; // dx
int v9; // ebp
int v10; // esi
unsigned __int8 *v11; // edx
int result; // eax
unsigned int v13; // ecx
unsigned __int8 *v14; // edx
int v15; // esi
unsigned __int16 v16; // ax
int v17; // ebx
unsigned __int8 *v18; // edx
int v19; // esi

v3 = a2 + 5; /*0x1003bfc8*/
a2[8] = 20; /*0x1003bfcb*/
a2[16] = 0; /*0x1003bfd2*/
a2[6] = 0; /*0x1003bfd5*/
a2[17] = 0; /*0x1003bfd8*/
a2[7] = 0; /*0x1003bfdb*/
a2[13] = 0; /*0x1003bfde*/
v4 = a2 + 1082; /*0x1003bfe1*/
for ( i = 16; i != 0; --i ) /*0x1003bfe7*/
{
*(v4 - 1) = -1; /*0x1003bff0*/
*v4 = 0; /*0x1003bff3*/
v4 += 2; /*0x1003bff5*/
}
HIBYTE(v6) = a1[4]; /*0x1003c001*/
LOBYTE(v6) = a1[5]; /*0x1003c008*/
v7 = (unsigned __int8)a1[7] | (((unsigned __int8)a1[6] | (v6 << 8)) << 8); /*0x1003c017*/
HIBYTE(v8) = a1[8]; /*0x1003c01b*/
LOBYTE(v8) = a1[9]; /*0x1003c01e*/
v9 = (unsigned __int8)a1[11] | (((unsigned __int8)a1[10] | (v8 << 8)) << 8); /*0x1003c033*/
HIBYTE(v8) = a1[12]; /*0x1003c037*/
LOBYTE(v8) = a1[13]; /*0x1003c03a*/
v10 = (((unsigned __int8)a1[14] | (v8 << 8)) << 8) | (unsigned __int8)a1[15]; /*0x1003c049*/
v11 = a1 + 16; /*0x1003c051*/
if ( v9 == 1129206857 ) /*0x1003c054*/
{
a2[3] = *v11; /*0x1003c059*/
a2[4] = (unsigned __int8)a1[17]; /*0x1003c060*/
}
result = -8 - v10; /*0x1003c068*/
v13 = -8 - v10 + v7; /*0x1003c06a*/
v14 = &v11[v10]; /*0x1003c06c*/
if ( v13 >= 0xA ) /*0x1003c071*/
{
while ( 1 ) /*0x1003c073*/
{
v15 = v14[2]; /*0x1003c073*/
HIBYTE(v16) = *v14; /*0x1003c079*/
v17 = v14[6]; /*0x1003c07b*/
v18 = v14 + 8; /*0x1003c07f*/
LOBYTE(v16) = *(v18 - 7); /*0x1003c082*/
v19 = ((v15 | (v16 << 8)) << 8) | *(v18 - 5); /*0x1003c091*/
HIBYTE(v16) = *(v18 - 4); /*0x1003c095*/
LOBYTE(v16) = *(v18 - 3); /*0x1003c098*/
result = *(v18 - 1) | ((v17 | (v16 << 8)) << 8); /*0x1003c0a7*/
if ( v19 == 1296911687 ) /*0x1003c0af*/
break; /*0x1003c0af*/
v13 += -8 - result; /*0x1003c0b8*/
v14 = &v18[result]; /*0x1003c0ba*/
if ( v13 < 0xA ) /*0x1003c0bf*/
return result; /*0x1003c0bf*/
}
return sub_1003BF00(a1: v18, a2: v3, a3: result); /*0x1003c0c7*/
}
return result; /*0x1003c0c1*/
}
