// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018ED20
// address: 0x1018ed20
// end: 0x1018ef67
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_1018ED20(char a1)
{
unsigned int v1; // ebp
char v2; // al
int v3; // esi
int v4; // ebx
unsigned int v5; // eax
unsigned int v6; // edi
unsigned int v7; // ecx
unsigned int v8; // ecx
unsigned int v9; // eax
unsigned int v10; // edi
int v11; // eax
unsigned int v12; // edx
int v13; // edx
unsigned int v14; // eax
int v15; // ecx
bool v16; // zf
unsigned int v17; // edi
unsigned int v18; // eax
int v19; // ecx
char v20; // al

v1 = a1 & 3; /*0x1018ed2d*/
v2 = *(_BYTE *)(112 * v1 + dword_10A119D0 + 108); /*0x1018ed35*/
v3 = dword_10A119D0 + 112 * v1; /*0x1018ed39*/
v4 = 0; /*0x1018ed3b*/
if ( v2 == 1 && *(_DWORD *)(v3 + 12) == *(_DWORD *)(v3 + 104) ) /*0x1018ed47*/
{
sub_10166280(); /*0x1018ed53*/
*(_DWORD *)(v3 + 20) = 0; /*0x1018ed5b*/
return; /*0x1018ed61*/
}
++*(_DWORD *)(v3 + 40); /*0x1018ed62*/
v16 = v2 == 0; /*0x1018ed7c*/
v5 = *(_DWORD *)(v3 + 12); /*0x1018ed7e*/
v6 = (*(_BYTE *)(v3 + 58) & 0x40) != 0 ? 1024 : 512;
if ( v16 ) /*0x1018ed83*/
{
if ( *(_DWORD *)(v3 + 16) - v5 > v6 ) /*0x1018ee91*/
goto LABEL_7; /*0x1018ee91*/
sub_10165AB0(a1: v1, a2: v5 + *(_DWORD *)(v3 + 48), a3: *(_DWORD *)(v3 + 16) - v5); /*0x1018ee9f*/
v10 = *(_DWORD *)(v3 + 12) - *(_DWORD *)(v3 + 16) + v6; /*0x1018eeaf*/
v4 = 1; /*0x1018eeb4*/
sub_10165AB0(a1: v1, a2: *(_DWORD *)(v3 + 48), a3: v10); /*0x1018eeb9*/
LABEL_16:
v12 = *(_DWORD *)(v3 + 16) - v10; /*0x1018eec1*/
*(_DWORD *)(v3 + 12) = v10; /*0x1018eec6*/
*(_DWORD *)(v3 + 20) = v12; /*0x1018eec9*/
goto LABEL_17; /*0x1018eec9*/
}
v7 = *(_DWORD *)(v3 + 104); /*0x1018ed89*/
*(_BYTE *)(v3 + 108) = 1; /*0x1018ed8e*/
if ( v5 >= v7 ) /*0x1018ed92*/
{
if ( *(_DWORD *)(v3 + 16) - v5 > v6 ) /*0x1018edfb*/
goto LABEL_7; /*0x1018edfb*/
sub_10165AB0(a1: v1, a2: v5 + *(_DWORD *)(v3 + 48), a3: *(_DWORD *)(v3 + 16) - v5); /*0x1018ee2a*/
v10 = *(_DWORD *)(v3 + 12) - *(_DWORD *)(v3 + 16) + v6; /*0x1018ee37*/
v4 = 1; /*0x1018ee41*/
if ( *(_DWORD *)(v3 + 104) <= v10 ) /*0x1018ee46*/
{
sub_10165AB0(a1: v1, a2: *(_DWORD *)(v3 + 48), a3: *(_DWORD *)(v3 + 104)); /*0x1018ee5e*/
v11 = *(_DWORD *)(v3 + 104); /*0x1018ee63*/
*(_DWORD *)(v3 + 12) = v11; /*0x1018ee6e*/
*(_DWORD *)(v3 + 20) = 0; /*0x1018ee75*/
*(_DWORD *)(v3 + 44) = v10 + v11; /*0x1018ee7c*/
sub_10166280(); /*0x1018ee80*/
goto LABEL_17; /*0x1018ee88*/
}
sub_10165AB0(a1: v1, a2: *(_DWORD *)(v3 + 48), a3: v10); /*0x1018ee4e*/
goto LABEL_16; /*0x1018ee56*/
}
v8 = v7 - v5; /*0x1018ed94*/
if ( v8 > v6 ) /*0x1018ed98*/
{
LABEL_7:
sub_10165AB0(a1: v1, a2: v5 + *(_DWORD *)(v3 + 48), a3: v6); /*0x1018ed9a*/
v9 = *(_DWORD *)(v3 + 20) - v6; /*0x1018edb2*/
*(_DWORD *)(v3 + 12) += v6; /*0x1018edb4*/
*(_DWORD *)(v3 + 20) = v9; /*0x1018edb7*/
goto LABEL_17; /*0x1018edba*/
}
sub_10165AB0(a1: v1, a2: v5 + *(_DWORD *)(v3 + 48), a3: v8); /*0x1018edc7*/
*(_DWORD *)(v3 + 12) = *(_DWORD *)(v3 + 104); /*0x1018edd9*/
*(_DWORD *)(v3 + 20) = 0; /*0x1018eddc*/
*(_DWORD *)(v3 + 44) = v6; /*0x1018ede3*/
sub_10166280(); /*0x1018ede7*/
LABEL_17:
v13 = 0; /*0x1018eecc*/
if ( v4 == 0 ) /*0x1018eed0*/
{
v14 = *(unsigned __int8 *)(v3 + 62); /*0x1018eed2*/
if ( v14 >= 4 ) /*0x1018eed9*/
return; /*0x1018eed9*/
v15 = v3 + 8 * v14 + 72; /*0x1018eedb*/
do /*0x1018ef01*/
{
if ( *(_BYTE *)(v15 + 4) == 0 ) /*0x1018eee5*/
break; /*0x1018eee5*/
if ( *(_DWORD *)(v3 + 12) > *(_DWORD *)v15 ) /*0x1018eeec*/
{
*(_BYTE *)(v3 + 62) = v14 + 1; /*0x1018eef2*/
v13 = 1; /*0x1018eef5*/
}
++v14; /*0x1018eefa*/
v15 += 8; /*0x1018eefb*/
}
while ( v14 < 4 ); /*0x1018ef01*/
v16 = v13 == 0; /*0x1018ef03*/
LABEL_25:
if ( v16 ) /*0x1018ef05*/
return; /*0x1018ef05*/
goto LABEL_26; /*0x1018ef05*/
}
v17 = *(unsigned __int8 *)(v3 + 62); /*0x1018ef1f*/
*(_BYTE *)(v3 + 62) = 0; /*0x1018ef23*/
v18 = 0; /*0x1018ef27*/
v19 = v3 + 72; /*0x1018ef29*/
do /*0x1018ef4c*/
{
if ( *(_BYTE *)(v19 + 4) == 0 ) /*0x1018ef35*/
break; /*0x1018ef35*/
if ( *(_DWORD *)(v3 + 12) > *(_DWORD *)v19 ) /*0x1018ef3c*/
*(_BYTE *)(v3 + 62) = v18 + 1; /*0x1018ef42*/
++v18; /*0x1018ef45*/
v19 += 8; /*0x1018ef46*/
}
while ( v18 < 4 ); /*0x1018ef4c*/
v20 = *(_BYTE *)(v3 + 62); /*0x1018ef51*/
if ( v17 >= 4 ) /*0x1018ef54*/
{
v16 = v20 == 0; /*0x1018ef63*/
goto LABEL_25; /*0x1018ef65*/
}
if ( v20 != 0 || *(_BYTE *)(v3 + 8 * v17 + 76) == 1 ) /*0x1018ef5f*/
LABEL_26:
sub_101643D0(a1: 6, a2: *(unsigned __int8 *)(v3 + 56), a3: (CWnd *)5, a4: 0); /*0x1018ef07*/
}
