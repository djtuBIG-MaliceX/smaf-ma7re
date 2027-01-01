// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10248250
// address: 0x10248250
// end: 0x10248364
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10248250@<eax>(_BYTE *a1@<eax>, _DWORD *a2@<ecx>)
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

v3 = a2 + 5; /*0x10248258*/
a2[8] = 20; /*0x1024825b*/
a2[16] = 0; /*0x10248262*/
a2[6] = 0; /*0x10248265*/
a2[17] = 0; /*0x10248268*/
a2[7] = 0; /*0x1024826b*/
a2[13] = 0; /*0x1024826e*/
v4 = a2 + 1082; /*0x10248271*/
for ( i = 16; i != 0; --i ) /*0x10248277*/
{
*(v4 - 1) = -1; /*0x10248280*/
*v4 = 0; /*0x10248283*/
v4 += 2; /*0x10248285*/
}
HIBYTE(v6) = a1[4]; /*0x10248291*/
LOBYTE(v6) = a1[5]; /*0x10248298*/
v7 = (unsigned __int8)a1[7] | (((unsigned __int8)a1[6] | (v6 << 8)) << 8); /*0x102482a7*/
HIBYTE(v8) = a1[8]; /*0x102482ab*/
LOBYTE(v8) = a1[9]; /*0x102482ae*/
v9 = (unsigned __int8)a1[11] | (((unsigned __int8)a1[10] | (v8 << 8)) << 8); /*0x102482c3*/
HIBYTE(v8) = a1[12]; /*0x102482c7*/
LOBYTE(v8) = a1[13]; /*0x102482ca*/
v10 = (((unsigned __int8)a1[14] | (v8 << 8)) << 8) | (unsigned __int8)a1[15]; /*0x102482d9*/
v11 = a1 + 16; /*0x102482e1*/
if ( v9 == 1129206857 ) /*0x102482e4*/
{
a2[3] = *v11; /*0x102482e9*/
a2[4] = (unsigned __int8)a1[17]; /*0x102482f0*/
}
result = -8 - v10; /*0x102482f8*/
v13 = -8 - v10 + v7; /*0x102482fa*/
v14 = &v11[v10]; /*0x102482fc*/
if ( v13 >= 0xA ) /*0x10248301*/
{
while ( 1 ) /*0x10248303*/
{
v15 = v14[2]; /*0x10248303*/
HIBYTE(v16) = *v14; /*0x10248309*/
v17 = v14[6]; /*0x1024830b*/
v18 = v14 + 8; /*0x1024830f*/
LOBYTE(v16) = *(v18 - 7); /*0x10248312*/
v19 = ((v15 | (v16 << 8)) << 8) | *(v18 - 5); /*0x10248321*/
HIBYTE(v16) = *(v18 - 4); /*0x10248325*/
LOBYTE(v16) = *(v18 - 3); /*0x10248328*/
result = *(v18 - 1) | ((v17 | (v16 << 8)) << 8); /*0x10248337*/
if ( v19 == 1296911687 ) /*0x1024833f*/
break; /*0x1024833f*/
v13 += -8 - result; /*0x10248348*/
v14 = &v18[result]; /*0x1024834a*/
if ( v13 < 0xA ) /*0x1024834f*/
return result; /*0x1024834f*/
}
return sub_10248190(a1: v18, a2: v3, a3: result); /*0x10248357*/
}
return result; /*0x10248351*/
}
