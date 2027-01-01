// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005B760
// address: 0x1005b760
// end: 0x1005b8c7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005B760(_BYTE *a1, int a2)
{
int v3; // esi
unsigned int v4; // ebp
unsigned __int16 *v5; // ecx
unsigned __int16 v6; // di
__int16 v7; // si
int v8; // eax
int v9; // ecx
int v10; // edi
_BYTE *v11; // edi
int v12; // eax
char v13; // cl
char v14; // al
char v15; // cl

if ( a1 == nullptr ) /*0x1005b76d*/
return 0; /*0x1005b776*/
v3 = a2; /*0x1005b778*/
sub_1005B670(a1, a2); /*0x1005b780*/
if ( *(_DWORD *)(a2 + 40) == 0 || *(_DWORD *)(a2 + 44) == 0 ) /*0x1005b7a3*/
return 39; /*0x1005b7a3*/
v4 = 0; /*0x1005b7aa*/
while ( 1 ) /*0x1005b7c3*/
{
v5 = (unsigned __int16 *)(*(_DWORD *)(v3 + 40) + v4); /*0x1005b7c3*/
v4 += 12; /*0x1005b7d4*/
v6 = *v5; /*0x1005b7dc*/
v7 = v5[1]; /*0x1005b7e6*/
v8 = v5[2]; /*0x1005b7f0*/
v9 = ((*((unsigned __int8 *)v5 + 9) | (v5[5] << 8)) << 8) | *((unsigned __int8 *)v5 + 8); /*0x1005b801*/
if ( v6 != 0 ) /*0x1005b805*/
{
v10 = v6 - 1; /*0x1005b807*/
if ( v10 != 0 ) /*0x1005b808*/
{
if ( v10 == 4 && (_WORD)v8 == 3 && v7 == 0 ) /*0x1005b818*/
{
v11 = a1; /*0x1005b81a*/
sub_101917A0(a1: v9); /*0x1005b824*/
goto LABEL_22; /*0x1005b82b*/
}
}
else
{
v12 = (unsigned __int16)v8 - 1; /*0x1005b830*/
if ( v12 != 0 ) /*0x1005b831*/
{
if ( v12 == 2 && v7 == 0 ) /*0x1005b83b*/
{
v11 = a1; /*0x1005b83d*/
sub_1005B270(a1: v9, a2: (int)a1); /*0x1005b845*/
goto LABEL_22; /*0x1005b84a*/
}
}
else if ( v7 == 0 ) /*0x1005b84f*/
{
v11 = a1; /*0x1005b851*/
sub_1005B0E0(a1: v9, a2: (int)a1); /*0x1005b859*/
goto LABEL_22; /*0x1005b85e*/
}
}
v11 = a1; /*0x1005b876*/
}
else
{
v11 = a1; /*0x1005b860*/
sub_1005B480(a1: v8, a2: v7, a3: v9, a4: (int)a1); /*0x1005b86c*/
}
LABEL_22:
if ( *(_DWORD *)(a2 + 44) <= v4 ) /*0x1005b881*/
break; /*0x1005b881*/
v3 = a2; /*0x1005b7b6*/
}
if ( v11[38] == 31 ) /*0x1005b88c*/
v11[42] = v11[43]; /*0x1005b891*/
v13 = v11[43]; /*0x1005b894*/
if ( v11[42] == v13 ) /*0x1005b89a*/
v11[38] = 0; /*0x1005b89c*/
v14 = v11[44]; /*0x1005b89f*/
if ( v13 == v14 ) /*0x1005b8a4*/
v11[39] = 0; /*0x1005b8a6*/
v15 = v11[45]; /*0x1005b8a9*/
if ( v14 == v15 ) /*0x1005b8ae*/
v11[40] = 0; /*0x1005b8b0*/
if ( v15 == v11[46] ) /*0x1005b8b6*/
v11[41] = 0; /*0x1005b8b8*/
return 39; /*0x1005b76f*/
}
