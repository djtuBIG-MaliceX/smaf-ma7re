// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100677F0
// address: 0x100677f0
// end: 0x10067934
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100677F0(int a1)
{
int v1; // ebx
unsigned int v2; // ebp
int v3; // esi
int v4; // edi
int v5; // eax
int v6; // esi
int v7; // eax
int v8; // ecx
unsigned int v9; // esi
unsigned int v10; // ecx
unsigned int i; // eax
unsigned int v13; // [esp+10h] [ebp-14h]
unsigned int v14; // [esp+14h] [ebp-10h]
int v15; // [esp+18h] [ebp-Ch]
int v16; // [esp+1Ch] [ebp-8h] BYREF
int v17; // [esp+20h] [ebp-4h] BYREF

v1 = *(_DWORD *)(a1 + 8); /*0x100677f8*/
v2 = *(_DWORD *)(a1 + 12); /*0x100677fc*/
v3 = 0; /*0x10067800*/
v4 = 0; /*0x10067803*/
v14 = 0; /*0x10067807*/
v15 = 0; /*0x1006780b*/
v13 = 0; /*0x1006780f*/
if ( v1 != 0 && v2 >= 0xC ) /*0x1006781c*/
{
do /*0x1006787d*/
{
v5 = sub_1020D680(a1: v3 + v1, a2: v2 - v3, a3: 5, a4: &v16, a5: &v17); /*0x10067845*/
if ( v5 < 0 ) /*0x1006784f*/
return -1; /*0x1006784f*/
v6 = v3 + 8; /*0x10067859*/
if ( v16 == 32 && v17 == *(unsigned __int16 *)(a1 + 16) ) /*0x1006786d*/
{
v4 = v6 + v1; /*0x1006786f*/
v14 = v5; /*0x10067872*/
}
v3 = v5 + v6; /*0x10067876*/
}
while ( v2 > v3 + 8 ); /*0x1006787d*/
if ( v4 != 0 && v14 >= 4 ) /*0x1006788e*/
{
v7 = 0; /*0x10067894*/
while ( 1 ) /*0x100678ad*/
{
v8 = *(unsigned __int8 *)(v4 + v7 + 3) + (*(unsigned __int8 *)(v4 + v7 + 2) << 8); /*0x100678ad*/
v9 = v8 + v7 + 4; /*0x100678af*/
if ( v14 < v9 ) /*0x100678b5*/
break; /*0x100678b5*/
if ( *(_BYTE *)(v7 + v4) == *(_BYTE *)(a1 + 18) && *(_BYTE *)(v7 + v4 + 1) == *(_BYTE *)(a1 + 19) ) /*0x100678ca*/
{
v15 = v7 + v4 + 4; /*0x100678d0*/
v13 = *(unsigned __int8 *)(v4 + v7 + 3) + (*(unsigned __int8 *)(v4 + v7 + 2) << 8); /*0x100678d4*/
}
v7 += v8 + 4; /*0x100678d8*/
if ( v14 < v9 + 4 ) /*0x100678df*/
{
if ( v15 == 0 ) /*0x100678e7*/
return -21; /*0x100678e7*/
v10 = v13; /*0x100678f0*/
if ( v13 > *(_DWORD *)(a1 + 24) ) /*0x100678f6*/
v10 = *(_DWORD *)(a1 + 24); /*0x100678fc*/
for ( i = 0; i < v10; ++i ) /*0x10067902*/
*(_BYTE *)(i + *(_DWORD *)(a1 + 20)) = *(_BYTE *)(i + v15); /*0x1006790a*/
return v10; /*0x1006791b*/
}
}
return -1; /*0x10067926*/
}
}
return -21; /*0x10067912*/
}
