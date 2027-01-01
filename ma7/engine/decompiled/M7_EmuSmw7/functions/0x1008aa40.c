// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1008AA40
// address: 0x1008aa40
// end: 0x1008ac3b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1008AA40@<eax>(int a1@<ebx>, int a2, char a3)
{
int v3; // esi
char *v4; // edi
int result; // eax
_DWORD *v6; // ebp
unsigned int i; // ebp
int (*v8)(); // eax
int v9; // ecx
int (*v10)(); // eax
int v11; // eax
int v12; // [esp+8h] [ebp-Ch]
int v13; // [esp+Ch] [ebp-8h]
int v14; // [esp+Ch] [ebp-8h]
int v15; // [esp+10h] [ebp-4h] BYREF

v12 = (unsigned __int8)byte_10363D94[a1]; /*0x1008aa59*/
v3 = dword_10971C18 + 552 * v12; /*0x1008aa6d*/
v4 = (char *)dword_10971C1C + 140 * v12; /*0x1008aa6f*/
v13 = *(_DWORD *)(v3 + 4); /*0x1008aa71*/
if ( *((_DWORD *)v4 + 24) == 0 ) /*0x1008aa7a*/
return -3; /*0x1008aa86*/
if ( *(_BYTE *)(v3 + 29) != 0xFF ) /*0x1008aa8c*/
{
v6 = (_DWORD *)((char *)dword_10971C1C + 2616); /*0x1008aa8e*/
sub_100C1BD0(a1: (char *)dword_10971C1C + 2616); /*0x1008aa95*/
if ( *v6 == 0 ) /*0x1008aaa2*/
return -3; /*0x1008aaaf*/
sub_10096C00(a1: 29, a2: 127); /*0x1008aab4*/
}
if ( v4[44] == 5 ) /*0x1008aac2*/
sub_100B81B0(a1, a2: 2, a3: 0, a4: a3, a5: 0); /*0x1008aacd*/
else
sub_100B81B0(a1, a2: 0, a3: 0, a4: a3, a5: 0); /*0x1008aad9*/
for ( i = 0; i < 0x20; ++i ) /*0x1008aae1*/
sub_100BED70(a1, a2: i); /*0x1008aae5*/
sub_100B5AF0(a1); /*0x1008aaf4*/
v8 = off_10365494[10 * a2]; /*0x1008ab03*/
if ( v8 == nullptr ) /*0x1008ab0e*/
goto LABEL_18; /*0x1008ab0e*/
result = ((int (__cdecl *)(int *))v8)(a1: &dword_10971C20[2 * v12]); /*0x1008ab1c*/
if ( result < 0 ) /*0x1008ab23*/
return result; /*0x1008ab23*/
if ( result != 0 ) /*0x1008ab29*/
{
v9 = *(_DWORD *)(v3 + 4); /*0x1008ab2b*/
if ( v9 > result ) /*0x1008ab30*/
{
v14 = result; /*0x1008ab34*/
result = sub_100C1D50(a1: *(unsigned __int8 *)(v3 + 28), a2: v9 - result); /*0x1008ab3e*/
if ( result < 0 ) /*0x1008ab48*/
return result; /*0x1008ab48*/
*(_DWORD *)(v3 + 4) = v14; /*0x1008ab52*/
}
}
else
{
LABEL_18:
if ( *(_DWORD *)(v3 + 4) != 0 ) /*0x1008ab5c*/
{
result = sub_100C1D50(a1: *(unsigned __int8 *)(v3 + 28), a2: *(_DWORD *)(v3 + 4)); /*0x1008ab64*/
if ( result < 0 ) /*0x1008ab6e*/
return result; /*0x1008ab6e*/
if ( *(_DWORD *)(v3 + 4) == v13 ) /*0x1008ab7b*/
*(_DWORD *)v3 = 0; /*0x1008ab7d*/
*(_DWORD *)(v3 + 4) = 0; /*0x1008ab83*/
}
}
v10 = off_1036549C[10 * a2]; /*0x1008ab8a*/
if ( v10 != nullptr ) /*0x1008ab92*/
((void (__cdecl *)(int *, int))v10)(a1: &dword_10971C20[2 * v12], a2: 20); /*0x1008aba2*/
result = sub_10096D00(a1: (char *)&unk_10364728 + 96 * a1, a2: 96); /*0x1008abb5*/
if ( result >= 0 ) /*0x1008abbf*/
{
if ( v4[54] >= 0 ) /*0x1008abc6*/
{
v11 = sub_100B5E20(a1, a2: 0, a3: *((_DWORD *)v4 + 24)); /*0x1008ac06*/
}
else
{
v15 = a1; /*0x1008abca*/
result = sub_100BCA40(a1: 1, a2: 179, a3: v4[54] & 3, a4: &v15); /*0x1008abe1*/
if ( result < 0 ) /*0x1008abeb*/
return result; /*0x1008abeb*/
v11 = sub_100B5E20(a1, a2: (v4[54] & 3) + 2, a3: *((_DWORD *)v4 + 24)); /*0x1008abfd*/
}
result = sub_10096D00(a1: *((_DWORD *)v4 + 24), a2: v11); /*0x1008ac13*/
if ( result >= 0 ) /*0x1008ac1d*/
{
sub_10096C00(a1: 27, a2: 126); /*0x1008ac23*/
*((_DWORD *)v4 + 15) = 20; /*0x1008ac2b*/
return 0; /*0x1008ac32*/
}
}
return result; /*0x1008aa7c*/
}
