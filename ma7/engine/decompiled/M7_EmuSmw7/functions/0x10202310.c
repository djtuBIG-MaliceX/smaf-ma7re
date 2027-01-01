// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10202310
// address: 0x10202310
// end: 0x10202477
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10202310(_BYTE *a1, int a2)
{
int v3; // esi
bool v4; // zf
unsigned int v5; // ebp
unsigned __int16 *v6; // ecx
unsigned __int16 v7; // di
__int16 v8; // si
int v9; // eax
int v10; // ecx
int v11; // edi
_BYTE *v12; // edi
int v13; // eax
char v14; // cl
char v15; // al
char v16; // cl
_BYTE v17[4]; // [esp+8h] [ebp-Ch] BYREF
int v18; // [esp+Ch] [ebp-8h]
int v19; // [esp+10h] [ebp-4h]

if ( a1 == nullptr ) /*0x1020231d*/
return 0; /*0x10202326*/
v3 = a2; /*0x10202328*/
sub_10202220(a1, a2); /*0x10202330*/
v4 = *(_DWORD *)(a2 + 40) == 0; /*0x10202335*/
v17[0] = 0; /*0x10202338*/
v17[1] = 0; /*0x1020233c*/
v18 = 0; /*0x10202340*/
v19 = 0; /*0x10202344*/
if ( v4 || *(_DWORD *)(a2 + 44) == 0 ) /*0x10202353*/
return 39; /*0x10202353*/
v5 = 0; /*0x1020235a*/
while ( 1 ) /*0x10202373*/
{
v6 = (unsigned __int16 *)(*(_DWORD *)(v3 + 40) + v5); /*0x10202373*/
v5 += 12; /*0x10202384*/
v7 = *v6; /*0x1020238c*/
v8 = v6[1]; /*0x10202396*/
v9 = v6[2]; /*0x102023a0*/
v10 = ((*((unsigned __int8 *)v6 + 9) | (v6[5] << 8)) << 8) | *((unsigned __int8 *)v6 + 8); /*0x102023b1*/
if ( v7 != 0 ) /*0x102023b5*/
{
v11 = v7 - 1; /*0x102023b7*/
if ( v11 != 0 ) /*0x102023b8*/
{
if ( v11 == 4 && (_WORD)v9 == 3 && v8 == 0 ) /*0x102023c8*/
{
v12 = a1; /*0x102023ca*/
sub_101917A0(a1: (int)v17, a2: v10, a3: a1); /*0x102023d4*/
goto LABEL_22; /*0x102023db*/
}
}
else
{
v13 = (unsigned __int16)v9 - 1; /*0x102023e0*/
if ( v13 != 0 ) /*0x102023e1*/
{
if ( v13 == 2 && v8 == 0 ) /*0x102023eb*/
{
v12 = a1; /*0x102023ed*/
sub_10201E20(a1: v10, a2: (int)a1); /*0x102023f5*/
goto LABEL_22; /*0x102023fa*/
}
}
else if ( v8 == 0 ) /*0x102023ff*/
{
v12 = a1; /*0x10202401*/
sub_10201C90(a1: v10, a2: (int)a1); /*0x10202409*/
goto LABEL_22; /*0x1020240e*/
}
}
v12 = a1; /*0x10202426*/
}
else
{
v12 = a1; /*0x10202410*/
sub_10202030(a1: v9, a2: v8, a3: v10, a4: a1, a5: (int)v17); /*0x1020241c*/
}
LABEL_22:
if ( *(_DWORD *)(a2 + 44) <= v5 ) /*0x10202431*/
break; /*0x10202431*/
v3 = a2; /*0x10202366*/
}
if ( v12[38] == 31 ) /*0x1020243c*/
v12[42] = v12[43]; /*0x10202441*/
v14 = v12[43]; /*0x10202444*/
if ( v12[42] == v14 ) /*0x1020244a*/
v12[38] = 0; /*0x1020244c*/
v15 = v12[44]; /*0x1020244f*/
if ( v14 == v15 ) /*0x10202454*/
v12[39] = 0; /*0x10202456*/
v16 = v12[45]; /*0x10202459*/
if ( v15 == v16 ) /*0x1020245e*/
v12[40] = 0; /*0x10202460*/
if ( v16 == v12[46] ) /*0x10202466*/
v12[41] = 0; /*0x10202468*/
return 39; /*0x1020231f*/
}
