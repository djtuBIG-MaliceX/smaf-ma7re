// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C6C50
// address: 0x100c6c50
// end: 0x100c6d2f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100C6C50@<eax>(int a1@<ebx>, unsigned int a2)
{
int *v3; // edi
int v4; // eax
unsigned int v5; // esi
int v6; // eax
int v7; // eax
unsigned int v8; // ecx
int v9; // eax

if ( (unsigned __int8)byte_10775B80 >= (unsigned __int8)byte_10775205 ) /*0x100c6c5c*/
return 0; /*0x100c6c60*/
v3 = &dword_10775210[6 * (unsigned __int8)byte_10775B80++]; /*0x100c6c68*/
if ( v3 != nullptr && *v3 == 4 ) /*0x100c6c84*/
{
if ( a2 < 6 ) /*0x100c6c8f*/
return -3; /*0x100c6c97*/
v4 = v3[2]; /*0x100c6c98*/
if ( v4 != 0 ) /*0x100c6c9e*/
{
v5 = v4 - dword_10775B90; /*0x100c6ca9*/
dword_10775B94 += dword_10775B90 - v4; /*0x100c6cad*/
dword_10775B90 = v3[2]; /*0x100c6cb6*/
if ( dword_10775B98 > v5 ) /*0x100c6cc2*/
{
dword_10775B98 -= v5; /*0x100c6cc6*/
goto LABEL_12; /*0x100c6ccb*/
}
}
else
{
v5 = dword_10775B94; /*0x100c6ccd*/
dword_10775B94 = 0; /*0x100c6cd3*/
}
dword_10775B98 = 0; /*0x100c6cd9*/
LABEL_12:
v6 = sub_100C5CD0(a1: v5); /*0x100c6cdf*/
v7 = sub_10133610(a1: v6); /*0x100c6ce8*/
*(_BYTE *)(v7 + a1) = -80; /*0x100c6ced*/
*(_BYTE *)(++v7 + a1) = 20; /*0x100c6cf2*/
v8 = *((unsigned __int8 *)v3 + 5); /*0x100c6cf6*/
v9 = v7 + 1; /*0x100c6cfa*/
if ( v8 > 5 ) /*0x100c6cff*/
{
if ( *((_BYTE *)v3 + 5) != 0 ) /*0x100c6d0b*/
{
LOBYTE(v8) = 5; /*0x100c6d14*/
goto LABEL_18; /*0x100c6d14*/
}
}
else if ( *((_BYTE *)v3 + 5) != 0 ) /*0x100c6d04*/
{
goto LABEL_18; /*0x100c6d04*/
}
LOBYTE(v8) = 1; /*0x100c6d0d*/
LABEL_18:
*(_BYTE *)(v9 + a1) = byte_1040AD18[2 * (unsigned __int8)(v8 - 1)]; /*0x100c6d19*/
return v9 + 1; /*0x100c6d2a*/
}
return 0; /*0x100c6c60*/
}
