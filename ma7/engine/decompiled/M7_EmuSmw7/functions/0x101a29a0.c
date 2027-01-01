// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A29A0
// address: 0x101a29a0
// end: 0x101a2aba
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101A29A0@<eax>(int a1@<eax>, unsigned int *a2, unsigned int *a3)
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

v3 = (_DWORD *)dword_10A1AA78; /*0x101a29a2*/
v5 = *(_BYTE **)(dword_10A1AA78 + 4); /*0x101a29ac*/
HIBYTE(v6) = *v5; /*0x101a29af*/
LOBYTE(v6) = v5[1]; /*0x101a29b1*/
if ( (v6 & 0xFFF0) != 0xFFF0 || (v6 & 6) != 0 ) /*0x101a29c7*/
return -3; /*0x101a29ca*/
v8 = (v5[2] >> 2) & 0xF; /*0x101a29d7*/
if ( v8 > 0xBu ) /*0x101a29dd*/
return -4; /*0x101a29e0*/
v9 = *(_DWORD *)(dword_10A1AA78 + 20); /*0x101a29e7*/
if ( v9 != dword_105AEC08[v8] ) /*0x101a29f4*/
return -1; /*0x101a29f7*/
v10 = a1 * (v9 / 0x3E8); /*0x101a2a11*/
v11 = a1 * (v9 % 0x3E8) * (unsigned __int64)(unsigned int)&unk_10624DD3; /*0x101a2a14*/
v12 = v10 + (HIDWORD(v11) >> 6) == 0; /*0x101a2a1b*/
v13 = v10 + (HIDWORD(v11) >> 6); /*0x101a2a1b*/
v14 = 0; /*0x101a2a1d*/
v15 = 0; /*0x101a2a22*/
if ( v12 ) /*0x101a2a24*/
{
LABEL_13:
*a2 = v15; /*0x101a2a75*/
if ( v14 <= v13 ) /*0x101a2a7d*/
*a3 = 0; /*0x101a2ab0*/
else
*a3 = (1000 * (v14 - v13) + v3[5] - 1) / v3[5]; /*0x101a2a9a*/
return 0; /*0x101a2a9c*/
}
else
{
while ( 1 ) /*0x101a2a26*/
{
v16 = (_BYTE *)v3[1]; /*0x101a2a26*/
HIBYTE(v17) = *v16; /*0x101a2a2b*/
LOBYTE(v17) = v16[1]; /*0x101a2a2d*/
if ( (v17 & 0xFFF0) != 0xFFF0 ) /*0x101a2a3c*/
return -3; /*0x101a2aa2*/
v18 = ((unsigned __int8)v16[5] >> 5) | (8 * ((unsigned __int8)v16[4] | ((v16[3] & 3) << 8))); /*0x101a2a59*/
v19 = v3[3]; /*0x101a2a5b*/
v15 += v18; /*0x101a2a5e*/
if ( v15 == v19 ) /*0x101a2a62*/
goto LABEL_13; /*0x101a2a62*/
if ( v15 > v19 ) /*0x101a2a64*/
return -3; /*0x101a2aa2*/
v14 += 1024; /*0x101a2a68*/
v3[1] = &v16[v18]; /*0x101a2a70*/
if ( v14 >= v13 ) /*0x101a2a73*/
goto LABEL_13; /*0x101a2a73*/
}
}
}
