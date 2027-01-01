// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10134870
// address: 0x10134870
// end: 0x1013496e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10134870@<eax>(_BYTE *a1@<ebx>, unsigned int a2)
{
char *v3; // edi
int v4; // eax
unsigned int v5; // esi
unsigned int v6; // eax
int v7; // eax
unsigned __int8 v8; // cl
int v9; // eax

if ( (unsigned __int8)byte_1077EB58 >= (unsigned __int8)byte_1077DEBD ) /*0x1013487b*/
return 0; /*0x1013487f*/
v3 = (char *)&unk_1077DEC8 + 32 * (unsigned __int8)byte_1077EB58++; /*0x10134887*/
if ( v3 == nullptr || *(_DWORD *)v3 != 5 ) /*0x1013489f*/
return 0; /*0x1013496a*/
if ( a2 < 5 ) /*0x101348aa*/
return -3; /*0x101348b2*/
v4 = *((_DWORD *)v3 + 2); /*0x101348b3*/
if ( v4 != 0 ) /*0x101348b9*/
{
v5 = v4 - dword_1077EB68; /*0x101348c4*/
dword_1077EB6C += dword_1077EB68 - v4; /*0x101348c8*/
dword_1077EB68 = *((_DWORD *)v3 + 2); /*0x101348d1*/
if ( dword_1077EB70 > v5 ) /*0x101348dd*/
{
dword_1077EB70 -= v5; /*0x101348e1*/
goto LABEL_12; /*0x101348e6*/
}
}
else
{
v5 = dword_1077EB6C; /*0x101348e8*/
dword_1077EB6C = 0; /*0x101348ee*/
}
dword_1077EB70 = 0; /*0x101348f8*/
LABEL_12:
v6 = sub_101335B0(a1: v5); /*0x10134902*/
v7 = sub_10133610(a1: v6, a2: a1); /*0x1013490b*/
a1[v7] = -64; /*0x10134910*/
v8 = v3[5]; /*0x10134914*/
v9 = v7 + 1; /*0x10134917*/
if ( v8 >= 0x80u ) /*0x1013491c*/
{
if ( v8 <= 0xE3u ) /*0x1013494a*/
{
if ( v8 < 0x80u ) /*0x1013495d*/
v8 = 0x80; /*0x1013495f*/
a1[v9] = v8; /*0x10134964*/
return v9 + 1; /*0x10134967*/
}
else
{
a1[v9] = -29; /*0x10134951*/
return v9 + 1; /*0x10134954*/
}
}
else
{
if ( v8 <= 0x63u ) /*0x10134924*/
a1[v9] = v8; /*0x1013493c*/
else
a1[v9] = 99; /*0x1013492b*/
return v9 + 1; /*0x1013492e*/
}
}
