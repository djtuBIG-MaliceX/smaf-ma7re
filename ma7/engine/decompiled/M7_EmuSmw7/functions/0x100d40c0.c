// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D40C0
// address: 0x100d40c0
// end: 0x100d41da
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100D40C0@<eax>(int a1@<eax>, unsigned int *a2, unsigned int *a3)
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

v3 = (_DWORD *)dword_1099A5A8; /*0x100d40c2*/
v5 = *(_BYTE **)(dword_1099A5A8 + 4); /*0x100d40cc*/
HIBYTE(v6) = *v5; /*0x100d40cf*/
LOBYTE(v6) = v5[1]; /*0x100d40d1*/
if ( (v6 & 0xFFF0) != 0xFFF0 || (v6 & 6) != 0 ) /*0x100d40e7*/
return -3; /*0x100d40ea*/
v8 = (v5[2] >> 2) & 0xF; /*0x100d40f7*/
if ( v8 > 0xBu ) /*0x100d40fd*/
return -4; /*0x100d4100*/
v9 = *(_DWORD *)(dword_1099A5A8 + 20); /*0x100d4107*/
if ( v9 != dword_10415478[v8] ) /*0x100d4114*/
return -1; /*0x100d4117*/
v10 = a1 * (v9 / 0x3E8); /*0x100d4131*/
v11 = a1 * (v9 % 0x3E8) * (unsigned __int64)(unsigned int)&unk_10624DD3; /*0x100d4134*/
v12 = v10 + (HIDWORD(v11) >> 6) == 0; /*0x100d413b*/
v13 = v10 + (HIDWORD(v11) >> 6); /*0x100d413b*/
v14 = 0; /*0x100d413d*/
v15 = 0; /*0x100d4142*/
if ( v12 ) /*0x100d4144*/
{
LABEL_13:
*a2 = v15; /*0x100d4195*/
if ( v14 <= v13 ) /*0x100d419d*/
*a3 = 0; /*0x100d41d0*/
else
*a3 = (1000 * (v14 - v13) + v3[5] - 1) / v3[5]; /*0x100d41ba*/
return 0; /*0x100d41bc*/
}
else
{
while ( 1 ) /*0x100d4146*/
{
v16 = (_BYTE *)v3[1]; /*0x100d4146*/
HIBYTE(v17) = *v16; /*0x100d414b*/
LOBYTE(v17) = v16[1]; /*0x100d414d*/
if ( (v17 & 0xFFF0) != 0xFFF0 ) /*0x100d415c*/
return -3; /*0x100d41c2*/
v18 = ((unsigned __int8)v16[5] >> 5) | (8 * ((unsigned __int8)v16[4] | ((v16[3] & 3) << 8))); /*0x100d4179*/
v19 = v3[3]; /*0x100d417b*/
v15 += v18; /*0x100d417e*/
if ( v15 == v19 ) /*0x100d4182*/
goto LABEL_13; /*0x100d4182*/
if ( v15 > v19 ) /*0x100d4184*/
return -3; /*0x100d41c2*/
v14 += 1024; /*0x100d4188*/
v3[1] = &v16[v18]; /*0x100d4190*/
if ( v14 >= v13 ) /*0x100d4193*/
goto LABEL_13; /*0x100d4193*/
}
}
}
