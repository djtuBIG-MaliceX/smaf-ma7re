// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F3C50
// address: 0x100f3c50
// end: 0x100f3e8b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100F3C50@<eax>(int a1@<ebp>)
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

result = 0; /*0x100f3c5b*/
while ( 1 ) /*0x100f3c60*/
{
v2 = (unsigned __int8)byte_10430964[result]; /*0x100f3c60*/
v3 = (char *)dword_109B1E84 + 140 * v2; /*0x100f3c72*/
v4 = result | 0x300; /*0x100f3c76*/
v20 = v2; /*0x100f3c7f*/
v18 = result | 0x300; /*0x100f3c83*/
if ( *(_DWORD *)v3 == 4 ) /*0x100f3c87*/
break; /*0x100f3c87*/
if ( (unsigned int)++result >= 2 ) /*0x100f3c8d*/
return result; /*0x100f3c8d*/
}
v5 = *((_DWORD *)v3 + 31); /*0x100f3c9f*/
v6 = (int *)(v3 + 120); /*0x100f3ca4*/
if ( v5 != 0 ) /*0x100f3ca7*/
*((_DWORD *)v3 + 31) = v5 - 1; /*0x100f3caa*/
*((_DWORD *)v3 + 17) += *((_DWORD *)v3 + 15); /*0x100f3cbd*/
v21 = 552 * v2; /*0x100f3cc6*/
v19 = *(unsigned __int8 *)(552 * v2 + dword_109B1E80 + 29); /*0x100f3ccf*/
v15 = a1; /*0x100f3cd8*/
if ( *((_DWORD *)v3 + 31) == 0 ) /*0x100f3cd9*/
{
while ( 1 ) /*0x100f3ce5*/
{
if ( sub_100EF2E0( /*0x100f3d01*/
a1: v4,
a2: *v6,
a3: -1,
a4: *((_DWORD *)v3 + 32),
a5: *((_DWORD *)v3 + 33),
a6: *((_DWORD *)v3 + 34)) < 0 )
{
*((_DWORD *)v3 + 31) = 0; /*0x100f3de7*/
*v6 = 27; /*0x100f3dea*/
*((_DWORD *)v3 + 33) = 0; /*0x100f3df0*/
return 0; /*0x100f3df9*/
}
v7 = &dword_109B1E88[2 * v2]; /*0x100f3d0a*/
v8 = ((int (__cdecl *)(int *, char *, int, int))off_10432070[10 * *((_DWORD *)v3 + 1)])( /*0x100f3d16*/
a1: v7,
a2: v3 + 120,
a3: v15,
a4: v17);
if ( v8 < 0 ) /*0x100f3d22*/
break; /*0x100f3d22*/
if ( v8 == 0 ) /*0x100f3d28*/
{
if ( v3[13] != 0 ) /*0x100f3d33*/
{
v10 = v3[14]; /*0x100f3d35*/
if ( v10 != 0 ) /*0x100f3d3a*/
v3[14] = v10 - 1; /*0x100f3d3e*/
if ( v3[14] == 0 ) /*0x100f3d46*/
{
v12 = *((void (__cdecl **)(int, int))v3 + 23); /*0x100f3dfa*/
if ( v12 != nullptr ) /*0x100f3dff*/
{
CWnd::UnlockRenderTarget(this: v9); /*0x100f3e01*/
v12(a1: v18, a2: 127); /*0x100f3e0d*/
sub_1014ABF0(); /*0x100f3e12*/
}
v3[14] = v3[13]; /*0x100f3e1a*/
*(_DWORD *)v3 = 3; /*0x100f3e1d*/
*((_DWORD *)v3 + 31) = 0; /*0x100f3e25*/
*((_DWORD *)v3 + 33) = 0; /*0x100f3e28*/
v13 = (_DWORD *)dword_1099AE60; /*0x100f3e2b*/
*v6 = 27; /*0x100f3e30*/
*v13 &= ~0x1000u; /*0x100f3e36*/
sub_100FF9A0(); /*0x100f3e3c*/
break; /*0x100f3e3c*/
}
}
v11 = *((void (__cdecl **)(int, int))v3 + 23); /*0x100f3d4c*/
if ( v11 != nullptr ) /*0x100f3d51*/
{
CWnd::UnlockRenderTarget(this: v9); /*0x100f3d53*/
v11(a1: 768, a2: 126); /*0x100f3d5f*/
sub_1014ABF0(); /*0x100f3d64*/
}
if ( ((int (__cdecl *)(int *, _DWORD, _DWORD, int))off_1043206C[10 * *((_DWORD *)v3 + 1)])( /*0x100f3d9a*/
a1: v7,
a2: 0,
a3: 0,
a4: v15) < 0
|| ((int (__cdecl *)(int *, char *, int, int))off_10432070[10 * *((_DWORD *)v3 + 1)])(
a1: v7,
a2: v3 + 120,
a3: v16,
a4: v17) < 0 )
{
break; /*0x100f3d9a*/
}
(*(&funcs_100EF1C6 + 5 * v19))(a1: 3, a2: 0, a3: 0); /*0x100f3dae*/
(*(&funcs_100EF1C6 + 5 * v19))(a1: 6, a2: 0, a3: 12); /*0x100f3dbb*/
v2 = v20; /*0x100f3dc2*/
*((_DWORD *)v3 + 17) = 0; /*0x100f3dc6*/
++*((_DWORD *)v3 + 31); /*0x100f3dd4*/
}
if ( *((_DWORD *)v3 + 31) != 0 ) /*0x100f3ddc*/
break; /*0x100f3ddc*/
v4 = v18; /*0x100f3ce1*/
}
}
v14 = (*(&funcs_100F3E4D + 5 * v19))(a1: *((_DWORD *)v3 + 24) + 1); /*0x100f3e41*/
result = sub_1011C610( /*0x100f3e6a*/
a1: (unsigned __int8)v3[45],
a2: (unsigned __int8)byte_109B2046[v21],
a3: *((_DWORD *)v3 + 24),
a4: v14);
if ( result > 0 ) /*0x100f3e74*/
return sub_100FDFA0(a1: *((_DWORD *)v3 + 24), a2: result); /*0x100f3e7b*/
return result; /*0x100f3c8f*/
}
