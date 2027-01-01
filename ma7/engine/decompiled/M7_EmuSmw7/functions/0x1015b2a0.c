// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1015B2A0
// address: 0x1015b2a0
// end: 0x1015b4db
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1015B2A0@<eax>(int a1@<ebp>)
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

result = 0; /*0x1015b2ab*/
while ( 1 ) /*0x1015b2b0*/
{
v2 = (unsigned __int8)byte_104FD52C[result]; /*0x1015b2b0*/
v3 = (char *)dword_109F20EC + 140 * v2; /*0x1015b2c2*/
v4 = result | 0x300; /*0x1015b2c6*/
v20 = v2; /*0x1015b2cf*/
v18 = result | 0x300; /*0x1015b2d3*/
if ( *(_DWORD *)v3 == 4 ) /*0x1015b2d7*/
break; /*0x1015b2d7*/
if ( (unsigned int)++result >= 2 ) /*0x1015b2dd*/
return result; /*0x1015b2dd*/
}
v5 = *((_DWORD *)v3 + 31); /*0x1015b2ef*/
v6 = (int *)(v3 + 120); /*0x1015b2f4*/
if ( v5 != 0 ) /*0x1015b2f7*/
*((_DWORD *)v3 + 31) = v5 - 1; /*0x1015b2fa*/
*((_DWORD *)v3 + 17) += *((_DWORD *)v3 + 15); /*0x1015b30d*/
v21 = 552 * v2; /*0x1015b316*/
v19 = *(unsigned __int8 *)(552 * v2 + dword_109F20E8 + 29); /*0x1015b31f*/
v15 = a1; /*0x1015b328*/
if ( *((_DWORD *)v3 + 31) == 0 ) /*0x1015b329*/
{
while ( 1 ) /*0x1015b335*/
{
if ( sub_10156940( /*0x1015b351*/
a1: v4,
a2: *v6,
a3: -1,
a4: *((_DWORD *)v3 + 32),
a5: *((_DWORD *)v3 + 33),
a6: *((_DWORD *)v3 + 34)) < 0 )
{
*((_DWORD *)v3 + 31) = 0; /*0x1015b437*/
*v6 = 27; /*0x1015b43a*/
*((_DWORD *)v3 + 33) = 0; /*0x1015b440*/
return 0; /*0x1015b449*/
}
v7 = &dword_109F20F0[2 * v2]; /*0x1015b35a*/
v8 = ((int (__cdecl *)(int *, char *, int, int))off_104FEC38[10 * *((_DWORD *)v3 + 1)])( /*0x1015b366*/
a1: v7,
a2: v3 + 120,
a3: v15,
a4: v17);
if ( v8 < 0 ) /*0x1015b372*/
break; /*0x1015b372*/
if ( v8 == 0 ) /*0x1015b378*/
{
if ( v3[13] != 0 ) /*0x1015b383*/
{
v10 = v3[14]; /*0x1015b385*/
if ( v10 != 0 ) /*0x1015b38a*/
v3[14] = v10 - 1; /*0x1015b38e*/
if ( v3[14] == 0 ) /*0x1015b396*/
{
v12 = *((void (__cdecl **)(int, int))v3 + 23); /*0x1015b44a*/
if ( v12 != nullptr ) /*0x1015b44f*/
{
CWnd::UnlockRenderTarget(this: v9); /*0x1015b451*/
v12(a1: v18, a2: 127); /*0x1015b45d*/
sub_1014ABF0(); /*0x1015b462*/
}
v3[14] = v3[13]; /*0x1015b46a*/
*(_DWORD *)v3 = 3; /*0x1015b46d*/
*((_DWORD *)v3 + 31) = 0; /*0x1015b475*/
*((_DWORD *)v3 + 33) = 0; /*0x1015b478*/
v13 = (_DWORD *)dword_109DB0C8; /*0x1015b47b*/
*v6 = 27; /*0x1015b480*/
*v13 &= ~0x1000u; /*0x1015b486*/
sub_10166A10(); /*0x1015b48c*/
break; /*0x1015b48c*/
}
}
v11 = *((void (__cdecl **)(int, int))v3 + 23); /*0x1015b39c*/
if ( v11 != nullptr ) /*0x1015b3a1*/
{
CWnd::UnlockRenderTarget(this: v9); /*0x1015b3a3*/
v11(a1: 768, a2: 126); /*0x1015b3af*/
sub_1014ABF0(); /*0x1015b3b4*/
}
if ( ((int (__cdecl *)(int *, _DWORD, _DWORD, int))off_104FEC34[10 * *((_DWORD *)v3 + 1)])( /*0x1015b3ea*/
a1: v7,
a2: 0,
a3: 0,
a4: v15) < 0
|| ((int (__cdecl *)(int *, char *, int, int))off_104FEC38[10 * *((_DWORD *)v3 + 1)])(
a1: v7,
a2: v3 + 120,
a3: v16,
a4: v17) < 0 )
{
break; /*0x1015b3ea*/
}
(*(&funcs_10156826 + 5 * v19))(a1: 3, a2: 0, a3: 0); /*0x1015b3fe*/
(*(&funcs_10156826 + 5 * v19))(a1: 6, a2: 0, a3: 12); /*0x1015b40b*/
v2 = v20; /*0x1015b412*/
*((_DWORD *)v3 + 17) = 0; /*0x1015b416*/
++*((_DWORD *)v3 + 31); /*0x1015b424*/
}
if ( *((_DWORD *)v3 + 31) != 0 ) /*0x1015b42c*/
break; /*0x1015b42c*/
v4 = v18; /*0x1015b331*/
}
}
v14 = (*(&funcs_1015B49D + 5 * v19))(a1: *((_DWORD *)v3 + 24) + 1); /*0x1015b491*/
result = sub_10183B40( /*0x1015b4ba*/
a1: (unsigned __int8)v3[45],
a2: (unsigned __int8)byte_109F22AE[v21],
a3: *((_DWORD *)v3 + 24),
a4: v14);
if ( result > 0 ) /*0x1015b4c4*/
return sub_10165180(a1: *((_DWORD *)v3 + 24), a2: result); /*0x1015b4cb*/
return result; /*0x1015b2df*/
}
