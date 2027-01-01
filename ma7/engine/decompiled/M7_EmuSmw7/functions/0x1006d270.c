// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006D270
// address: 0x1006d270
// end: 0x1006d38a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1006D270@<eax>(int a1@<eax>, unsigned int *a2, unsigned int *a3)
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

v3 = (_DWORD *)dword_1095A340; /*0x1006d272*/
v5 = *(_BYTE **)(dword_1095A340 + 4); /*0x1006d27c*/
HIBYTE(v6) = *v5; /*0x1006d27f*/
LOBYTE(v6) = v5[1]; /*0x1006d281*/
if ( (v6 & 0xFFF0) != 0xFFF0 || (v6 & 6) != 0 ) /*0x1006d297*/
return -3; /*0x1006d29a*/
v8 = (v5[2] >> 2) & 0xF; /*0x1006d2a7*/
if ( v8 > 0xBu ) /*0x1006d2ad*/
return -4; /*0x1006d2b0*/
v9 = *(_DWORD *)(dword_1095A340 + 20); /*0x1006d2b7*/
if ( v9 != dword_103488B0[v8] ) /*0x1006d2c4*/
return -1; /*0x1006d2c7*/
v10 = a1 * (v9 / 0x3E8); /*0x1006d2e1*/
v11 = a1 * (v9 % 0x3E8) * (unsigned __int64)(unsigned int)&unk_10624DD3; /*0x1006d2e4*/
v12 = v10 + (HIDWORD(v11) >> 6) == 0; /*0x1006d2eb*/
v13 = v10 + (HIDWORD(v11) >> 6); /*0x1006d2eb*/
v14 = 0; /*0x1006d2ed*/
v15 = 0; /*0x1006d2f2*/
if ( v12 ) /*0x1006d2f4*/
{
LABEL_13:
*a2 = v15; /*0x1006d345*/
if ( v14 <= v13 ) /*0x1006d34d*/
*a3 = 0; /*0x1006d380*/
else
*a3 = (1000 * (v14 - v13) + v3[5] - 1) / v3[5]; /*0x1006d36a*/
return 0; /*0x1006d36c*/
}
else
{
while ( 1 ) /*0x1006d2f6*/
{
v16 = (_BYTE *)v3[1]; /*0x1006d2f6*/
HIBYTE(v17) = *v16; /*0x1006d2fb*/
LOBYTE(v17) = v16[1]; /*0x1006d2fd*/
if ( (v17 & 0xFFF0) != 0xFFF0 ) /*0x1006d30c*/
return -3; /*0x1006d372*/
v18 = ((unsigned __int8)v16[5] >> 5) | (8 * ((unsigned __int8)v16[4] | ((v16[3] & 3) << 8))); /*0x1006d329*/
v19 = v3[3]; /*0x1006d32b*/
v15 += v18; /*0x1006d32e*/
if ( v15 == v19 ) /*0x1006d332*/
goto LABEL_13; /*0x1006d332*/
if ( v15 > v19 ) /*0x1006d334*/
return -3; /*0x1006d372*/
v14 += 1024; /*0x1006d338*/
v3[1] = &v16[v18]; /*0x1006d340*/
if ( v14 >= v13 ) /*0x1006d343*/
goto LABEL_13; /*0x1006d343*/
}
}
}
