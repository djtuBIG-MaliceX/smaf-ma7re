// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FEF20
// address: 0x101fef20
// end: 0x101fefe3
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101FEF20(char a1)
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

v1 = 112 * (a1 & 3); /*0x101fef30*/
v2 = *(_DWORD *)(v1 + dword_10A6C2F0 + 68); /*0x101fef33*/
v3 = dword_10A6C2F0 + v1; /*0x101fef37*/
if ( v2 == 0 ) /*0x101fef3b*/
return -1; /*0x101fef3d*/
v5 = (unsigned __int8)sub_100FF0F0(a1: a1 & 3); /*0x101fef49*/
v6 = *(_BYTE *)(v3 + 58); /*0x101fef4c*/
v7 = v5 & 0x7F; /*0x101fef54*/
if ( (v6 & 0x40) != 0 ) /*0x101fef59*/
{
v8 = 1024; /*0x101fef65*/
v9 = 16 * v7; /*0x101fef6a*/
}
else
{
v8 = 512; /*0x101fef5b*/
v9 = 8 * v7; /*0x101fef60*/
}
switch ( v6 ) /*0x101fef7d*/
{
case 0: /*0x101fef7d*/
case 16: /*0x101fef7d*/
v10 = *(_DWORD *)v3 >> 1; /*0x101fef86*/
goto LABEL_11; /*0x101fef88*/
case 1: /*0x101fef7d*/
case 66: /*0x101fef7d*/
case 67: /*0x101fef7d*/
v10 = 2 * *(_DWORD *)v3; /*0x101fef90*/
goto LABEL_11; /*0x101fef92*/
case 2: /*0x101fef7d*/
case 3: /*0x101fef7d*/
case 64: /*0x101fef7d*/
case 80: /*0x101fef7d*/
v10 = *(_DWORD *)v3; /*0x101fef8a*/
goto LABEL_11; /*0x101fef8c*/
case 65: /*0x101fef7d*/
v10 = 4 * *(_DWORD *)v3; /*0x101fef96*/
LABEL_11:
v11 = v8 * *(_DWORD *)(v3 + 40); /*0x101fef99*/
if ( v5 != 0 ) /*0x101fefa1*/
v11 = *(_DWORD *)(v3 + 44) + v11 - v9; /*0x101fefa6*/
v12 = *(_DWORD *)(v3 + 36); /*0x101fefc0*/
v13 = *(_DWORD *)(v3 + 4); /*0x101fefc3*/
result = v12 + 1000 * (v11 / v10) + 1000 * (v11 % v10) / v10; /*0x101fefc8*/
if ( v13 != 0 && (result > v13 || (v5 & 0x80u) != 0) ) /*0x101fefd4*/
result = v13; /*0x101fefd8*/
break; /*0x101fefdb*/
default:
result = 0xFFFFFFFF; /*0x101fefdc*/
break; /*0x101fefdc*/
}
return result; /*0x101fef40*/
}
