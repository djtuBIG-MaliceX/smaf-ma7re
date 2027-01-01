// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102681C0
// address: 0x102681c0
// end: 0x102682c2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_102681C0@<eax>(_BYTE *a1@<ebx>, unsigned int a2)
{
char *v3; // edi
int v4; // eax
unsigned int v5; // esi
unsigned int v6; // eax
int v7; // eax
unsigned __int8 v8; // cl
int v9; // eax
bool v10; // cc

if ( (unsigned __int8)byte_10795D1C >= (unsigned __int8)byte_1079520C ) /*0x102681cb*/
return 0; /*0x102681cf*/
v3 = (char *)&unk_10795214 + 28 * (unsigned __int8)byte_10795D1C++; /*0x102681d7*/
if ( v3 != nullptr && *(_DWORD *)v3 == 5 ) /*0x102681ef*/
{
if ( a2 < 5 ) /*0x102681fa*/
return -3; /*0x10268202*/
v4 = *((_DWORD *)v3 + 2); /*0x10268203*/
if ( v4 != 0 ) /*0x10268209*/
{
v5 = v4 - dword_10795D28; /*0x10268214*/
dword_10795D2C += dword_10795D28 - v4; /*0x10268218*/
dword_10795D28 = *((_DWORD *)v3 + 2); /*0x10268221*/
if ( dword_10795D30 > v5 ) /*0x1026822d*/
{
dword_10795D30 -= v5; /*0x10268231*/
goto LABEL_12; /*0x10268236*/
}
}
else
{
v5 = dword_10795D2C; /*0x10268238*/
dword_10795D2C = 0; /*0x1026823e*/
}
dword_10795D30 = 0; /*0x10268248*/
LABEL_12:
v6 = sub_102670A0(a1: v5); /*0x10268252*/
v7 = sub_102026D0(a1: v6, a2: a1); /*0x10268259*/
a1[v7] = -64; /*0x1026825e*/
v8 = v3[5]; /*0x10268262*/
v9 = v7 + 1; /*0x10268265*/
if ( v8 < 0x80u ) /*0x1026826d*/
{
if ( v8 > 0x63u ) /*0x10268276*/
{
a1[v9] = 99; /*0x1026827d*/
return v9 + 1; /*0x10268282*/
}
goto LABEL_20; /*0x10268276*/
}
if ( v8 < 0x80u ) /*0x10268296*/
{
v10 = v8 <= 0xE3u; /*0x102682a6*/
v8 = 0x80; /*0x102682ac*/
if ( v10 ) /*0x102682b1*/
{
LABEL_20:
a1[v9] = v8; /*0x102682b8*/
return v9 + 1; /*0x102682bd*/
}
}
else if ( v8 <= 0xE3u ) /*0x1026829e*/
{
a1[v9] = v8; /*0x102682a0*/
return v9 + 1; /*0x102682a5*/
}
v8 = 0xE3u; /*0x102682b3*/
goto LABEL_20; /*0x102682b3*/
}
return 0; /*0x102681cf*/
}
