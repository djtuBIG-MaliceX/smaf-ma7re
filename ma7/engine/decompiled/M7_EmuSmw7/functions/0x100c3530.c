// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C3530
// address: 0x100c3530
// end: 0x100c3697
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C3530(_BYTE *a1, int a2)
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

if ( a1 == nullptr ) /*0x100c353d*/
return 0; /*0x100c3546*/
v3 = a2; /*0x100c3548*/
sub_100C3440(a1, a2); /*0x100c3550*/
if ( *(_DWORD *)(a2 + 40) == 0 || *(_DWORD *)(a2 + 44) == 0 ) /*0x100c3573*/
return 39; /*0x100c3573*/
v4 = 0; /*0x100c357a*/
while ( 1 ) /*0x100c3593*/
{
v5 = (unsigned __int16 *)(*(_DWORD *)(v3 + 40) + v4); /*0x100c3593*/
v4 += 12; /*0x100c35a4*/
v6 = *v5; /*0x100c35ac*/
v7 = v5[1]; /*0x100c35b6*/
v8 = v5[2]; /*0x100c35c0*/
v9 = ((*((unsigned __int8 *)v5 + 9) | (v5[5] << 8)) << 8) | *((unsigned __int8 *)v5 + 8); /*0x100c35d1*/
if ( v6 != 0 ) /*0x100c35d5*/
{
v10 = v6 - 1; /*0x100c35d7*/
if ( v10 != 0 ) /*0x100c35d8*/
{
if ( v10 == 4 && (_WORD)v8 == 3 && v7 == 0 ) /*0x100c35e8*/
{
v11 = a1; /*0x100c35ea*/
sub_101917A0(a1: v9); /*0x100c35f4*/
goto LABEL_22; /*0x100c35fb*/
}
}
else
{
v12 = (unsigned __int16)v8 - 1; /*0x100c3600*/
if ( v12 != 0 ) /*0x100c3601*/
{
if ( v12 == 2 && v7 == 0 ) /*0x100c360b*/
{
v11 = a1; /*0x100c360d*/
sub_100C3040(a1: v9, a2: (int)a1); /*0x100c3615*/
goto LABEL_22; /*0x100c361a*/
}
}
else if ( v7 == 0 ) /*0x100c361f*/
{
v11 = a1; /*0x100c3621*/
sub_100C2EB0(a1: v9, a2: (int)a1); /*0x100c3629*/
goto LABEL_22; /*0x100c362e*/
}
}
v11 = a1; /*0x100c3646*/
}
else
{
v11 = a1; /*0x100c3630*/
sub_100C3250(a1: v8, a2: v7, a3: v9, a4: (int)a1); /*0x100c363c*/
}
LABEL_22:
if ( *(_DWORD *)(a2 + 44) <= v4 ) /*0x100c3651*/
break; /*0x100c3651*/
v3 = a2; /*0x100c3586*/
}
if ( v11[38] == 31 ) /*0x100c365c*/
v11[42] = v11[43]; /*0x100c3661*/
v13 = v11[43]; /*0x100c3664*/
if ( v11[42] == v13 ) /*0x100c366a*/
v11[38] = 0; /*0x100c366c*/
v14 = v11[44]; /*0x100c366f*/
if ( v13 == v14 ) /*0x100c3674*/
v11[39] = 0; /*0x100c3676*/
v15 = v11[45]; /*0x100c3679*/
if ( v14 == v15 ) /*0x100c367e*/
v11[40] = 0; /*0x100c3680*/
if ( v15 == v11[46] ) /*0x100c3686*/
v11[41] = 0; /*0x100c3688*/
return 39; /*0x100c353f*/
}
