// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10205B60
// address: 0x10205b60
// end: 0x10205c72
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10205B60@<eax>(_BYTE *a1@<ebx>, unsigned int a2)
{
int *v3; // edi
int v4; // eax
unsigned int v5; // esi
unsigned int v6; // eax
int v7; // eax
unsigned __int8 v8; // cl
int v9; // eax

if ( (unsigned __int8)byte_1078E408 >= (unsigned __int8)byte_1078DA8D ) /*0x10205b6c*/
return 0; /*0x10205b70*/
v3 = &dword_1078DA98[6 * (unsigned __int8)byte_1078E408++]; /*0x10205b78*/
if ( v3 == nullptr || *v3 != 5 ) /*0x10205b92*/
return 0; /*0x10205c6e*/
if ( a2 < 5 ) /*0x10205b9d*/
return -3; /*0x10205ba5*/
v4 = v3[2]; /*0x10205ba6*/
if ( v4 == 0 ) /*0x10205bac*/
{
v5 = dword_1078E41C; /*0x10205bdb*/
dword_1078E41C = 0; /*0x10205be1*/
goto LABEL_11; /*0x10205be1*/
}
v5 = v4 - dword_1078E418; /*0x10205bb7*/
dword_1078E41C += dword_1078E418 - v4; /*0x10205bbb*/
dword_1078E418 = v3[2]; /*0x10205bc4*/
if ( dword_1078E420 <= v5 ) /*0x10205bd0*/
{
LABEL_11:
dword_1078E420 = 0; /*0x10205beb*/
goto LABEL_12; /*0x10205beb*/
}
dword_1078E420 -= v5; /*0x10205bd4*/
LABEL_12:
v6 = sub_10204B00(a1: v5); /*0x10205bf5*/
v7 = sub_10133610(a1: v6, a2: a1); /*0x10205bfe*/
a1[v7] = -64; /*0x10205c03*/
v8 = *((_BYTE *)v3 + 5); /*0x10205c07*/
v9 = v7 + 1; /*0x10205c0a*/
if ( v8 >= 0x80u ) /*0x10205c12*/
{
if ( v8 > 0xE3u ) /*0x10205c40*/
{
if ( v8 >= 0x80u ) /*0x10205c56*/
{
a1[v9] = -29; /*0x10205c68*/
return v9 + 1; /*0x10205c6d*/
}
}
else if ( v8 >= 0x80u ) /*0x10205c48*/
{
a1[v9] = v8; /*0x10205c4a*/
return v9 + 1; /*0x10205c4f*/
}
a1[v9] = 0x80; /*0x10205c5d*/
return v9 + 1; /*0x10205c62*/
}
if ( v8 > 0x63u ) /*0x10205c17*/
a1[v9] = 99; /*0x10205c34*/
else
a1[v9] = v8; /*0x10205c1d*/
return v9 + 1; /*0x10205b70*/
}
