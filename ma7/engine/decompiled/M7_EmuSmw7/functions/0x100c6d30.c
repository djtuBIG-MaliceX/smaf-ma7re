// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C6D30
// address: 0x100c6d30
// end: 0x100c6e42
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100C6D30@<eax>(int a1@<ebx>, unsigned int a2)
{
int *v3; // edi
int v4; // eax
unsigned int v5; // esi
int v6; // eax
int v7; // eax
unsigned __int8 v8; // cl
int v9; // eax

if ( (unsigned __int8)byte_10775B80 >= (unsigned __int8)byte_10775205 ) /*0x100c6d3c*/
return 0; /*0x100c6d40*/
v3 = &dword_10775210[6 * (unsigned __int8)byte_10775B80++]; /*0x100c6d48*/
if ( v3 == nullptr || *v3 != 5 ) /*0x100c6d62*/
return 0; /*0x100c6e3e*/
if ( a2 < 5 ) /*0x100c6d6d*/
return -3; /*0x100c6d75*/
v4 = v3[2]; /*0x100c6d76*/
if ( v4 == 0 ) /*0x100c6d7c*/
{
v5 = dword_10775B94; /*0x100c6dab*/
dword_10775B94 = 0; /*0x100c6db1*/
goto LABEL_11; /*0x100c6db1*/
}
v5 = v4 - dword_10775B90; /*0x100c6d87*/
dword_10775B94 += dword_10775B90 - v4; /*0x100c6d8b*/
dword_10775B90 = v3[2]; /*0x100c6d94*/
if ( dword_10775B98 <= v5 ) /*0x100c6da0*/
{
LABEL_11:
dword_10775B98 = 0; /*0x100c6dbb*/
goto LABEL_12; /*0x100c6dbb*/
}
dword_10775B98 -= v5; /*0x100c6da4*/
LABEL_12:
v6 = sub_100C5CD0(a1: v5); /*0x100c6dc5*/
v7 = sub_10133610(a1: v6); /*0x100c6dce*/
*(_BYTE *)(v7 + a1) = -64; /*0x100c6dd3*/
v8 = *((_BYTE *)v3 + 5); /*0x100c6dd7*/
v9 = v7 + 1; /*0x100c6dda*/
if ( v8 >= 0x80u ) /*0x100c6de2*/
{
if ( v8 > 0xE3u ) /*0x100c6e10*/
{
if ( v8 >= 0x80u ) /*0x100c6e26*/
{
*(_BYTE *)(v9 + a1) = -29; /*0x100c6e38*/
return v9 + 1; /*0x100c6e3d*/
}
}
else if ( v8 >= 0x80u ) /*0x100c6e18*/
{
*(_BYTE *)(v9 + a1) = v8; /*0x100c6e1a*/
return v9 + 1; /*0x100c6e1f*/
}
*(_BYTE *)(v9 + a1) = 0x80; /*0x100c6e2d*/
return v9 + 1; /*0x100c6e32*/
}
if ( v8 > 0x63u ) /*0x100c6de7*/
*(_BYTE *)(v9 + a1) = 99; /*0x100c6e04*/
else
*(_BYTE *)(v9 + a1) = v8; /*0x100c6ded*/
return v9 + 1; /*0x100c6d40*/
}
