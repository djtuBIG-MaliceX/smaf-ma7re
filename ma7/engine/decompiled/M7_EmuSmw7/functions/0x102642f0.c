// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102642F0
// address: 0x102642f0
// end: 0x102643b3
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_102642F0(char a1)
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

v1 = 112 * (a1 & 3); /*0x10264300*/
v2 = *(_DWORD *)(v1 + dword_10AAC4A8 + 68); /*0x10264303*/
v3 = dword_10AAC4A8 + v1; /*0x10264307*/
if ( v2 == 0 ) /*0x1026430b*/
return -1; /*0x1026430d*/
v5 = (unsigned __int8)sub_100FF0F0(a1: a1 & 3); /*0x10264319*/
v6 = *(_BYTE *)(v3 + 58); /*0x1026431c*/
v7 = v5 & 0x7F; /*0x10264324*/
if ( (v6 & 0x40) != 0 ) /*0x10264329*/
{
v8 = 1024; /*0x10264335*/
v9 = 16 * v7; /*0x1026433a*/
}
else
{
v8 = 512; /*0x1026432b*/
v9 = 8 * v7; /*0x10264330*/
}
switch ( v6 ) /*0x1026434d*/
{
case 0: /*0x1026434d*/
case 16: /*0x1026434d*/
v10 = *(_DWORD *)v3 >> 1; /*0x10264356*/
goto LABEL_11; /*0x10264358*/
case 1: /*0x1026434d*/
case 66: /*0x1026434d*/
case 67: /*0x1026434d*/
v10 = 2 * *(_DWORD *)v3; /*0x10264360*/
goto LABEL_11; /*0x10264362*/
case 2: /*0x1026434d*/
case 3: /*0x1026434d*/
case 64: /*0x1026434d*/
case 80: /*0x1026434d*/
v10 = *(_DWORD *)v3; /*0x1026435a*/
goto LABEL_11; /*0x1026435c*/
case 65: /*0x1026434d*/
v10 = 4 * *(_DWORD *)v3; /*0x10264366*/
LABEL_11:
v11 = v8 * *(_DWORD *)(v3 + 40); /*0x10264369*/
if ( v5 != 0 ) /*0x10264371*/
v11 = *(_DWORD *)(v3 + 44) + v11 - v9; /*0x10264376*/
v12 = *(_DWORD *)(v3 + 36); /*0x10264390*/
v13 = *(_DWORD *)(v3 + 4); /*0x10264393*/
result = v12 + 1000 * (v11 / v10) + 1000 * (v11 % v10) / v10; /*0x10264398*/
if ( v13 != 0 && (result > v13 || (v5 & 0x80u) != 0) ) /*0x102643a4*/
result = v13; /*0x102643a8*/
break; /*0x102643ab*/
default:
result = 0xFFFFFFFF; /*0x102643ac*/
break; /*0x102643ac*/
}
return result; /*0x10264310*/
}
