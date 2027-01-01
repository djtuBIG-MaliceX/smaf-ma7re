// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10058390
// address: 0x10058390
// end: 0x10058453
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10058390(char a1)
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

v1 = 112 * (a1 & 3); /*0x100583a0*/
v2 = *(_DWORD *)(v1 + dword_107EB9B0 + 68); /*0x100583a3*/
v3 = dword_107EB9B0 + v1; /*0x100583a7*/
if ( v2 == 0 ) /*0x100583ab*/
return -1; /*0x100583ad*/
v5 = (unsigned __int8)sub_100FF0F0(a1: a1 & 3); /*0x100583b9*/
v6 = *(_BYTE *)(v3 + 58); /*0x100583bc*/
v7 = v5 & 0x7F; /*0x100583c4*/
if ( (v6 & 0x40) != 0 ) /*0x100583c9*/
{
v8 = 1024; /*0x100583d5*/
v9 = 16 * v7; /*0x100583da*/
}
else
{
v8 = 512; /*0x100583cb*/
v9 = 8 * v7; /*0x100583d0*/
}
switch ( v6 ) /*0x100583ed*/
{
case 0: /*0x100583ed*/
case 16: /*0x100583ed*/
v10 = *(_DWORD *)v3 >> 1; /*0x100583f6*/
goto LABEL_11; /*0x100583f8*/
case 1: /*0x100583ed*/
case 66: /*0x100583ed*/
case 67: /*0x100583ed*/
v10 = 2 * *(_DWORD *)v3; /*0x10058400*/
goto LABEL_11; /*0x10058402*/
case 2: /*0x100583ed*/
case 3: /*0x100583ed*/
case 64: /*0x100583ed*/
case 80: /*0x100583ed*/
v10 = *(_DWORD *)v3; /*0x100583fa*/
goto LABEL_11; /*0x100583fc*/
case 65: /*0x100583ed*/
v10 = 4 * *(_DWORD *)v3; /*0x10058406*/
LABEL_11:
v11 = v8 * *(_DWORD *)(v3 + 40); /*0x10058409*/
if ( v5 != 0 ) /*0x10058411*/
v11 = *(_DWORD *)(v3 + 44) + v11 - v9; /*0x10058416*/
v12 = *(_DWORD *)(v3 + 36); /*0x10058430*/
v13 = *(_DWORD *)(v3 + 4); /*0x10058433*/
result = v12 + 1000 * (v11 / v10) + 1000 * (v11 % v10) / v10; /*0x10058438*/
if ( v13 != 0 && (result > v13 || (v5 & 0x80u) != 0) ) /*0x10058444*/
result = v13; /*0x10058448*/
break; /*0x1005844b*/
default:
result = 0xFFFFFFFF; /*0x1005844c*/
break; /*0x1005844c*/
}
return result; /*0x100583b0*/
}
