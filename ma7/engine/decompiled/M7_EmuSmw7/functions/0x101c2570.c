// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C2570
// address: 0x101c2570
// end: 0x101c27ab
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101C2570@<eax>(int a1@<ebp>)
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

result = 0; /*0x101c257b*/
while ( 1 ) /*0x101c2580*/
{
v2 = (unsigned __int8)byte_105CA0F4[result]; /*0x101c2580*/
v3 = (char *)dword_10A4C4E4 + 140 * v2; /*0x101c2592*/
v4 = result | 0x300; /*0x101c2596*/
v20 = v2; /*0x101c259f*/
v18 = result | 0x300; /*0x101c25a3*/
if ( *(_DWORD *)v3 == 4 ) /*0x101c25a7*/
break; /*0x101c25a7*/
if ( (unsigned int)++result >= 2 ) /*0x101c25ad*/
return result; /*0x101c25ad*/
}
v5 = *((_DWORD *)v3 + 31); /*0x101c25bf*/
v6 = (int *)(v3 + 120); /*0x101c25c4*/
if ( v5 != 0 ) /*0x101c25c7*/
*((_DWORD *)v3 + 31) = v5 - 1; /*0x101c25ca*/
*((_DWORD *)v3 + 17) += *((_DWORD *)v3 + 15); /*0x101c25dd*/
v21 = 552 * v2; /*0x101c25e6*/
v19 = *(unsigned __int8 *)(552 * v2 + dword_10A4C4E0 + 29); /*0x101c25ef*/
v15 = a1; /*0x101c25f8*/
if ( *((_DWORD *)v3 + 31) == 0 ) /*0x101c25f9*/
{
while ( 1 ) /*0x101c2605*/
{
if ( sub_101BD9A0( /*0x101c2621*/
a1: v4,
a2: *v6,
a3: -1,
a4: *((_DWORD *)v3 + 32),
a5: *((_DWORD *)v3 + 33),
a6: *((_DWORD *)v3 + 34)) < 0 )
{
*((_DWORD *)v3 + 31) = 0; /*0x101c2707*/
*v6 = 27; /*0x101c270a*/
*((_DWORD *)v3 + 33) = 0; /*0x101c2710*/
return 0; /*0x101c2719*/
}
v7 = &dword_10A4C4E8[2 * v2]; /*0x101c262a*/
v8 = ((int (__cdecl *)(int *, char *, int, int))off_105CB880[10 * *((_DWORD *)v3 + 1)])( /*0x101c2636*/
a1: v7,
a2: v3 + 120,
a3: v15,
a4: v17);
if ( v8 < 0 ) /*0x101c2642*/
break; /*0x101c2642*/
if ( v8 == 0 ) /*0x101c2648*/
{
if ( v3[13] != 0 ) /*0x101c2653*/
{
v10 = v3[14]; /*0x101c2655*/
if ( v10 != 0 ) /*0x101c265a*/
v3[14] = v10 - 1; /*0x101c265e*/
if ( v3[14] == 0 ) /*0x101c2666*/
{
v12 = *((void (__cdecl **)(int, int))v3 + 23); /*0x101c271a*/
if ( v12 != nullptr ) /*0x101c271f*/
{
CWnd::UnlockRenderTarget(this: v9); /*0x101c2721*/
v12(a1: v18, a2: 127); /*0x101c272d*/
sub_1014ABF0(); /*0x101c2732*/
}
v3[14] = v3[13]; /*0x101c273a*/
*(_DWORD *)v3 = 3; /*0x101c273d*/
*((_DWORD *)v3 + 31) = 0; /*0x101c2745*/
*((_DWORD *)v3 + 33) = 0; /*0x101c2748*/
v13 = (_DWORD *)dword_10A1B330; /*0x101c274b*/
*v6 = 27; /*0x101c2750*/
*v13 &= ~0x1000u; /*0x101c2756*/
sub_101CE260(); /*0x101c275c*/
break; /*0x101c275c*/
}
}
v11 = *((void (__cdecl **)(int, int))v3 + 23); /*0x101c266c*/
if ( v11 != nullptr ) /*0x101c2671*/
{
CWnd::UnlockRenderTarget(this: v9); /*0x101c2673*/
v11(a1: 768, a2: 126); /*0x101c267f*/
sub_1014ABF0(); /*0x101c2684*/
}
if ( ((int (__cdecl *)(int *, _DWORD, _DWORD, int))off_105CB87C[10 * *((_DWORD *)v3 + 1)])( /*0x101c26ba*/
a1: v7,
a2: 0,
a3: 0,
a4: v15) < 0
|| ((int (__cdecl *)(int *, char *, int, int))off_105CB880[10 * *((_DWORD *)v3 + 1)])(
a1: v7,
a2: v3 + 120,
a3: v16,
a4: v17) < 0 )
{
break; /*0x101c26ba*/
}
(*(&funcs_101BD886 + 5 * v19))(a1: 3, a2: 0, a3: 0); /*0x101c26ce*/
(*(&funcs_101BD886 + 5 * v19))(a1: 6, a2: 0, a3: 12); /*0x101c26db*/
v2 = v20; /*0x101c26e2*/
*((_DWORD *)v3 + 17) = 0; /*0x101c26e6*/
++*((_DWORD *)v3 + 31); /*0x101c26f4*/
}
if ( *((_DWORD *)v3 + 31) != 0 ) /*0x101c26fc*/
break; /*0x101c26fc*/
v4 = v18; /*0x101c2601*/
}
}
v14 = (*(&funcs_101C276D + 5 * v19))(a1: *((_DWORD *)v3 + 24) + 1); /*0x101c2761*/
result = sub_101F3E80( /*0x101c278a*/
a1: (unsigned __int8)v3[45],
a2: (unsigned __int8)byte_10A4C6A6[v21],
a3: *((_DWORD *)v3 + 24),
a4: v14);
if ( result > 0 ) /*0x101c2794*/
return sub_101CC8D0(a1: *((_DWORD *)v3 + 24), a2: result); /*0x101c279b*/
return result; /*0x101c25af*/
}
