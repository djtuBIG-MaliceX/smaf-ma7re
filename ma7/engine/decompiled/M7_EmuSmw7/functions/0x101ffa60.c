// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FFA60
// address: 0x101ffa60
// end: 0x101ffd8f
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_101FFA60(int a1, int a2, int a3, int a4, _DWORD *a5)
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
char v17; // al
int v18; // eax
int v19; // edx
int v20; // eax
char v21; // al
int v22; // eax
int *v23; // ecx
int v24; // edi
int *v25; // ecx
int v26; // ecx
int v27; // eax
int v28; // ecx
int v29; // ecx
int *v30; // ecx
int v31; // esi

v5 = 16 * a1 + a2; /*0x101ffa71*/
v6 = dword_10A6C4B8; /*0x101ffa78*/
v7 = dword_10A6C4B8 + 12 * v5 + 3220; /*0x101ffa82*/
*a5 = 1; /*0x101ffa95*/
a5[1] = 0; /*0x101ffa98*/
a5[2] = 0; /*0x101ffa9b*/
if ( a4 == 1 ) /*0x101ffa9e*/
{
v14 = a3; /*0x101ffbf5*/
LABEL_20:
v16 = v5 + (v14 << 6); /*0x101ffbf9*/
if ( *(_DWORD *)v7 == 0 && *(int *)(v7 + 8) > 0 ) /*0x101ffc0a*/
{
v17 = *(_BYTE *)(v7 + 4); /*0x101ffc0c*/
*(_DWORD *)(v7 + 8) = 0; /*0x101ffc11*/
if ( v17 == 0 ) /*0x101ffc18*/
{
*(_DWORD *)v7 = a4; /*0x101ffc1e*/
v18 = v6 + 24 * *(unsigned __int8 *)(v7 + 5) + 4; /*0x101ffc27*/
*(_DWORD *)(v18 + 12) = 1; /*0x101ffc2b*/
v19 = *(unsigned __int8 *)(v18 + 20); /*0x101ffc2e*/
*(_DWORD *)(v18 + 8) = v16; /*0x101ffc32*/
a5[1] = v19; /*0x101ffc35*/
LOBYTE(v9) = *((_BYTE *)sub_101FF940(result: (_DWORD *)v18) + 20) + 0x80; /*0x101ffc41*/
*(_BYTE *)(v6 + v16 + 3988) = v9; /*0x101ffc43*/
return v9; /*0x101ffc4d*/
}
v20 = v6 + 24 * *(unsigned __int8 *)(v7 + 5) + 1612; /*0x101ffc55*/
*a5 = 3; /*0x101ffc5c*/
a5[2] = *(unsigned __int8 *)(v20 + 20); /*0x101ffc67*/
sub_101FFA00(result: (_DWORD *)v20); /*0x101ffc6a*/
}
*(_DWORD *)v7 = a4; /*0x101ffc78*/
v21 = *(_BYTE *)(v6 + v16 + 3988); /*0x101ffc7a*/
if ( (v21 & 0xC0) == 0x80 ) /*0x101ffc90*/
{
v27 = 3 * (v21 & 0x3F); /*0x101ffd50*/
v28 = *(unsigned __int8 *)(v6 + 8 * v27 + 24); /*0x101ffd53*/
v9 = v6 + 8 * v27 + 4; /*0x101ffd58*/
a5[1] = v28; /*0x101ffd5c*/
v29 = *(_DWORD *)v9; /*0x101ffd5f*/
*(_DWORD *)(v9 + 16) = 1; /*0x101ffd61*/
**(_DWORD **)(v9 + 4) = v29; /*0x101ffd67*/
*(_DWORD *)(*(_DWORD *)v9 + 4) = *(_DWORD *)(v9 + 4); /*0x101ffd6e*/
v30 = *(int **)(*(_DWORD *)(v6 + 13756) + 4); /*0x101ffd77*/
*v30 = v9; /*0x101ffd7a*/
*(_DWORD *)(v9 + 4) = v30; /*0x101ffd7c*/
v31 = *(_DWORD *)(v6 + 13756); /*0x101ffd7f*/
*(_DWORD *)(v31 + 4) = v9; /*0x101ffd86*/
*(_DWORD *)v9 = v31; /*0x101ffd89*/
}
else
{
if ( (*(_BYTE *)(v6 + v16 + 3988) & 0xC0) == 0xC0 ) /*0x101ffc99*/
{
v22 = v6 + 24 * (v21 & 0x3F) + 1612; /*0x101ffca1*/
*a5 = 3; /*0x101ffca8*/
a5[2] = *(unsigned __int8 *)(v22 + 20); /*0x101ffcb3*/
sub_101FFA00(result: (_DWORD *)v22); /*0x101ffcb6*/
}
v9 = **(_DWORD **)(v6 + 13740); /*0x101ffcc6*/
if ( v9 == *(_DWORD *)(v6 + 13748) ) /*0x101ffcce*/
v9 = *(_DWORD *)v9; /*0x101ffcd0*/
a5[1] = *(unsigned __int8 *)(v9 + 20); /*0x101ffcd6*/
if ( *(_DWORD *)(v9 + 16) == 1 ) /*0x101ffcdc*/
{
if ( *(_DWORD *)(v9 + 12) == 1 ) /*0x101ffce4*/
*(_BYTE *)(*(_DWORD *)(v9 + 8) + v6 + 3988) &= ~0x80u; /*0x101ffce6*/
else
*(_DWORD *)(v6 + 12 * ((*(_DWORD *)(v9 + 8) & 0x3F) + 269)) = 0; /*0x101ffd03*/
}
v23 = *(int **)(v9 + 4); /*0x101ffd0a*/
v24 = *(_DWORD *)v9; /*0x101ffd0d*/
*(_DWORD *)(v9 + 16) = 1; /*0x101ffd0f*/
*v23 = v24; /*0x101ffd12*/
*(_DWORD *)(*(_DWORD *)v9 + 4) = *(_DWORD *)(v9 + 4); /*0x101ffd19*/
v25 = *(int **)(*(_DWORD *)(v6 + 13756) + 4); /*0x101ffd22*/
*v25 = v9; /*0x101ffd25*/
*(_DWORD *)(v9 + 4) = v25; /*0x101ffd27*/
v26 = *(_DWORD *)(v6 + 13756); /*0x101ffd2a*/
*(_DWORD *)(v26 + 4) = v9; /*0x101ffd30*/
*(_DWORD *)v9 = v26; /*0x101ffd33*/
*(_BYTE *)(v6 + v16 + 3988) = *(_BYTE *)(v9 + 20) + 0x80; /*0x101ffd3c*/
*(_DWORD *)(v9 + 8) = v16; /*0x101ffd45*/
*(_DWORD *)(v9 + 12) = 1; /*0x101ffd48*/
}
return v9; /*0x101ffd4c*/
}
if ( a4 == 2 ) /*0x101ffaa5*/
{
v14 = a3; /*0x101ffba8*/
v15 = byte_10669F80[a3]; /*0x101ffbac*/
if ( v15 != 0 ) /*0x101ffbb4*/
{
if ( *(_DWORD *)v6 == 1 ) /*0x101ffbbd*/
{
*(_DWORD *)(v6 + 4 * v15 + 12180) = v5 + (a3 << 6); /*0x101ffbc4*/
}
else
{
*(_DWORD *)(v6 + 4 * (v5 + (v15 << 6)) + 12204) = v5 + (a3 << 6); /*0x101ffbe0*/
v14 = (unsigned __int8)byte_10669F00[a3]; /*0x101ffbe7*/
}
}
goto LABEL_20; /*0x101ffbd0*/
}
if ( *(_DWORD *)v7 == 0 && *(int *)(v7 + 8) > 0 ) /*0x101ffab2*/
{
v8 = *(unsigned __int8 *)(v7 + 5); /*0x101ffab9*/
if ( *(_BYTE *)(v7 + 4) == 0 ) /*0x101ffac0*/
{
*a5 = 2; /*0x101ffac2*/
a5[1] = *(unsigned __int8 *)(v6 + 24 * v8 + 24); /*0x101ffad2*/
++*(_DWORD *)(v7 + 8); /*0x101ffad5*/
LOBYTE(v9) = (unsigned __int8)sub_101FF940(result: (_DWORD *)(v6 + 24 * v8 + 4)); /*0x101ffadc*/
return v9; /*0x101ffadc*/
}
*a5 = 3; /*0x101ffae8*/
a5[2] = *(unsigned __int8 *)(v6 + 24 * v8 + 1632); /*0x101ffaf3*/
sub_101FFA00(result: (_DWORD *)(v6 + 24 * v8 + 1612)); /*0x101ffaf6*/
}
v10 = v5 + (a3 << 6); /*0x101ffb07*/
*(_BYTE *)(v6 + v10 + 3988) = 0; /*0x101ffb09*/
v9 = **(_DWORD **)(v6 + 13740); /*0x101ffb17*/
if ( v9 == *(_DWORD *)(v6 + 13748) ) /*0x101ffb1f*/
v9 = *(_DWORD *)v9; /*0x101ffb21*/
a5[1] = *(unsigned __int8 *)(v9 + 20); /*0x101ffb27*/
if ( *(_DWORD *)(v9 + 16) == 1 ) /*0x101ffb2d*/
{
if ( *(_DWORD *)(v9 + 12) == 1 ) /*0x101ffb35*/
*(_BYTE *)(*(_DWORD *)(v9 + 8) + v6 + 3988) &= ~0x80u; /*0x101ffb37*/
else
*(_DWORD *)(v6 + 12 * ((*(_DWORD *)(v9 + 8) & 0x3F) + 269)) = 0; /*0x101ffb54*/
}
*(_DWORD *)v7 = 0; /*0x101ffb5b*/
*(_BYTE *)(v7 + 4) = 0; /*0x101ffb61*/
*(_DWORD *)(v7 + 8) = 1; /*0x101ffb65*/
v11 = *(_DWORD *)v9; /*0x101ffb68*/
*(_DWORD *)(v9 + 16) = 1; /*0x101ffb6a*/
**(_DWORD **)(v9 + 4) = v11; /*0x101ffb70*/
*(_DWORD *)(*(_DWORD *)v9 + 4) = *(_DWORD *)(v9 + 4); /*0x101ffb77*/
v12 = *(int **)(*(_DWORD *)(v6 + 13756) + 4); /*0x101ffb80*/
*v12 = v9; /*0x101ffb83*/
*(_DWORD *)(v9 + 4) = v12; /*0x101ffb85*/
v13 = *(_DWORD *)(v6 + 13756); /*0x101ffb88*/
*(_DWORD *)(v13 + 4) = v9; /*0x101ffb8e*/
*(_DWORD *)v9 = v13; /*0x101ffb91*/
*(_DWORD *)(v9 + 8) = v10; /*0x101ffb93*/
*(_DWORD *)(v9 + 12) = 0; /*0x101ffb96*/
LOBYTE(v9) = *(_BYTE *)(v9 + 20); /*0x101ffb9d*/
*(_BYTE *)(v7 + 5) = v9; /*0x101ffba0*/
return v9; /*0x101ffad8*/
}
