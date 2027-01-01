// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101274F0
// address: 0x101274f0
// end: 0x101275b3
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101274F0(char a1)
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

v1 = 112 * (a1 & 3); /*0x10127500*/
v2 = *(_DWORD *)(v1 + dword_109D1768 + 68); /*0x10127503*/
v3 = dword_109D1768 + v1; /*0x10127507*/
if ( v2 == 0 ) /*0x1012750b*/
return -1; /*0x1012750d*/
v5 = (unsigned __int8)sub_100FF0F0(a1: a1 & 3); /*0x10127519*/
v6 = *(_BYTE *)(v3 + 58); /*0x1012751c*/
v7 = v5 & 0x7F; /*0x10127524*/
if ( (v6 & 0x40) != 0 ) /*0x10127529*/
{
v8 = 1024; /*0x10127535*/
v9 = 16 * v7; /*0x1012753a*/
}
else
{
v8 = 512; /*0x1012752b*/
v9 = 8 * v7; /*0x10127530*/
}
switch ( v6 ) /*0x1012754d*/
{
case 0: /*0x1012754d*/
case 16: /*0x1012754d*/
v10 = *(_DWORD *)v3 >> 1; /*0x10127556*/
goto LABEL_11; /*0x10127558*/
case 1: /*0x1012754d*/
case 66: /*0x1012754d*/
case 67: /*0x1012754d*/
v10 = 2 * *(_DWORD *)v3; /*0x10127560*/
goto LABEL_11; /*0x10127562*/
case 2: /*0x1012754d*/
case 3: /*0x1012754d*/
case 64: /*0x1012754d*/
case 80: /*0x1012754d*/
v10 = *(_DWORD *)v3; /*0x1012755a*/
goto LABEL_11; /*0x1012755c*/
case 65: /*0x1012754d*/
v10 = 4 * *(_DWORD *)v3; /*0x10127566*/
LABEL_11:
v11 = v8 * *(_DWORD *)(v3 + 40); /*0x10127569*/
if ( v5 != 0 ) /*0x10127571*/
v11 = *(_DWORD *)(v3 + 44) + v11 - v9; /*0x10127576*/
v12 = *(_DWORD *)(v3 + 36); /*0x10127590*/
v13 = *(_DWORD *)(v3 + 4); /*0x10127593*/
result = v12 + 1000 * (v11 / v10) + 1000 * (v11 % v10) / v10; /*0x10127598*/
if ( v13 != 0 && (result > v13 || (v5 & 0x80u) != 0) ) /*0x101275a4*/
result = v13; /*0x101275a8*/
break; /*0x101275ab*/
default:
result = 0xFFFFFFFF; /*0x101275ac*/
break; /*0x101275ac*/
}
return result; /*0x10127510*/
}
