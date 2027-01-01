// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10172520
// address: 0x10172520
// end: 0x10172634
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10172520@<eax>(_BYTE *a1@<eax>, _DWORD *a2@<ecx>)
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

v3 = a2 + 5; /*0x10172528*/
a2[8] = 20; /*0x1017252b*/
a2[16] = 0; /*0x10172532*/
a2[6] = 0; /*0x10172535*/
a2[17] = 0; /*0x10172538*/
a2[7] = 0; /*0x1017253b*/
a2[13] = 0; /*0x1017253e*/
v4 = a2 + 1082; /*0x10172541*/
for ( i = 16; i != 0; --i ) /*0x10172547*/
{
*(v4 - 1) = -1; /*0x10172550*/
*v4 = 0; /*0x10172553*/
v4 += 2; /*0x10172555*/
}
HIBYTE(v6) = a1[4]; /*0x10172561*/
LOBYTE(v6) = a1[5]; /*0x10172568*/
v7 = (unsigned __int8)a1[7] | (((unsigned __int8)a1[6] | (v6 << 8)) << 8); /*0x10172577*/
HIBYTE(v8) = a1[8]; /*0x1017257b*/
LOBYTE(v8) = a1[9]; /*0x1017257e*/
v9 = (unsigned __int8)a1[11] | (((unsigned __int8)a1[10] | (v8 << 8)) << 8); /*0x10172593*/
HIBYTE(v8) = a1[12]; /*0x10172597*/
LOBYTE(v8) = a1[13]; /*0x1017259a*/
v10 = (((unsigned __int8)a1[14] | (v8 << 8)) << 8) | (unsigned __int8)a1[15]; /*0x101725a9*/
v11 = a1 + 16; /*0x101725b1*/
if ( v9 == 1129206857 ) /*0x101725b4*/
{
a2[3] = *v11; /*0x101725b9*/
a2[4] = (unsigned __int8)a1[17]; /*0x101725c0*/
}
result = -8 - v10; /*0x101725c8*/
v13 = -8 - v10 + v7; /*0x101725ca*/
v14 = &v11[v10]; /*0x101725cc*/
if ( v13 >= 0xA ) /*0x101725d1*/
{
while ( 1 ) /*0x101725d3*/
{
v15 = v14[2]; /*0x101725d3*/
HIBYTE(v16) = *v14; /*0x101725d9*/
v17 = v14[6]; /*0x101725db*/
v18 = v14 + 8; /*0x101725df*/
LOBYTE(v16) = *(v18 - 7); /*0x101725e2*/
v19 = ((v15 | (v16 << 8)) << 8) | *(v18 - 5); /*0x101725f1*/
HIBYTE(v16) = *(v18 - 4); /*0x101725f5*/
LOBYTE(v16) = *(v18 - 3); /*0x101725f8*/
result = *(v18 - 1) | ((v17 | (v16 << 8)) << 8); /*0x10172607*/
if ( v19 == 1296911687 ) /*0x1017260f*/
break; /*0x1017260f*/
v13 += -8 - result; /*0x10172618*/
v14 = &v18[result]; /*0x1017261a*/
if ( v13 < 0xA ) /*0x1017261f*/
return result; /*0x1017261f*/
}
return sub_10172460(a1: v18, a2: v3, a3: result); /*0x10172627*/
}
return result; /*0x10172621*/
}
