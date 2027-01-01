// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C0140
// address: 0x100c0140
// end: 0x100c0203
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_100C0140(char a1)
{
int v1; // esi
int v2; // ecx
int v3; // esi
unsigned int result; // eax
int v5; // ebx
char v6; // al
int v7; // ecx
int v8; // edx
int v9; // ecx
unsigned int v10; // edi
unsigned int v11; // eax
int v12; // edx
unsigned int v13; // esi

v1 = 112 * (a1 & 3); /*0x100c0150*/
v2 = *(_DWORD *)(v1 + dword_10991500 + 68); /*0x100c0153*/
v3 = dword_10991500 + v1; /*0x100c0157*/
if ( v2 == 0 ) /*0x100c015b*/
return -1; /*0x100c015d*/
v5 = (unsigned __int8)sub_100FF0F0(a1: a1 & 3); /*0x100c0169*/
v6 = *(_BYTE *)(v3 + 58); /*0x100c016c*/
v7 = v5 & 0x7F; /*0x100c0174*/
if ( (v6 & 0x40) != 0 ) /*0x100c0179*/
{
v8 = 1024; /*0x100c0185*/
v9 = 16 * v7; /*0x100c018a*/
}
else
{
v8 = 512; /*0x100c017b*/
v9 = 8 * v7; /*0x100c0180*/
}
switch ( v6 ) /*0x100c019d*/
{
case 0: /*0x100c019d*/
case 16: /*0x100c019d*/
v10 = *(_DWORD *)v3 >> 1; /*0x100c01a6*/
goto LABEL_11; /*0x100c01a8*/
case 1: /*0x100c019d*/
case 66: /*0x100c019d*/
case 67: /*0x100c019d*/
v10 = 2 * *(_DWORD *)v3; /*0x100c01b0*/
goto LABEL_11; /*0x100c01b2*/
case 2: /*0x100c019d*/
case 3: /*0x100c019d*/
case 64: /*0x100c019d*/
case 80: /*0x100c019d*/
v10 = *(_DWORD *)v3; /*0x100c01aa*/
goto LABEL_11; /*0x100c01ac*/
case 65: /*0x100c019d*/
v10 = 4 * *(_DWORD *)v3; /*0x100c01b6*/
LABEL_11:
v11 = v8 * *(_DWORD *)(v3 + 40); /*0x100c01b9*/
if ( v5 != 0 ) /*0x100c01c1*/
v11 = *(_DWORD *)(v3 + 44) + v11 - v9; /*0x100c01c6*/
v12 = *(_DWORD *)(v3 + 36); /*0x100c01e0*/
v13 = *(_DWORD *)(v3 + 4); /*0x100c01e3*/
result = v12 + 1000 * (v11 / v10) + 1000 * (v11 % v10) / v10; /*0x100c01e8*/
if ( v13 != 0 && (result > v13 || (v5 & 0x80u) != 0) ) /*0x100c01f4*/
result = v13; /*0x100c01f8*/
break; /*0x100c01fb*/
default:
result = 0xFFFFFFFF; /*0x100c01fc*/
break; /*0x100c01fc*/
}
return result; /*0x100c0160*/
}
