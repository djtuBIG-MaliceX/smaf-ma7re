// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1001A400
// address: 0x1001a400
// end: 0x1001a63b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1001A400@<eax>(int a1@<ebp>)
{
int result; // eax
int v2; // ebx
char *v3; // esi
__int16 v4; // cx
int v5; // eax
int *v6; // edi
int *v7; // ebp
int v8; // eax
CWnd *v9; // ecx
char v10; // al
void (__cdecl *v11)(int, int); // ebx
void (__cdecl *v12)(int, int); // ebx
_DWORD *v13; // eax
int v14; // eax
int v15; // [esp-4h] [ebp-20h]
int v16; // [esp-4h] [ebp-20h]
int v17; // [esp+0h] [ebp-1Ch]
int v18; // [esp+Ch] [ebp-10h]
int v19; // [esp+10h] [ebp-Ch]
int v20; // [esp+14h] [ebp-8h]
int v21; // [esp+18h] [ebp-4h]

result = 0; /*0x1001a40b*/
while ( 1 ) /*0x1001a410*/
{
v2 = (unsigned __int8)byte_10295B2C[result]; /*0x1001a410*/
v3 = (char *)dword_107CBBA4 + 140 * v2; /*0x1001a422*/
v4 = result | 0x300; /*0x1001a426*/
v20 = v2; /*0x1001a42f*/
v18 = result | 0x300; /*0x1001a433*/
if ( *(_DWORD *)v3 == 4 ) /*0x1001a437*/
break; /*0x1001a437*/
if ( (unsigned int)++result >= 2 ) /*0x1001a43d*/
return result; /*0x1001a43d*/
}
v5 = *((_DWORD *)v3 + 31); /*0x1001a44f*/
v6 = (int *)(v3 + 120); /*0x1001a454*/
if ( v5 != 0 ) /*0x1001a457*/
*((_DWORD *)v3 + 31) = v5 - 1; /*0x1001a45a*/
*((_DWORD *)v3 + 17) += *((_DWORD *)v3 + 15); /*0x1001a46d*/
v21 = 552 * v2; /*0x1001a476*/
v19 = *(unsigned __int8 *)(552 * v2 + dword_107CBBA0 + 29); /*0x1001a47f*/
v15 = a1; /*0x1001a488*/
if ( *((_DWORD *)v3 + 31) == 0 ) /*0x1001a489*/
{
while ( 1 ) /*0x1001a495*/
{
if ( sub_10015880( /*0x1001a4b1*/
a1: v4,
a2: *v6,
a3: -1,
a4: *((_DWORD *)v3 + 32),
a5: *((_DWORD *)v3 + 33),
a6: *((_DWORD *)v3 + 34)) < 0 )
{
*((_DWORD *)v3 + 31) = 0; /*0x1001a597*/
*v6 = 27; /*0x1001a59a*/
*((_DWORD *)v3 + 33) = 0; /*0x1001a5a0*/
return 0; /*0x1001a5a9*/
}
v7 = &dword_107CBBA8[2 * v2]; /*0x1001a4ba*/
v8 = ((int (__cdecl *)(int *, char *, int, int))off_102972B8[10 * *((_DWORD *)v3 + 1)])( /*0x1001a4c6*/
a1: v7,
a2: v3 + 120,
a3: v15,
a4: v17);
if ( v8 < 0 ) /*0x1001a4d2*/
break; /*0x1001a4d2*/
if ( v8 == 0 ) /*0x1001a4d8*/
{
if ( v3[13] != 0 ) /*0x1001a4e3*/
{
v10 = v3[14]; /*0x1001a4e5*/
if ( v10 != 0 ) /*0x1001a4ea*/
v3[14] = v10 - 1; /*0x1001a4ee*/
if ( v3[14] == 0 ) /*0x1001a4f6*/
{
v12 = *((void (__cdecl **)(int, int))v3 + 23); /*0x1001a5aa*/
if ( v12 != nullptr ) /*0x1001a5af*/
{
CWnd::UnlockRenderTarget(this: v9); /*0x1001a5b1*/
v12(a1: v18, a2: 127); /*0x1001a5bd*/
sub_1014ABF0(); /*0x1001a5c2*/
}
v3[14] = v3[13]; /*0x1001a5ca*/
*(_DWORD *)v3 = 3; /*0x1001a5cd*/
*((_DWORD *)v3 + 31) = 0; /*0x1001a5d5*/
*((_DWORD *)v3 + 33) = 0; /*0x1001a5d8*/
v13 = (_DWORD *)dword_1079A9F0; /*0x1001a5db*/
*v6 = 27; /*0x1001a5e0*/
*v13 &= ~0x1000u; /*0x1001a5e6*/
sub_10025DA0(); /*0x1001a5ec*/
break; /*0x1001a5ec*/
}
}
v11 = *((void (__cdecl **)(int, int))v3 + 23); /*0x1001a4fc*/
if ( v11 != nullptr ) /*0x1001a501*/
{
CWnd::UnlockRenderTarget(this: v9); /*0x1001a503*/
v11(a1: 768, a2: 126); /*0x1001a50f*/
sub_1014ABF0(); /*0x1001a514*/
}
if ( ((int (__cdecl *)(int *, _DWORD, _DWORD, int))off_102972B4[10 * *((_DWORD *)v3 + 1)])( /*0x1001a54a*/
a1: v7,
a2: 0,
a3: 0,
a4: v15) < 0
|| ((int (__cdecl *)(int *, char *, int, int))off_102972B8[10 * *((_DWORD *)v3 + 1)])(
a1: v7,
a2: v3 + 120,
a3: v16,
a4: v17) < 0 )
{
break; /*0x1001a54a*/
}
(*(&funcs_10015766 + 5 * v19))(a1: 3, a2: 0, a3: 0); /*0x1001a55e*/
(*(&funcs_10015766 + 5 * v19))(a1: 6, a2: 0, a3: 12); /*0x1001a56b*/
v2 = v20; /*0x1001a572*/
*((_DWORD *)v3 + 17) = 0; /*0x1001a576*/
++*((_DWORD *)v3 + 31); /*0x1001a584*/
}
if ( *((_DWORD *)v3 + 31) != 0 ) /*0x1001a58c*/
break; /*0x1001a58c*/
v4 = v18; /*0x1001a491*/
}
}
v14 = (*(&funcs_1001A5FD + 5 * v19))(a1: *((_DWORD *)v3 + 24) + 1); /*0x1001a5f1*/
result = sub_1004D5B0( /*0x1001a61a*/
a1: (unsigned __int8)v3[45],
a2: (unsigned __int8)byte_107CBD66[v21],
a3: *((_DWORD *)v3 + 24),
a4: v14);
if ( result > 0 ) /*0x1001a624*/
return sub_10024530(a1: *((_DWORD *)v3 + 24), a2: result); /*0x1001a62b*/
return result; /*0x1001a43f*/
}
