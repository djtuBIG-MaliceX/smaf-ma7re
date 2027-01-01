// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1008C3F0
// address: 0x1008c3f0
// end: 0x1008c86f
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1008C3F0()
{
int v0; // ebx
char *v1; // ebp
char *v2; // esi
void (__cdecl *v3)(int, int); // edi
CWnd *v4; // ecx
int v5; // eax
unsigned int v6; // edi
void (__cdecl *v7)(int, int); // edi
__int16 v8; // ax
int *v9; // ebx
int v10; // eax
CWnd *v11; // ecx
char v12; // al
void (__cdecl *v13)(int, int); // edi
_BYTE *v14; // eax
int k; // ecx
_BYTE *v16; // eax
int m; // ecx
int v18; // edi
int result; // eax
char *v20; // ecx
char v21; // al
void *v22; // eax
int v23; // ecx
int v24; // eax
char v25; // al
char *v26; // ecx
void *v27; // eax
int v28; // ecx
int v29; // eax
int v30; // eax
void (__cdecl *v31)(int, int); // edi
char *v32; // esi
int j; // edi
char v34; // al
bool v35; // cf
int v36; // [esp-4h] [ebp-28h]
int v37; // [esp+0h] [ebp-24h]
int v38; // [esp+4h] [ebp-20h]
void *v39; // [esp+10h] [ebp-14h] BYREF
int v40; // [esp+14h] [ebp-10h]
int v41; // [esp+18h] [ebp-Ch]
int i; // [esp+1Ch] [ebp-8h]
int v43; // [esp+20h] [ebp-4h]

v0 = 0; /*0x1008c3f5*/
v39 = nullptr; /*0x1008c3f9*/
v40 = 0; /*0x1008c3fd*/
v1 = (char *)&unk_1095AC00; /*0x1008c401*/
v43 = 0; /*0x1008c406*/
do /*0x1008c84b*/
{
v41 = (unsigned __int8)byte_10363D94[v0]; /*0x1008c41d*/
v2 = (char *)dword_10971C1C + 140 * v41; /*0x1008c42b*/
if ( *((_DWORD *)v2 + 1) == 2 ) /*0x1008c430*/
{
if ( *(_DWORD *)v2 != 4 ) /*0x1008c435*/
goto LABEL_68; /*0x1008c435*/
if ( v2[12] == 20 ) /*0x1008c43f*/
{
v3 = *((void (__cdecl **)(int, int))v2 + 23); /*0x1008c441*/
if ( v3 != nullptr ) /*0x1008c446*/
{
CWnd::UnlockRenderTarget(this: dword_10971C1C); /*0x1008c448*/
v3(a1: v0 | 0x100, a2: 122); /*0x1008c457*/
sub_1014ABF0(); /*0x1008c45c*/
}
}
}
if ( *(_DWORD *)v2 == 4 ) /*0x1008c464*/
{
v4 = (CWnd *)(5 * *((_DWORD *)v2 + 1)); /*0x1008c46d*/
if ( off_103654A8[10 * *((_DWORD *)v2 + 1)] != nullptr ) /*0x1008c479*/
{
v5 = *((_DWORD *)v2 + 31); /*0x1008c47f*/
if ( v5 != 0 ) /*0x1008c484*/
*((_DWORD *)v2 + 31) = v5 - 1; /*0x1008c487*/
LOBYTE(v4) = v2[42]; /*0x1008c490*/
v6 = *((_DWORD *)v2 + 15) + *((_DWORD *)v2 + 17); /*0x1008c493*/
*((_DWORD *)v2 + 17) = v6; /*0x1008c498*/
if ( ((unsigned __int8)v4 & 1) != 0 && v6 >= *((_DWORD *)v2 + 19) ) /*0x1008c4a2*/
{
v7 = *((void (__cdecl **)(int, int))v2 + 23); /*0x1008c4a4*/
if ( v7 != nullptr ) /*0x1008c4a9*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x1008c4ab*/
v7(a1: v0 | 0x100, a2: 123); /*0x1008c4ba*/
sub_1014ABF0(); /*0x1008c4bf*/
}
v2[42] &= ~1u; /*0x1008c4c4*/
}
if ( *((_DWORD *)v2 + 31) == 0 ) /*0x1008c4cd*/
{
v8 = v0 | 0x100; /*0x1008c4d5*/
for ( i = v0 | 0x100; ; v8 = i ) /*0x1008c4da*/
{
if ( sub_10088040( /*0x1008c513*/
a1: v8,
a2: *((_DWORD *)v2 + 30),
a3: -1,
a4: *((_DWORD *)v2 + 32),
a5: *((_DWORD *)v2 + 33),
a6: *((_DWORD *)v2 + 34)) < 0 )
{
*((_DWORD *)v2 + 31) = 0; /*0x1008c85b*/
*((_DWORD *)v2 + 30) = 27; /*0x1008c85e*/
*((_DWORD *)v2 + 33) = 0; /*0x1008c864*/
return 0; /*0x1008c859*/
}
v9 = &dword_10971C20[2 * v41]; /*0x1008c527*/
v10 = ((int (__cdecl *)(int *, char *, int, int))off_103654A8[10 * *((_DWORD *)v2 + 1)])( /*0x1008c52f*/
a1: v9,
a2: v2 + 120,
a3: v37,
a4: v38);
if ( v10 < 0 ) /*0x1008c53b*/
goto LABEL_67; /*0x1008c53b*/
if ( v10 == 0 ) /*0x1008c541*/
break; /*0x1008c541*/
LABEL_57:
if ( *((_DWORD *)v2 + 31) != 0 ) /*0x1008c77f*/
goto LABEL_67; /*0x1008c77f*/
}
if ( v2[13] != 0 ) /*0x1008c54c*/
{
v12 = v2[14]; /*0x1008c54e*/
if ( v12 != 0 ) /*0x1008c553*/
v2[14] = v12 - 1; /*0x1008c557*/
if ( v2[14] == 0 ) /*0x1008c55f*/
{
v31 = *((void (__cdecl **)(int, int))v2 + 23); /*0x1008c78a*/
if ( v31 != nullptr ) /*0x1008c78f*/
{
CWnd::UnlockRenderTarget(this: v11); /*0x1008c791*/
v31(a1: i, a2: 127); /*0x1008c79d*/
sub_1014ABF0(); /*0x1008c7a2*/
}
v2[14] = v2[13]; /*0x1008c7aa*/
*(_DWORD *)v2 = 3; /*0x1008c7ad*/
*((_DWORD *)v2 + 31) = 0; /*0x1008c7b5*/
*((_DWORD *)v2 + 30) = 27; /*0x1008c7b8*/
*((_DWORD *)v2 + 33) = 0; /*0x1008c7bf*/
v32 = v2 + 54; /*0x1008c7c5*/
for ( j = 4; j != 0; --j ) /*0x1008c7c8*/
{
v34 = *v32; /*0x1008c7d2*/
if ( *v32 != 0 ) /*0x1008c7d6*/
{
*(_DWORD *)dword_1095ABF8 &= ~(256 << (v34 & 3)); /*0x1008c7fa*/
sub_100BCA40(a1: 1, a2: 165, a3: v34 & 3, a4: 0); /*0x1008c7fc*/
}
++v32; /*0x1008c804*/
}
if ( (*(_DWORD *)dword_1095ABF8 & (1 << v40)) != 0 ) /*0x1008c81d*/
{
*(_DWORD *)dword_1095ABF8 &= ~(1 << v40); /*0x1008c823*/
sub_10098680(); /*0x1008c825*/
}
LABEL_67:
v0 = v40; /*0x1008c82a*/
goto LABEL_68; /*0x1008c82a*/
}
}
v13 = *((void (__cdecl **)(int, int))v2 + 23); /*0x1008c565*/
if ( v13 != nullptr ) /*0x1008c56a*/
{
CWnd::UnlockRenderTarget(this: v11); /*0x1008c56c*/
v13(a1: i, a2: 126); /*0x1008c578*/
sub_1014ABF0(); /*0x1008c57d*/
}
sub_1004DE10(a1: (int)v1); /*0x1008c583*/
if ( ((int (__cdecl *)(int *, _DWORD, char *, int))off_103654A4[10 * *((_DWORD *)v2 + 1)])( /*0x1008c59e*/
a1: v9,
a2: 0,
a3: v1,
a4: v36) < 0 )
goto LABEL_67; /*0x1008c59e*/
if ( (v2[46] & 1) == 0 ) /*0x1008c5a8*/
{
v14 = v1 + 8; /*0x1008c5aa*/
for ( k = 32; k != 0; --k ) /*0x1008c5ad*/
{
*v14 = 0; /*0x1008c5b2*/
v14 += 26; /*0x1008c5b5*/
}
}
if ( (v2[46] & 2) == 0 ) /*0x1008c5bf*/
{
v16 = v1 + 9; /*0x1008c5c1*/
for ( m = 32; m != 0; --m ) /*0x1008c5c4*/
{
*v16 = 0; /*0x1008c5d0*/
v16 += 26; /*0x1008c5d3*/
}
}
v18 = v40; /*0x1008c5d9*/
result = sub_1008A560(a1: (int)v1, a2: (int)v2, a3: 1, a4: 1, a5: v40); /*0x1008c5e5*/
if ( result < 0 ) /*0x1008c5ef*/
return result; /*0x1008c5ef*/
if ( v2[58] == 1 ) /*0x1008c5f9*/
{
v20 = (char *)(552 * v41 + dword_10971C18 + 32); /*0x1008c60e*/
v21 = v1[6]; /*0x1008c612*/
if ( *v20 != v21 ) /*0x1008c617*/
{
*v20 = v21; /*0x1008c61b*/
if ( v21 == -1 ) /*0x1008c61d*/
{
v22 = &unk_10365468; /*0x1008c61f*/
v39 = &unk_10365468; /*0x1008c624*/
v23 = 3; /*0x1008c628*/
goto LABEL_44; /*0x1008c62d*/
}
if ( v21 == -2 ) /*0x1008c631*/
{
v22 = &unk_10365428; /*0x1008c633*/
v39 = &unk_10365428; /*0x1008c638*/
v23 = 3; /*0x1008c63c*/
goto LABEL_44; /*0x1008c641*/
}
v24 = ((int (__cdecl *)(int *, int, _DWORD, void **))off_103654A0[10 * *((_DWORD *)v2 + 1)])( /*0x1008c659*/
a1: v9,
a2: 257,
a3: (unsigned __int8)v1[6],
a4: &v39);
v23 = 0x7FFFFFFF; /*0x1008c665*/
if ( v24 >= 0 ) /*0x1008c66a*/
{
v22 = v39; /*0x1008c66c*/
if ( v39 != nullptr ) /*0x1008c672*/
LABEL_44:
sub_100BACA0(a1: 0, a2: 131358, a3: v23, a4: v22); /*0x1008c674*/
}
}
}
if ( v2[59] == 1 ) /*0x1008c689*/
{
v25 = v1[7]; /*0x1008c69f*/
v26 = (char *)(552 * v41 + dword_10971C18 + 33); /*0x1008c6a2*/
if ( *v26 != v25 ) /*0x1008c6a8*/
{
*v26 = v25; /*0x1008c6ac*/
if ( v25 == -1 ) /*0x1008c6ae*/
{
v27 = &unk_10365468; /*0x1008c6b0*/
v39 = &unk_10365468; /*0x1008c6b5*/
v28 = 3; /*0x1008c6b9*/
goto LABEL_53; /*0x1008c6be*/
}
if ( v25 == -2 ) /*0x1008c6c2*/
{
v27 = &unk_10365448; /*0x1008c6c4*/
v39 = &unk_10365448; /*0x1008c6c9*/
v28 = 3; /*0x1008c6cd*/
goto LABEL_53; /*0x1008c6d2*/
}
v29 = ((int (__cdecl *)(int *, int, _DWORD, void **))off_103654A0[10 * *((_DWORD *)v2 + 1)])( /*0x1008c6ea*/
a1: v9,
a2: 257,
a3: (unsigned __int8)v1[7],
a4: &v39);
v28 = 0x7FFFFFFF; /*0x1008c6f6*/
if ( v29 >= 0 ) /*0x1008c6fb*/
{
v27 = v39; /*0x1008c6fd*/
if ( v39 != nullptr ) /*0x1008c703*/
LABEL_53:
sub_100BACA0(a1: 0, a2: 131390, a3: v28, a4: v27); /*0x1008c705*/
}
}
}
sub_10017EB0(a1: (int)v1, a2: (int)v2); /*0x1008c71a*/
v30 = sub_100B5500(a1: v18, a2: -1, a3: v2[58] & 1, a4: v2[59] & 1, a5: v1, a6: *((_DWORD *)v2 + 24)); /*0x1008c739*/
result = sub_10096D00(a1: *((_DWORD *)v2 + 24), a2: v30); /*0x1008c743*/
if ( result < 0 ) /*0x1008c74d*/
return result; /*0x1008c74d*/
if ( ((int (__cdecl *)(int *, char *, int, int))off_103654A8[10 * *((_DWORD *)v2 + 1)])( /*0x1008c76a*/
a1: v9,
a2: v2 + 120,
a3: v37,
a4: v38) < 0 )
goto LABEL_67; /*0x1008c76a*/
*((_DWORD *)v2 + 17) = 0; /*0x1008c770*/
++*((_DWORD *)v2 + 31); /*0x1008c777*/
goto LABEL_57; /*0x1008c777*/
}
}
}
LABEL_68:
result = v43 + 920; /*0x1008c82e*/
++v0; /*0x1008c837*/
v1 += 920; /*0x1008c838*/
v35 = (unsigned int)(v43 + 920) < 0xE60; /*0x1008c83e*/
v40 = v0; /*0x1008c843*/
v43 += 920; /*0x1008c847*/
}
while ( v35 ); /*0x1008c84b*/
return result; /*0x1008c851*/
}
