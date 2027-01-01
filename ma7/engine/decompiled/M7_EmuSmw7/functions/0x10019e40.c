// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10019E40
// address: 0x10019e40
// end: 0x1001a2bf
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10019E40()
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

v0 = 0; /*0x10019e45*/
v39 = nullptr; /*0x10019e49*/
v40 = 0; /*0x10019e4d*/
v1 = (char *)&unk_1079A9F8; /*0x10019e51*/
v43 = 0; /*0x10019e56*/
do /*0x1001a29b*/
{
v41 = (unsigned __int8)byte_10295B24[v0]; /*0x10019e6d*/
v2 = (char *)dword_107CBBA4 + 140 * v41; /*0x10019e7b*/
if ( *((_DWORD *)v2 + 1) == 2 ) /*0x10019e80*/
{
if ( *(_DWORD *)v2 != 4 ) /*0x10019e85*/
goto LABEL_68; /*0x10019e85*/
if ( v2[12] == 20 ) /*0x10019e8f*/
{
v3 = *((void (__cdecl **)(int, int))v2 + 23); /*0x10019e91*/
if ( v3 != nullptr ) /*0x10019e96*/
{
CWnd::UnlockRenderTarget(this: dword_107CBBA4); /*0x10019e98*/
v3(a1: v0 | 0x100, a2: 122); /*0x10019ea7*/
sub_1014ABF0(); /*0x10019eac*/
}
}
}
if ( *(_DWORD *)v2 == 4 ) /*0x10019eb4*/
{
v4 = (CWnd *)(5 * *((_DWORD *)v2 + 1)); /*0x10019ebd*/
if ( off_102972B8[10 * *((_DWORD *)v2 + 1)] != nullptr ) /*0x10019ec9*/
{
v5 = *((_DWORD *)v2 + 31); /*0x10019ecf*/
if ( v5 != 0 ) /*0x10019ed4*/
*((_DWORD *)v2 + 31) = v5 - 1; /*0x10019ed7*/
LOBYTE(v4) = v2[42]; /*0x10019ee0*/
v6 = *((_DWORD *)v2 + 15) + *((_DWORD *)v2 + 17); /*0x10019ee3*/
*((_DWORD *)v2 + 17) = v6; /*0x10019ee8*/
if ( ((unsigned __int8)v4 & 1) != 0 && v6 >= *((_DWORD *)v2 + 19) ) /*0x10019ef2*/
{
v7 = *((void (__cdecl **)(int, int))v2 + 23); /*0x10019ef4*/
if ( v7 != nullptr ) /*0x10019ef9*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x10019efb*/
v7(a1: v0 | 0x100, a2: 123); /*0x10019f0a*/
sub_1014ABF0(); /*0x10019f0f*/
}
v2[42] &= ~1u; /*0x10019f14*/
}
if ( *((_DWORD *)v2 + 31) == 0 ) /*0x10019f1d*/
{
v8 = v0 | 0x100; /*0x10019f25*/
for ( i = v0 | 0x100; ; v8 = i ) /*0x10019f2a*/
{
if ( sub_10015880( /*0x10019f63*/
a1: v8,
a2: *((_DWORD *)v2 + 30),
a3: -1,
a4: *((_DWORD *)v2 + 32),
a5: *((_DWORD *)v2 + 33),
a6: *((_DWORD *)v2 + 34)) < 0 )
{
*((_DWORD *)v2 + 31) = 0; /*0x1001a2ab*/
*((_DWORD *)v2 + 30) = 27; /*0x1001a2ae*/
*((_DWORD *)v2 + 33) = 0; /*0x1001a2b4*/
return 0; /*0x1001a2a9*/
}
v9 = &dword_107CBBA8[2 * v41]; /*0x10019f77*/
v10 = ((int (__cdecl *)(int *, char *, int, int))off_102972B8[10 * *((_DWORD *)v2 + 1)])( /*0x10019f7f*/
a1: v9,
a2: v2 + 120,
a3: v37,
a4: v38);
if ( v10 < 0 ) /*0x10019f8b*/
goto LABEL_67; /*0x10019f8b*/
if ( v10 == 0 ) /*0x10019f91*/
break; /*0x10019f91*/
LABEL_57:
if ( *((_DWORD *)v2 + 31) != 0 ) /*0x1001a1cf*/
goto LABEL_67; /*0x1001a1cf*/
}
if ( v2[13] != 0 ) /*0x10019f9c*/
{
v12 = v2[14]; /*0x10019f9e*/
if ( v12 != 0 ) /*0x10019fa3*/
v2[14] = v12 - 1; /*0x10019fa7*/
if ( v2[14] == 0 ) /*0x10019faf*/
{
v31 = *((void (__cdecl **)(int, int))v2 + 23); /*0x1001a1da*/
if ( v31 != nullptr ) /*0x1001a1df*/
{
CWnd::UnlockRenderTarget(this: v11); /*0x1001a1e1*/
v31(a1: i, a2: 127); /*0x1001a1ed*/
sub_1014ABF0(); /*0x1001a1f2*/
}
v2[14] = v2[13]; /*0x1001a1fa*/
*(_DWORD *)v2 = 3; /*0x1001a1fd*/
*((_DWORD *)v2 + 31) = 0; /*0x1001a205*/
*((_DWORD *)v2 + 30) = 27; /*0x1001a208*/
*((_DWORD *)v2 + 33) = 0; /*0x1001a20f*/
v32 = v2 + 54; /*0x1001a215*/
for ( j = 4; j != 0; --j ) /*0x1001a218*/
{
v34 = *v32; /*0x1001a222*/
if ( *v32 != 0 ) /*0x1001a226*/
{
*(_DWORD *)dword_1079A9F0 &= ~(256 << (v34 & 3)); /*0x1001a24a*/
sub_10054E60(a1: 1, a2: 165, a3: v34 & 3, a4: 0); /*0x1001a24c*/
}
++v32; /*0x1001a254*/
}
if ( (*(_DWORD *)dword_1079A9F0 & (1 << v40)) != 0 ) /*0x1001a26d*/
{
*(_DWORD *)dword_1079A9F0 &= ~(1 << v40); /*0x1001a273*/
sub_10025DA0(); /*0x1001a275*/
}
LABEL_67:
v0 = v40; /*0x1001a27a*/
goto LABEL_68; /*0x1001a27a*/
}
}
v13 = *((void (__cdecl **)(int, int))v2 + 23); /*0x10019fb5*/
if ( v13 != nullptr ) /*0x10019fba*/
{
CWnd::UnlockRenderTarget(this: v11); /*0x10019fbc*/
v13(a1: i, a2: 126); /*0x10019fc8*/
sub_1014ABF0(); /*0x10019fcd*/
}
sub_1004DE10(a1: v1); /*0x10019fd3*/
if ( ((int (__cdecl *)(int *, _DWORD, char *, int))off_102972B4[10 * *((_DWORD *)v2 + 1)])( /*0x10019fee*/
a1: v9,
a2: 0,
a3: v1,
a4: v36) < 0 )
goto LABEL_67; /*0x10019fee*/
if ( (v2[46] & 1) == 0 ) /*0x10019ff8*/
{
v14 = v1 + 8; /*0x10019ffa*/
for ( k = 32; k != 0; --k ) /*0x10019ffd*/
{
*v14 = 0; /*0x1001a002*/
v14 += 26; /*0x1001a005*/
}
}
if ( (v2[46] & 2) == 0 ) /*0x1001a00f*/
{
v16 = v1 + 9; /*0x1001a011*/
for ( m = 32; m != 0; --m ) /*0x1001a014*/
{
*v16 = 0; /*0x1001a020*/
v16 += 26; /*0x1001a023*/
}
}
v18 = v40; /*0x1001a029*/
result = sub_10017DA0(a1: (int)v1, a2: (int)v2, a3: 1, a4: 1, a5: v40); /*0x1001a035*/
if ( result < 0 ) /*0x1001a03f*/
return result; /*0x1001a03f*/
if ( v2[58] == 1 ) /*0x1001a049*/
{
v20 = (char *)(552 * v41 + dword_107CBBA0 + 32); /*0x1001a05e*/
v21 = v1[6]; /*0x1001a062*/
if ( *v20 != v21 ) /*0x1001a067*/
{
*v20 = v21; /*0x1001a06b*/
if ( v21 == -1 ) /*0x1001a06d*/
{
v22 = &unk_102971F8; /*0x1001a06f*/
v39 = &unk_102971F8; /*0x1001a074*/
v23 = 3; /*0x1001a078*/
goto LABEL_44; /*0x1001a07d*/
}
if ( v21 == -2 ) /*0x1001a081*/
{
v22 = &unk_102971B8; /*0x1001a083*/
v39 = &unk_102971B8; /*0x1001a088*/
v23 = 3; /*0x1001a08c*/
goto LABEL_44; /*0x1001a091*/
}
v24 = ((int (__cdecl *)(int *, int, _DWORD, void **))off_102972B0[10 * *((_DWORD *)v2 + 1)])( /*0x1001a0a9*/
a1: v9,
a2: 257,
a3: (unsigned __int8)v1[6],
a4: &v39);
v23 = 0x7FFFFFFF; /*0x1001a0b5*/
if ( v24 >= 0 ) /*0x1001a0ba*/
{
v22 = v39; /*0x1001a0bc*/
if ( v39 != nullptr ) /*0x1001a0c2*/
LABEL_44:
sub_10053100(a1: 0, a2: 131358, a3: v23, a4: v22); /*0x1001a0c4*/
}
}
}
if ( v2[59] == 1 ) /*0x1001a0d9*/
{
v25 = v1[7]; /*0x1001a0ef*/
v26 = (char *)(552 * v41 + dword_107CBBA0 + 33); /*0x1001a0f2*/
if ( *v26 != v25 ) /*0x1001a0f8*/
{
*v26 = v25; /*0x1001a0fc*/
if ( v25 == -1 ) /*0x1001a0fe*/
{
v27 = &unk_102971F8; /*0x1001a100*/
v39 = &unk_102971F8; /*0x1001a105*/
v28 = 3; /*0x1001a109*/
goto LABEL_53; /*0x1001a10e*/
}
if ( v25 == -2 ) /*0x1001a112*/
{
v27 = &unk_102971D8; /*0x1001a114*/
v39 = &unk_102971D8; /*0x1001a119*/
v28 = 3; /*0x1001a11d*/
goto LABEL_53; /*0x1001a122*/
}
v29 = ((int (__cdecl *)(int *, int, _DWORD, void **))off_102972B0[10 * *((_DWORD *)v2 + 1)])( /*0x1001a13a*/
a1: v9,
a2: 257,
a3: (unsigned __int8)v1[7],
a4: &v39);
v28 = 0x7FFFFFFF; /*0x1001a146*/
if ( v29 >= 0 ) /*0x1001a14b*/
{
v27 = v39; /*0x1001a14d*/
if ( v39 != nullptr ) /*0x1001a153*/
LABEL_53:
sub_10053100(a1: 0, a2: 131390, a3: v28, a4: v27); /*0x1001a155*/
}
}
}
sub_10017EB0(a1: (int)v1, a2: (int)v2); /*0x1001a16a*/
v30 = sub_1004D9A0(a1: v18, a2: -1, a3: v2[58] & 1, a4: v2[59] & 1, a5: v1, a6: *((_DWORD *)v2 + 24)); /*0x1001a189*/
result = sub_10024530(a1: *((_DWORD *)v2 + 24), a2: v30); /*0x1001a193*/
if ( result < 0 ) /*0x1001a19d*/
return result; /*0x1001a19d*/
if ( ((int (__cdecl *)(int *, char *, int, int))off_102972B8[10 * *((_DWORD *)v2 + 1)])( /*0x1001a1ba*/
a1: v9,
a2: v2 + 120,
a3: v37,
a4: v38) < 0 )
goto LABEL_67; /*0x1001a1ba*/
*((_DWORD *)v2 + 17) = 0; /*0x1001a1c0*/
++*((_DWORD *)v2 + 31); /*0x1001a1c7*/
goto LABEL_57; /*0x1001a1c7*/
}
}
}
LABEL_68:
result = v43 + 920; /*0x1001a27e*/
++v0; /*0x1001a287*/
v1 += 920; /*0x1001a288*/
v35 = (unsigned int)(v43 + 920) < 0xE60; /*0x1001a28e*/
v40 = v0; /*0x1001a293*/
v43 += 920; /*0x1001a297*/
}
while ( v35 ); /*0x1001a29b*/
return result; /*0x1001a2a1*/
}
