// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013B6F0
// address: 0x1013b6f0
// end: 0x1013b80a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1013B6F0@<eax>(int a1@<eax>, unsigned int *a2, unsigned int *a3)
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

v3 = (_DWORD *)dword_109DA810; /*0x1013b6f2*/
v5 = *(_BYTE **)(dword_109DA810 + 4); /*0x1013b6fc*/
HIBYTE(v6) = *v5; /*0x1013b6ff*/
LOBYTE(v6) = v5[1]; /*0x1013b701*/
if ( (v6 & 0xFFF0) != 0xFFF0 || (v6 & 6) != 0 ) /*0x1013b717*/
return -3; /*0x1013b71a*/
v8 = (v5[2] >> 2) & 0xF; /*0x1013b727*/
if ( v8 > 0xBu ) /*0x1013b72d*/
return -4; /*0x1013b730*/
v9 = *(_DWORD *)(dword_109DA810 + 20); /*0x1013b737*/
if ( v9 != dword_104E2040[v8] ) /*0x1013b744*/
return -1; /*0x1013b747*/
v10 = a1 * (v9 / 0x3E8); /*0x1013b761*/
v11 = a1 * (v9 % 0x3E8) * (unsigned __int64)(unsigned int)&unk_10624DD3; /*0x1013b764*/
v12 = v10 + (HIDWORD(v11) >> 6) == 0; /*0x1013b76b*/
v13 = v10 + (HIDWORD(v11) >> 6); /*0x1013b76b*/
v14 = 0; /*0x1013b76d*/
v15 = 0; /*0x1013b772*/
if ( v12 ) /*0x1013b774*/
{
LABEL_13:
*a2 = v15; /*0x1013b7c5*/
if ( v14 <= v13 ) /*0x1013b7cd*/
*a3 = 0; /*0x1013b800*/
else
*a3 = (1000 * (v14 - v13) + v3[5] - 1) / v3[5]; /*0x1013b7ea*/
return 0; /*0x1013b7ec*/
}
else
{
while ( 1 ) /*0x1013b776*/
{
v16 = (_BYTE *)v3[1]; /*0x1013b776*/
HIBYTE(v17) = *v16; /*0x1013b77b*/
LOBYTE(v17) = v16[1]; /*0x1013b77d*/
if ( (v17 & 0xFFF0) != 0xFFF0 ) /*0x1013b78c*/
return -3; /*0x1013b7f2*/
v18 = ((unsigned __int8)v16[5] >> 5) | (8 * ((unsigned __int8)v16[4] | ((v16[3] & 3) << 8))); /*0x1013b7a9*/
v19 = v3[3]; /*0x1013b7ab*/
v15 += v18; /*0x1013b7ae*/
if ( v15 == v19 ) /*0x1013b7b2*/
goto LABEL_13; /*0x1013b7b2*/
if ( v15 > v19 ) /*0x1013b7b4*/
return -3; /*0x1013b7f2*/
v14 += 1024; /*0x1013b7b8*/
v3[1] = &v16[v18]; /*0x1013b7c0*/
if ( v14 >= v13 ) /*0x1013b7c3*/
goto LABEL_13; /*0x1013b7c3*/
}
}
}
