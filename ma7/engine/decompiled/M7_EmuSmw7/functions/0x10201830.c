// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10201830
// address: 0x10201830
// end: 0x102019b5
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10201830(char a1)
{
char v1; // bl
int v2; // eax
int v3; // eax
int v4; // esi
_DWORD *v5; // ecx
int v6; // ebx
unsigned int v7; // eax
unsigned int v8; // ebp
unsigned int v9; // edi
unsigned int *v10; // esi
unsigned int v11; // edi
unsigned int *v12; // esi
int v13; // eax
bool v14; // zf
int v15; // [esp+8h] [ebp+4h]

v1 = 0; /*0x10201835*/
if ( (a1 & 0x40) != 0 ) /*0x10201839*/
{
v2 = sub_10210E50(); /*0x1020183b*/
if ( v2 < 0 ) /*0x10201842*/
return; /*0x10201842*/
if ( v2 == 119 ) /*0x1020184b*/
{
sub_101CBB20(a1: 8, a2: 0, a3: (CWnd *)3, a4: 0); /*0x10201855*/
return; /*0x1020185e*/
}
v1 = 1; /*0x1020185f*/
}
v3 = sub_10211110(); /*0x10201862*/
v4 = v3; /*0x10201867*/
v15 = v3; /*0x1020186b*/
if ( v3 >= 0 || v1 != 0 ) /*0x10201873*/
{
if ( v3 == 119 ) /*0x1020187c*/
{
sub_101CBB20(a1: 8, a2: 0, a3: (CWnd *)3, a4: 0); /*0x10201886*/
return; /*0x10201890*/
}
v5 = (_DWORD *)dword_10A70F88; /*0x10201893*/
if ( v3 != 0 || *(_DWORD *)(dword_10A70F88 + 12) == 0 ) /*0x102018a4*/
goto LABEL_31; /*0x102018a4*/
v6 = 0; /*0x102018ac*/
v7 = sub_10210D90(a1: dword_10A70F88); /*0x102018ae*/
v5 = (_DWORD *)dword_10A70F88; /*0x102018b3*/
v8 = *(_DWORD *)(dword_10A70F88 + 32); /*0x102018b9*/
if ( v7 <= v8 ) /*0x102018be*/
{
if ( v7 >= v8 ) /*0x102018ee*/
{
v6 = 0; /*0x10201917*/
goto LABEL_28; /*0x10201917*/
}
v11 = 0; /*0x102018f3*/
if ( *(_DWORD *)(dword_10A70F88 + 12) != 0 ) /*0x102018f7*/
{
v12 = (unsigned int *)(dword_10A70F88 + 16); /*0x102018f9*/
while ( *v12 <= v8 && *v12 > v7 ) /*0x10201908*/
{
++v11; /*0x1020190d*/
++v12; /*0x1020190e*/
if ( v11 >= *(_DWORD *)(dword_10A70F88 + 12) ) /*0x10201913*/
goto LABEL_28; /*0x10201913*/
}
goto LABEL_19; /*0x10201908*/
}
}
else
{
v9 = 0; /*0x102018c3*/
if ( *(_DWORD *)(dword_10A70F88 + 12) != 0 ) /*0x102018c7*/
{
v10 = (unsigned int *)(dword_10A70F88 + 16); /*0x102018c9*/
while ( *v10 <= v8 || *v10 > v7 ) /*0x102018d8*/
{
++v9; /*0x102018dd*/
++v10; /*0x102018de*/
if ( v9 >= *(_DWORD *)(dword_10A70F88 + 12) ) /*0x102018e3*/
goto LABEL_28; /*0x102018e3*/
}
LABEL_19:
v6 = 1; /*0x102018e7*/
}
}
LABEL_28:
*(_DWORD *)(dword_10A70F88 + 32) = v7; /*0x10201919*/
if ( v6 == 1 ) /*0x10201921*/
{
sub_101CBB20(a1: 8, a2: 0, a3: (CWnd *)5, a4: 0); /*0x1020192b*/
v5 = (_DWORD *)dword_10A70F88; /*0x10201930*/
}
v4 = v15; /*0x10201939*/
LABEL_31:
if ( v5[14] == 1 && v5[13] != 0 ) /*0x10201948*/
{
v13 = sub_10210D20(); /*0x1020194a*/
if ( (unsigned int)v13 > 0x7FFFFFFF ) /*0x10201954*/
v13 = 0x7FFFFFFF; /*0x10201956*/
v5 = (_DWORD *)dword_10A70F88; /*0x10201961*/
if ( v13 >= *(_DWORD *)(dword_10A70F88 + 52) ) /*0x1020196a*/
{
*(_DWORD *)(dword_10A70F88 + 56) = 0; /*0x10201974*/
sub_101CBB20(a1: 8, a2: 0, a3: (CWnd *)6, a4: 0); /*0x1020197b*/
v5 = (_DWORD *)dword_10A70F88; /*0x10201980*/
}
}
if ( v4 == 120 && v5[10] != 0 ) /*0x10201993*/
{
v14 = v5[9] == 2; /*0x10201995*/
v5[10] = 0; /*0x10201999*/
if ( v14 ) /*0x102019a0*/
sub_101CBB20(a1: 8, a2: 0, a3: (CWnd *)4, a4: 0); /*0x102019aa*/
}
}
}
