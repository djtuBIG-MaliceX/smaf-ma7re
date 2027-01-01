// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FFD90
// address: 0x101ffd90
// end: 0x102000be
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_101FFD90(int a1, int a2, int a3, int a4, _DWORD *a5)
{
int v5; // ebx
int v6; // esi
int v7; // edi
int v8; // eax
int v9; // eax
int v10; // ecx
int v11; // ebx
int *v12; // edx
int v13; // esi
int v14; // eax
unsigned __int8 v15; // cl
int v16; // ebx
bool v17; // zf
int v18; // eax
int v19; // edx
int v20; // eax
char v21; // al
int v22; // ecx
int *v23; // ecx
int v24; // esi
int v25; // eax
int *v26; // ecx
int v27; // edi
int *v28; // ecx
int v29; // ecx

v5 = 16 * a1 + a2; /*0x101ffda1*/
v6 = dword_10A6C4B8; /*0x101ffda8*/
v7 = dword_10A6C4B8 + 12 * v5 + 3220; /*0x101ffdb2*/
*a5 = 1; /*0x101ffdc5*/
a5[1] = 0; /*0x101ffdc8*/
a5[2] = 0; /*0x101ffdcb*/
if ( a4 == 1 ) /*0x101ffdce*/
{
v14 = a3; /*0x101fff27*/
LABEL_20:
v16 = v5 + (v14 << 6); /*0x101fff2b*/
if ( *(_DWORD *)v7 == 0 && *(int *)(v7 + 8) > 0 ) /*0x101fff3c*/
{
v17 = *(_BYTE *)(v7 + 4) == 64; /*0x101fff3e*/
*(_DWORD *)(v7 + 8) = 0; /*0x101fff42*/
if ( v17 ) /*0x101fff49*/
{
*(_DWORD *)v7 = a4; /*0x101fff4f*/
v18 = v6 + 24 * *(unsigned __int8 *)(v7 + 5) + 1612; /*0x101fff58*/
*(_DWORD *)(v18 + 12) = 1; /*0x101fff5f*/
v19 = *(unsigned __int8 *)(v18 + 20); /*0x101fff62*/
*(_DWORD *)(v18 + 8) = v16; /*0x101fff66*/
a5[1] = v19; /*0x101fff69*/
LOBYTE(v9) = *((_BYTE *)sub_101FF980(result: (_DWORD *)v18) + 20) - 64; /*0x101fff75*/
*(_BYTE *)(v6 + v16 + 3988) = v9; /*0x101fff77*/
return v9; /*0x101fff81*/
}
v20 = v6 + 24 * *(unsigned __int8 *)(v7 + 5) + 1612; /*0x101fff89*/
*a5 = 3; /*0x101fff90*/
a5[2] = *(unsigned __int8 *)(v20 + 20); /*0x101fff9b*/
sub_101FF9C0(result: (_DWORD *)v20); /*0x101fff9e*/
}
*(_DWORD *)v7 = a4; /*0x101fffac*/
v21 = *(_BYTE *)(v6 + v16 + 3988); /*0x101fffae*/
if ( (v21 & 0xC0) == 0x80 ) /*0x101fffc4*/
{
v25 = v6 + 24 * (v21 & 0x3F) + 4; /*0x10200015*/
*a5 = 3; /*0x10200019*/
a5[2] = *(unsigned __int8 *)(v25 + 20); /*0x10200024*/
sub_101FF9C0(result: (_DWORD *)v25); /*0x10200027*/
}
else if ( (*(_BYTE *)(v6 + v16 + 3988) & 0xC0) == 0xC0 ) /*0x101fffc9*/
{
v9 = v6 + 24 * (v21 & 0x3F) + 1612; /*0x101fffd1*/
a5[1] = *(unsigned __int8 *)(v9 + 20); /*0x101fffdc*/
v22 = *(_DWORD *)v9; /*0x101fffdf*/
*(_DWORD *)(v9 + 16) = 1; /*0x101fffe1*/
**(_DWORD **)(v9 + 4) = v22; /*0x101fffe7*/
*(_DWORD *)(*(_DWORD *)v9 + 4) = *(_DWORD *)(v9 + 4); /*0x101fffee*/
v23 = *(int **)(*(_DWORD *)(v6 + 13760) + 4); /*0x101ffff7*/
*v23 = v9; /*0x101ffffa*/
*(_DWORD *)(v9 + 4) = v23; /*0x101ffffc*/
v24 = *(_DWORD *)(v6 + 13760); /*0x101fffff*/
*(_DWORD *)(v24 + 4) = v9; /*0x10200006*/
*(_DWORD *)v9 = v24; /*0x10200009*/
return v9; /*0x1020000e*/
}
v9 = **(_DWORD **)(v6 + 13744); /*0x10200037*/
if ( v9 == *(_DWORD *)(v6 + 13752) ) /*0x1020003f*/
v9 = *(_DWORD *)v9; /*0x10200041*/
a5[1] = *(unsigned __int8 *)(v9 + 20); /*0x10200047*/
if ( *(_DWORD *)(v9 + 16) == 1 ) /*0x1020004d*/
{
if ( *(_DWORD *)(v9 + 12) == 1 ) /*0x10200055*/
*(_BYTE *)(*(_DWORD *)(v9 + 8) + v6 + 3988) &= ~0x80u; /*0x10200057*/
else
*(_DWORD *)(v6 + 12 * ((*(_DWORD *)(v9 + 8) & 0x3F) + 269)) = 0; /*0x10200074*/
}
v26 = *(int **)(v9 + 4); /*0x1020007b*/
v27 = *(_DWORD *)v9; /*0x1020007e*/
*(_DWORD *)(v9 + 16) = 1; /*0x10200080*/
*v26 = v27; /*0x10200083*/
*(_DWORD *)(*(_DWORD *)v9 + 4) = *(_DWORD *)(v9 + 4); /*0x1020008a*/
v28 = *(int **)(*(_DWORD *)(v6 + 13760) + 4); /*0x10200093*/
*v28 = v9; /*0x10200096*/
*(_DWORD *)(v9 + 4) = v28; /*0x10200098*/
v29 = *(_DWORD *)(v6 + 13760); /*0x1020009b*/
*(_DWORD *)(v29 + 4) = v9; /*0x102000a1*/
*(_DWORD *)v9 = v29; /*0x102000a4*/
*(_BYTE *)(v6 + v16 + 3988) = *(_BYTE *)(v9 + 20) - 64; /*0x102000ad*/
*(_DWORD *)(v9 + 8) = v16; /*0x102000b6*/
*(_DWORD *)(v9 + 12) = 1; /*0x102000b9*/
return v9; /*0x102000b9*/
}
if ( a4 == 2 ) /*0x101ffdd5*/
{
v14 = a3; /*0x101ffeda*/
v15 = byte_10669F80[a3]; /*0x101ffede*/
if ( v15 != 0 ) /*0x101ffee6*/
{
if ( *(_DWORD *)v6 == 1 ) /*0x101ffeef*/
{
*(_DWORD *)(v6 + 4 * v15 + 12180) = v5 + (a3 << 6); /*0x101ffef6*/
}
else
{
*(_DWORD *)(v6 + 4 * (v5 + (v15 << 6)) + 12204) = v5 + (a3 << 6); /*0x101fff12*/
v14 = (unsigned __int8)byte_10669F00[a3]; /*0x101fff19*/
}
}
goto LABEL_20; /*0x101fff02*/
}
if ( *(_DWORD *)v7 == 0 && *(int *)(v7 + 8) > 0 ) /*0x101ffde2*/
{
v8 = *(unsigned __int8 *)(v7 + 5); /*0x101ffde8*/
if ( *(_BYTE *)(v7 + 4) == 64 ) /*0x101ffdef*/
{
*a5 = 2; /*0x101ffdf1*/
a5[1] = *(unsigned __int8 *)(v6 + 24 * v8 + 1632); /*0x101ffe07*/
++*(_DWORD *)(v7 + 8); /*0x101ffe0a*/
LOBYTE(v9) = (unsigned __int8)sub_101FF980(result: (_DWORD *)(v6 + 24 * v8 + 1612)); /*0x101ffe11*/
return v9; /*0x101ffe11*/
}
*a5 = 3; /*0x101ffe1a*/
a5[2] = *(unsigned __int8 *)(v6 + 24 * v8 + 24); /*0x101ffe25*/
sub_101FF9C0(result: (_DWORD *)(v6 + 24 * v8 + 4)); /*0x101ffe28*/
}
v10 = v5 + (a3 << 6); /*0x101ffe39*/
*(_BYTE *)(v6 + v10 + 3988) = 0; /*0x101ffe3b*/
v9 = **(_DWORD **)(v6 + 13744); /*0x101ffe49*/
if ( v9 == *(_DWORD *)(v6 + 13752) ) /*0x101ffe51*/
v9 = *(_DWORD *)v9; /*0x101ffe53*/
a5[1] = *(unsigned __int8 *)(v9 + 20); /*0x101ffe59*/
if ( *(_DWORD *)(v9 + 16) == 1 ) /*0x101ffe5f*/
{
if ( *(_DWORD *)(v9 + 12) == 1 ) /*0x101ffe67*/
*(_BYTE *)(*(_DWORD *)(v9 + 8) + v6 + 3988) &= ~0x80u; /*0x101ffe69*/
else
*(_DWORD *)(v6 + 12 * ((*(_DWORD *)(v9 + 8) & 0x3F) + 269)) = 0; /*0x101ffe86*/
}
*(_DWORD *)v7 = 0; /*0x101ffe8d*/
*(_BYTE *)(v7 + 4) = 64; /*0x101ffe93*/
*(_DWORD *)(v7 + 8) = 1; /*0x101ffe97*/
v11 = *(_DWORD *)v9; /*0x101ffe9a*/
*(_DWORD *)(v9 + 16) = 1; /*0x101ffe9c*/
**(_DWORD **)(v9 + 4) = v11; /*0x101ffea2*/
*(_DWORD *)(*(_DWORD *)v9 + 4) = *(_DWORD *)(v9 + 4); /*0x101ffea9*/
v12 = *(int **)(*(_DWORD *)(v6 + 13760) + 4); /*0x101ffeb2*/
*v12 = v9; /*0x101ffeb5*/
*(_DWORD *)(v9 + 4) = v12; /*0x101ffeb7*/
v13 = *(_DWORD *)(v6 + 13760); /*0x101ffeba*/
*(_DWORD *)(v13 + 4) = v9; /*0x101ffec0*/
*(_DWORD *)v9 = v13; /*0x101ffec3*/
*(_DWORD *)(v9 + 8) = v10; /*0x101ffec5*/
*(_DWORD *)(v9 + 12) = 0; /*0x101ffec8*/
LOBYTE(v9) = *(_BYTE *)(v9 + 20); /*0x101ffecf*/
*(_BYTE *)(v7 + 5) = v9; /*0x101ffed2*/
return v9; /*0x101ffe0d*/
}
