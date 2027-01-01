// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10129E00
// address: 0x10129e00
// end: 0x10129f85
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl sub_10129E00(char a1)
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

v1 = 0; /*0x10129e05*/
if ( (a1 & 0x40) != 0 ) /*0x10129e09*/
{
v2 = sub_10139340(); /*0x10129e0b*/
if ( v2 < 0 ) /*0x10129e12*/
return; /*0x10129e12*/
if ( v2 == 119 ) /*0x10129e1b*/
{
sub_100FD1F0(a1: 8, a2: 0, a3: (CWnd *)3, a4: 0); /*0x10129e25*/
return; /*0x10129e2e*/
}
v1 = 1; /*0x10129e2f*/
}
v3 = sub_10139600(); /*0x10129e32*/
v4 = v3; /*0x10129e37*/
v15 = v3; /*0x10129e3b*/
if ( v3 >= 0 || v1 != 0 ) /*0x10129e43*/
{
if ( v3 == 119 ) /*0x10129e4c*/
{
sub_100FD1F0(a1: 8, a2: 0, a3: (CWnd *)3, a4: 0); /*0x10129e56*/
return; /*0x10129e60*/
}
v5 = (_DWORD *)dword_109D6400; /*0x10129e63*/
if ( v3 != 0 || *(_DWORD *)(dword_109D6400 + 12) == 0 ) /*0x10129e74*/
goto LABEL_31; /*0x10129e74*/
v6 = 0; /*0x10129e7c*/
v7 = sub_10139280(a1: dword_109D6400); /*0x10129e7e*/
v5 = (_DWORD *)dword_109D6400; /*0x10129e83*/
v8 = *(_DWORD *)(dword_109D6400 + 32); /*0x10129e89*/
if ( v7 <= v8 ) /*0x10129e8e*/
{
if ( v7 >= v8 ) /*0x10129ebe*/
{
v6 = 0; /*0x10129ee7*/
goto LABEL_28; /*0x10129ee7*/
}
v11 = 0; /*0x10129ec3*/
if ( *(_DWORD *)(dword_109D6400 + 12) != 0 ) /*0x10129ec7*/
{
v12 = (unsigned int *)(dword_109D6400 + 16); /*0x10129ec9*/
while ( *v12 <= v8 && *v12 > v7 ) /*0x10129ed8*/
{
++v11; /*0x10129edd*/
++v12; /*0x10129ede*/
if ( v11 >= *(_DWORD *)(dword_109D6400 + 12) ) /*0x10129ee3*/
goto LABEL_28; /*0x10129ee3*/
}
goto LABEL_19; /*0x10129ed8*/
}
}
else
{
v9 = 0; /*0x10129e93*/
if ( *(_DWORD *)(dword_109D6400 + 12) != 0 ) /*0x10129e97*/
{
v10 = (unsigned int *)(dword_109D6400 + 16); /*0x10129e99*/
while ( *v10 <= v8 || *v10 > v7 ) /*0x10129ea8*/
{
++v9; /*0x10129ead*/
++v10; /*0x10129eae*/
if ( v9 >= *(_DWORD *)(dword_109D6400 + 12) ) /*0x10129eb3*/
goto LABEL_28; /*0x10129eb3*/
}
LABEL_19:
v6 = 1; /*0x10129eb7*/
}
}
LABEL_28:
*(_DWORD *)(dword_109D6400 + 32) = v7; /*0x10129ee9*/
if ( v6 == 1 ) /*0x10129ef1*/
{
sub_100FD1F0(a1: 8, a2: 0, a3: (CWnd *)5, a4: 0); /*0x10129efb*/
v5 = (_DWORD *)dword_109D6400; /*0x10129f00*/
}
v4 = v15; /*0x10129f09*/
LABEL_31:
if ( v5[14] == 1 && v5[13] != 0 ) /*0x10129f18*/
{
v13 = sub_10139210(); /*0x10129f1a*/
if ( (unsigned int)v13 > 0x7FFFFFFF ) /*0x10129f24*/
v13 = 0x7FFFFFFF; /*0x10129f26*/
v5 = (_DWORD *)dword_109D6400; /*0x10129f31*/
if ( v13 >= *(_DWORD *)(dword_109D6400 + 52) ) /*0x10129f3a*/
{
*(_DWORD *)(dword_109D6400 + 56) = 0; /*0x10129f44*/
sub_100FD1F0(a1: 8, a2: 0, a3: (CWnd *)6, a4: 0); /*0x10129f4b*/
v5 = (_DWORD *)dword_109D6400; /*0x10129f50*/
}
}
if ( v4 == 120 && v5[10] != 0 ) /*0x10129f63*/
{
v14 = v5[9] == 2; /*0x10129f65*/
v5[10] = 0; /*0x10129f69*/
if ( v14 ) /*0x10129f70*/
sub_100FD1F0(a1: 8, a2: 0, a3: (CWnd *)4, a4: 0); /*0x10129f7a*/
}
}
}
