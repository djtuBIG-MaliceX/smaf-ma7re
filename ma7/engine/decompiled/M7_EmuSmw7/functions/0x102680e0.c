// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102680E0
// address: 0x102680e0
// end: 0x102681b8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_102680E0@<eax>(_BYTE *a1@<ebx>, unsigned int a2)
{
char *v3; // edi
int v4; // eax
unsigned int v5; // esi
unsigned int v6; // eax
int v7; // eax
int v8; // ecx
int v9; // eax
bool v10; // zf

if ( (unsigned __int8)byte_10795D1C >= (unsigned __int8)byte_1079520C ) /*0x102680eb*/
return 0; /*0x102680ef*/
v3 = (char *)&unk_10795214 + 28 * (unsigned __int8)byte_10795D1C++; /*0x102680f7*/
if ( v3 != nullptr && *(_DWORD *)v3 == 4 ) /*0x10268111*/
{
if ( a2 < 6 ) /*0x1026811c*/
return -3; /*0x10268124*/
v4 = *((_DWORD *)v3 + 2); /*0x10268125*/
if ( v4 != 0 ) /*0x1026812b*/
{
v5 = v4 - dword_10795D28; /*0x10268136*/
dword_10795D2C += dword_10795D28 - v4; /*0x1026813a*/
dword_10795D28 = *((_DWORD *)v3 + 2); /*0x10268143*/
if ( dword_10795D30 > v5 ) /*0x1026814f*/
{
dword_10795D30 -= v5; /*0x10268153*/
goto LABEL_12; /*0x10268158*/
}
}
else
{
v5 = dword_10795D2C; /*0x1026815a*/
dword_10795D2C = 0; /*0x10268160*/
}
dword_10795D30 = 0; /*0x10268166*/
LABEL_12:
v6 = sub_102670A0(a1: v5); /*0x1026816c*/
v7 = sub_102026D0(a1: v6, a2: a1); /*0x10268173*/
a1[v7] = -80; /*0x10268178*/
a1[++v7] = 20; /*0x1026817d*/
v8 = (unsigned __int8)v3[5]; /*0x10268181*/
v9 = v7 + 1; /*0x10268185*/
if ( v3[5] != 0 ) /*0x1026818a*/
{
if ( (unsigned __int8)v3[5] <= 5u ) /*0x1026818f*/
goto LABEL_17; /*0x1026818f*/
}
else
{
v10 = v8 == 5; /*0x10268193*/
LOBYTE(v8) = 1; /*0x10268196*/
if ( (unsigned __int8)v3[5] < 5u || v10 ) /*0x1026819b*/
{
LABEL_17:
a1[v9] = byte_107374B8[2 * (unsigned __int8)(v8 - 1)]; /*0x102681a2*/
return v9 + 1; /*0x102681b3*/
}
}
LOBYTE(v8) = 5; /*0x1026819d*/
goto LABEL_17; /*0x1026819d*/
}
return 0; /*0x102680ef*/
}
