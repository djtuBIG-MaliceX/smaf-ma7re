// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005AC80
// address: 0x1005ac80
// end: 0x1005ae05
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_1005AC80(char a1)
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

v1 = 0; /*0x1005ac85*/
if ( (a1 & 0x40) != 0 ) /*0x1005ac89*/
{
v2 = sub_1006AF00(); /*0x1005ac8b*/
if ( v2 < 0 ) /*0x1005ac92*/
return; /*0x1005ac92*/
if ( v2 == 119 ) /*0x1005ac9b*/
{
sub_10023780(a1: 8, a2: 0, a3: (CWnd *)3, a4: 0); /*0x1005aca5*/
return; /*0x1005acae*/
}
v1 = 1; /*0x1005acaf*/
}
v3 = sub_1006B180(); /*0x1005acb2*/
v4 = v3; /*0x1005acb7*/
v15 = v3; /*0x1005acbb*/
if ( v3 >= 0 || v1 != 0 ) /*0x1005acc3*/
{
if ( v3 == 119 ) /*0x1005accc*/
{
sub_10023780(a1: 8, a2: 0, a3: (CWnd *)3, a4: 0); /*0x1005acd6*/
return; /*0x1005ace0*/
}
v5 = (_DWORD *)dword_107F0648; /*0x1005ace3*/
if ( v3 != 0 || *(_DWORD *)(dword_107F0648 + 12) == 0 ) /*0x1005acf4*/
goto LABEL_31; /*0x1005acf4*/
v6 = 0; /*0x1005acfc*/
v7 = sub_1006AE00(a1: dword_107F0648); /*0x1005acfe*/
v5 = (_DWORD *)dword_107F0648; /*0x1005ad03*/
v8 = *(_DWORD *)(dword_107F0648 + 32); /*0x1005ad09*/
if ( v7 <= v8 ) /*0x1005ad0e*/
{
if ( v7 >= v8 ) /*0x1005ad3e*/
{
v6 = 0; /*0x1005ad67*/
goto LABEL_28; /*0x1005ad67*/
}
v11 = 0; /*0x1005ad43*/
if ( *(_DWORD *)(dword_107F0648 + 12) != 0 ) /*0x1005ad47*/
{
v12 = (unsigned int *)(dword_107F0648 + 16); /*0x1005ad49*/
while ( *v12 <= v8 && *v12 > v7 ) /*0x1005ad58*/
{
++v11; /*0x1005ad5d*/
++v12; /*0x1005ad5e*/
if ( v11 >= *(_DWORD *)(dword_107F0648 + 12) ) /*0x1005ad63*/
goto LABEL_28; /*0x1005ad63*/
}
goto LABEL_19; /*0x1005ad58*/
}
}
else
{
v9 = 0; /*0x1005ad13*/
if ( *(_DWORD *)(dword_107F0648 + 12) != 0 ) /*0x1005ad17*/
{
v10 = (unsigned int *)(dword_107F0648 + 16); /*0x1005ad19*/
while ( *v10 <= v8 || *v10 > v7 ) /*0x1005ad28*/
{
++v9; /*0x1005ad2d*/
++v10; /*0x1005ad2e*/
if ( v9 >= *(_DWORD *)(dword_107F0648 + 12) ) /*0x1005ad33*/
goto LABEL_28; /*0x1005ad33*/
}
LABEL_19:
v6 = 1; /*0x1005ad37*/
}
}
LABEL_28:
*(_DWORD *)(dword_107F0648 + 32) = v7; /*0x1005ad69*/
if ( v6 == 1 ) /*0x1005ad71*/
{
sub_10023780(a1: 8, a2: 0, a3: (CWnd *)5, a4: 0); /*0x1005ad7b*/
v5 = (_DWORD *)dword_107F0648; /*0x1005ad80*/
}
v4 = v15; /*0x1005ad89*/
LABEL_31:
if ( v5[14] == 1 && v5[13] != 0 ) /*0x1005ad98*/
{
v13 = sub_1006AD90(); /*0x1005ad9a*/
if ( (unsigned int)v13 > 0x7FFFFFFF ) /*0x1005ada4*/
v13 = 0x7FFFFFFF; /*0x1005ada6*/
v5 = (_DWORD *)dword_107F0648; /*0x1005adb1*/
if ( v13 >= *(_DWORD *)(dword_107F0648 + 52) ) /*0x1005adba*/
{
*(_DWORD *)(dword_107F0648 + 56) = 0; /*0x1005adc4*/
sub_10023780(a1: 8, a2: 0, a3: (CWnd *)6, a4: 0); /*0x1005adcb*/
v5 = (_DWORD *)dword_107F0648; /*0x1005add0*/
}
}
if ( v4 == 120 && v5[10] != 0 ) /*0x1005ade3*/
{
v14 = v5[9] == 2; /*0x1005ade5*/
v5[10] = 0; /*0x1005ade9*/
if ( v14 ) /*0x1005adf0*/
sub_10023780(a1: 8, a2: 0, a3: (CWnd *)4, a4: 0); /*0x1005adfa*/
}
}
}
