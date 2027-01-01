// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10205A80
// address: 0x10205a80
// end: 0x10205b5f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10205A80@<eax>(_BYTE *a1@<ebx>, unsigned int a2)
{
int *v3; // edi
int v4; // eax
unsigned int v5; // esi
unsigned int v6; // eax
int v7; // eax
unsigned int v8; // ecx
int v9; // eax

if ( (unsigned __int8)byte_1078E408 >= (unsigned __int8)byte_1078DA8D ) /*0x10205a8c*/
return 0; /*0x10205a90*/
v3 = &dword_1078DA98[6 * (unsigned __int8)byte_1078E408++]; /*0x10205a98*/
if ( v3 != nullptr && *v3 == 4 ) /*0x10205ab4*/
{
if ( a2 < 6 ) /*0x10205abf*/
return -3; /*0x10205ac7*/
v4 = v3[2]; /*0x10205ac8*/
if ( v4 != 0 ) /*0x10205ace*/
{
v5 = v4 - dword_1078E418; /*0x10205ad9*/
dword_1078E41C += dword_1078E418 - v4; /*0x10205add*/
dword_1078E418 = v3[2]; /*0x10205ae6*/
if ( dword_1078E420 > v5 ) /*0x10205af2*/
{
dword_1078E420 -= v5; /*0x10205af6*/
goto LABEL_12; /*0x10205afb*/
}
}
else
{
v5 = dword_1078E41C; /*0x10205afd*/
dword_1078E41C = 0; /*0x10205b03*/
}
dword_1078E420 = 0; /*0x10205b09*/
LABEL_12:
v6 = sub_10204B00(a1: v5); /*0x10205b0f*/
v7 = sub_10133610(a1: v6, a2: a1); /*0x10205b18*/
a1[v7] = -80; /*0x10205b1d*/
a1[++v7] = 20; /*0x10205b22*/
v8 = *((unsigned __int8 *)v3 + 5); /*0x10205b26*/
v9 = v7 + 1; /*0x10205b2a*/
if ( v8 > 5 ) /*0x10205b2f*/
{
if ( *((_BYTE *)v3 + 5) != 0 ) /*0x10205b3b*/
{
LOBYTE(v8) = 5; /*0x10205b44*/
goto LABEL_18; /*0x10205b44*/
}
}
else if ( *((_BYTE *)v3 + 5) != 0 ) /*0x10205b34*/
{
goto LABEL_18; /*0x10205b34*/
}
LOBYTE(v8) = 1; /*0x10205b3d*/
LABEL_18:
a1[v9] = byte_106724E0[2 * (unsigned __int8)(v8 - 1)]; /*0x10205b49*/
return v9 + 1; /*0x10205b5a*/
}
return 0; /*0x10205a90*/
}
