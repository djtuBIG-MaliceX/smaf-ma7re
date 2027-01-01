// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C6B90
// address: 0x100c6b90
// end: 0x100c6c4f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100C6B90@<eax>(int a1@<ebx>, unsigned int a2)
{
int *v3; // edi
int v4; // ecx
unsigned int v5; // esi
int v6; // eax
int v7; // eax
int v8; // eax

if ( (unsigned __int8)byte_10775B80 >= (unsigned __int8)byte_10775205 ) /*0x100c6b9c*/
return 0; /*0x100c6ba0*/
v3 = &dword_10775210[6 * (unsigned __int8)byte_10775B80++]; /*0x100c6ba8*/
if ( v3 == nullptr || *v3 != 3 ) /*0x100c6bc4*/
return 0; /*0x100c6c4b*/
if ( a2 < 6 ) /*0x100c6bcf*/
return -3; /*0x100c6bd7*/
v4 = v3[2]; /*0x100c6bd8*/
if ( v4 == 0 ) /*0x100c6bde*/
{
v5 = dword_10775B94; /*0x100c6c0b*/
dword_10775B94 = 0; /*0x100c6c11*/
goto LABEL_11; /*0x100c6c11*/
}
v5 = v4 - dword_10775B90; /*0x100c6be7*/
dword_10775B94 += dword_10775B90 - v4; /*0x100c6beb*/
dword_10775B90 = v3[2]; /*0x100c6bf4*/
if ( dword_10775B98 <= v5 ) /*0x100c6c00*/
{
LABEL_11:
dword_10775B98 = 0; /*0x100c6c17*/
goto LABEL_12; /*0x100c6c17*/
}
dword_10775B98 -= v5; /*0x100c6c04*/
LABEL_12:
v6 = sub_100C5CD0(a1: v5); /*0x100c6c1d*/
v7 = sub_10133610(a1: v6); /*0x100c6c26*/
*(_BYTE *)(v7 + a1) = -80; /*0x100c6c2b*/
*(_BYTE *)(++v7 + a1) = 22; /*0x100c6c30*/
v8 = v7 + 1; /*0x100c6c39*/
if ( *((_BYTE *)v3 + 5) > 9u ) /*0x100c6c3d*/
*((_BYTE *)v3 + 5) = 9; /*0x100c6c3f*/
*(_BYTE *)(v8 + a1) = *((_BYTE *)v3 + 5); /*0x100c6c45*/
return v8 + 1; /*0x100c6ba0*/
}
