// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10213200
// address: 0x10213200
// end: 0x1021331a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10213200@<eax>(int a1@<eax>, unsigned int *a2, unsigned int *a3)
{
_DWORD *v3; // edi
_BYTE *v5; // eax
__int16 v6; // cx
unsigned __int8 v8; // cl
unsigned int v9; // eax
unsigned int v10; // ecx
unsigned __int64 v11; // rax
bool v12; // zf
unsigned int v13; // esi
unsigned int v14; // ecx
unsigned int v15; // ebp
_BYTE *v16; // eax
__int16 v17; // dx
int v18; // edx
unsigned int v19; // ebx

v3 = (_DWORD *)dword_10A75398; /*0x10213202*/
v5 = *(_BYTE **)(dword_10A75398 + 4); /*0x1021320c*/
HIBYTE(v6) = *v5; /*0x1021320f*/
LOBYTE(v6) = v5[1]; /*0x10213211*/
if ( (v6 & 0xFFF0) != 0xFFF0 || (v6 & 6) != 0 ) /*0x10213227*/
return -3; /*0x1021322a*/
v8 = (v5[2] >> 2) & 0xF; /*0x10213237*/
if ( v8 > 0xBu ) /*0x1021323d*/
return -4; /*0x10213240*/
v9 = *(_DWORD *)(dword_10A75398 + 20); /*0x10213247*/
if ( v9 != dword_1067CC40[v8] ) /*0x10213254*/
return -1; /*0x10213257*/
v10 = a1 * (v9 / 0x3E8); /*0x10213271*/
v11 = a1 * (v9 % 0x3E8) * (unsigned __int64)(unsigned int)&unk_10624DD3; /*0x10213274*/
v12 = v10 + (HIDWORD(v11) >> 6) == 0; /*0x1021327b*/
v13 = v10 + (HIDWORD(v11) >> 6); /*0x1021327b*/
v14 = 0; /*0x1021327d*/
v15 = 0; /*0x10213282*/
if ( v12 ) /*0x10213284*/
{
LABEL_13:
*a2 = v15; /*0x102132d5*/
if ( v14 <= v13 ) /*0x102132dd*/
*a3 = 0; /*0x10213310*/
else
*a3 = (1000 * (v14 - v13) + v3[5] - 1) / v3[5]; /*0x102132fa*/
return 0; /*0x102132fc*/
}
else
{
while ( 1 ) /*0x10213286*/
{
v16 = (_BYTE *)v3[1]; /*0x10213286*/
HIBYTE(v17) = *v16; /*0x1021328b*/
LOBYTE(v17) = v16[1]; /*0x1021328d*/
if ( (v17 & 0xFFF0) != 0xFFF0 ) /*0x1021329c*/
return -3; /*0x10213302*/
v18 = ((unsigned __int8)v16[5] >> 5) | (8 * ((unsigned __int8)v16[4] | ((v16[3] & 3) << 8))); /*0x102132b9*/
v19 = v3[3]; /*0x102132bb*/
v15 += v18; /*0x102132be*/
if ( v15 == v19 ) /*0x102132c2*/
goto LABEL_13; /*0x102132c2*/
if ( v15 > v19 ) /*0x102132c4*/
return -3; /*0x10213302*/
v14 += 1024; /*0x102132c8*/
v3[1] = &v16[v18]; /*0x102132d0*/
if ( v14 >= v13 ) /*0x102132d3*/
goto LABEL_13; /*0x102132d3*/
}
}
}
