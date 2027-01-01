// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018E6B0
// address: 0x1018e6b0
// end: 0x1018e773
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1018E6B0(char a1)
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

v1 = 112 * (a1 & 3); /*0x1018e6c0*/
v2 = *(_DWORD *)(v1 + dword_10A119D0 + 68); /*0x1018e6c3*/
v3 = dword_10A119D0 + v1; /*0x1018e6c7*/
if ( v2 == 0 ) /*0x1018e6cb*/
return -1; /*0x1018e6cd*/
v5 = (unsigned __int8)sub_100FF0F0(a1: a1 & 3); /*0x1018e6d9*/
v6 = *(_BYTE *)(v3 + 58); /*0x1018e6dc*/
v7 = v5 & 0x7F; /*0x1018e6e4*/
if ( (v6 & 0x40) != 0 ) /*0x1018e6e9*/
{
v8 = 1024; /*0x1018e6f5*/
v9 = 16 * v7; /*0x1018e6fa*/
}
else
{
v8 = 512; /*0x1018e6eb*/
v9 = 8 * v7; /*0x1018e6f0*/
}
switch ( v6 ) /*0x1018e70d*/
{
case 0: /*0x1018e70d*/
case 16: /*0x1018e70d*/
v10 = *(_DWORD *)v3 >> 1; /*0x1018e716*/
goto LABEL_11; /*0x1018e718*/
case 1: /*0x1018e70d*/
case 66: /*0x1018e70d*/
case 67: /*0x1018e70d*/
v10 = 2 * *(_DWORD *)v3; /*0x1018e720*/
goto LABEL_11; /*0x1018e722*/
case 2: /*0x1018e70d*/
case 3: /*0x1018e70d*/
case 64: /*0x1018e70d*/
case 80: /*0x1018e70d*/
v10 = *(_DWORD *)v3; /*0x1018e71a*/
goto LABEL_11; /*0x1018e71c*/
case 65: /*0x1018e70d*/
v10 = 4 * *(_DWORD *)v3; /*0x1018e726*/
LABEL_11:
v11 = v8 * *(_DWORD *)(v3 + 40); /*0x1018e729*/
if ( v5 != 0 ) /*0x1018e731*/
v11 = *(_DWORD *)(v3 + 44) + v11 - v9; /*0x1018e736*/
v12 = *(_DWORD *)(v3 + 36); /*0x1018e750*/
v13 = *(_DWORD *)(v3 + 4); /*0x1018e753*/
result = v12 + 1000 * (v11 / v10) + 1000 * (v11 % v10) / v10; /*0x1018e758*/
if ( v13 != 0 && (result > v13 || (v5 & 0x80u) != 0) ) /*0x1018e764*/
result = v13; /*0x1018e768*/
break; /*0x1018e76b*/
default:
result = 0xFFFFFFFF; /*0x1018e76c*/
break; /*0x1018e76c*/
}
return result; /*0x1018e6d0*/
}
