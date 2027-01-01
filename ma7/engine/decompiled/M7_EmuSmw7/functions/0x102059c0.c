// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102059C0
// address: 0x102059c0
// end: 0x10205a7f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_102059C0@<eax>(_BYTE *a1@<ebx>, unsigned int a2)
{
int *v3; // edi
int v4; // ecx
unsigned int v5; // esi
unsigned int v6; // eax
int v7; // eax
int v8; // eax

if ( (unsigned __int8)byte_1078E408 >= (unsigned __int8)byte_1078DA8D ) /*0x102059cc*/
return 0; /*0x102059d0*/
v3 = &dword_1078DA98[6 * (unsigned __int8)byte_1078E408++]; /*0x102059d8*/
if ( v3 == nullptr || *v3 != 3 ) /*0x102059f4*/
return 0; /*0x10205a7b*/
if ( a2 < 6 ) /*0x102059ff*/
return -3; /*0x10205a07*/
v4 = v3[2]; /*0x10205a08*/
if ( v4 == 0 ) /*0x10205a0e*/
{
v5 = dword_1078E41C; /*0x10205a3b*/
dword_1078E41C = 0; /*0x10205a41*/
goto LABEL_11; /*0x10205a41*/
}
v5 = v4 - dword_1078E418; /*0x10205a17*/
dword_1078E41C += dword_1078E418 - v4; /*0x10205a1b*/
dword_1078E418 = v3[2]; /*0x10205a24*/
if ( dword_1078E420 <= v5 ) /*0x10205a30*/
{
LABEL_11:
dword_1078E420 = 0; /*0x10205a47*/
goto LABEL_12; /*0x10205a47*/
}
dword_1078E420 -= v5; /*0x10205a34*/
LABEL_12:
v6 = sub_10204B00(a1: v5); /*0x10205a4d*/
v7 = sub_10133610(a1: v6, a2: a1); /*0x10205a56*/
a1[v7] = -80; /*0x10205a5b*/
a1[++v7] = 22; /*0x10205a60*/
v8 = v7 + 1; /*0x10205a69*/
if ( *((_BYTE *)v3 + 5) > 9u ) /*0x10205a6d*/
*((_BYTE *)v3 + 5) = 9; /*0x10205a6f*/
a1[v8] = *((_BYTE *)v3 + 5); /*0x10205a75*/
return v8 + 1; /*0x102059d0*/
}
