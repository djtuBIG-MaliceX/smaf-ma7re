// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1008C9B0
// address: 0x1008c9b0
// end: 0x1008cbeb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1008C9B0@<eax>(int a1@<ebp>)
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

result = 0; /*0x1008c9bb*/
while ( 1 ) /*0x1008c9c0*/
{
v2 = (unsigned __int8)byte_10363D9C[result]; /*0x1008c9c0*/
v3 = (char *)dword_10971C1C + 140 * v2; /*0x1008c9d2*/
v4 = result | 0x300; /*0x1008c9d6*/
v20 = v2; /*0x1008c9df*/
v18 = result | 0x300; /*0x1008c9e3*/
if ( *(_DWORD *)v3 == 4 ) /*0x1008c9e7*/
break; /*0x1008c9e7*/
if ( (unsigned int)++result >= 2 ) /*0x1008c9ed*/
return result; /*0x1008c9ed*/
}
v5 = *((_DWORD *)v3 + 31); /*0x1008c9ff*/
v6 = (int *)(v3 + 120); /*0x1008ca04*/
if ( v5 != 0 ) /*0x1008ca07*/
*((_DWORD *)v3 + 31) = v5 - 1; /*0x1008ca0a*/
*((_DWORD *)v3 + 17) += *((_DWORD *)v3 + 15); /*0x1008ca1d*/
v21 = 552 * v2; /*0x1008ca26*/
v19 = *(unsigned __int8 *)(552 * v2 + dword_10971C18 + 29); /*0x1008ca2f*/
v15 = a1; /*0x1008ca38*/
if ( *((_DWORD *)v3 + 31) == 0 ) /*0x1008ca39*/
{
while ( 1 ) /*0x1008ca45*/
{
if ( sub_10088040( /*0x1008ca61*/
a1: v4,
a2: *v6,
a3: -1,
a4: *((_DWORD *)v3 + 32),
a5: *((_DWORD *)v3 + 33),
a6: *((_DWORD *)v3 + 34)) < 0 )
{
*((_DWORD *)v3 + 31) = 0; /*0x1008cb47*/
*v6 = 27; /*0x1008cb4a*/
*((_DWORD *)v3 + 33) = 0; /*0x1008cb50*/
return 0; /*0x1008cb59*/
}
v7 = &dword_10971C20[2 * v2]; /*0x1008ca6a*/
v8 = ((int (__cdecl *)(int *, char *, int, int))off_103654A8[10 * *((_DWORD *)v3 + 1)])( /*0x1008ca76*/
a1: v7,
a2: v3 + 120,
a3: v15,
a4: v17);
if ( v8 < 0 ) /*0x1008ca82*/
break; /*0x1008ca82*/
if ( v8 == 0 ) /*0x1008ca88*/
{
if ( v3[13] != 0 ) /*0x1008ca93*/
{
v10 = v3[14]; /*0x1008ca95*/
if ( v10 != 0 ) /*0x1008ca9a*/
v3[14] = v10 - 1; /*0x1008ca9e*/
if ( v3[14] == 0 ) /*0x1008caa6*/
{
v12 = *((void (__cdecl **)(int, int))v3 + 23); /*0x1008cb5a*/
if ( v12 != nullptr ) /*0x1008cb5f*/
{
CWnd::UnlockRenderTarget(this: v9); /*0x1008cb61*/
v12(a1: v18, a2: 127); /*0x1008cb6d*/
sub_1014ABF0(); /*0x1008cb72*/
}
v3[14] = v3[13]; /*0x1008cb7a*/
*(_DWORD *)v3 = 3; /*0x1008cb7d*/
*((_DWORD *)v3 + 31) = 0; /*0x1008cb85*/
*((_DWORD *)v3 + 33) = 0; /*0x1008cb88*/
v13 = (_DWORD *)dword_1095ABF8; /*0x1008cb8b*/
*v6 = 27; /*0x1008cb90*/
*v13 &= ~0x1000u; /*0x1008cb96*/
sub_10098680(); /*0x1008cb9c*/
break; /*0x1008cb9c*/
}
}
v11 = *((void (__cdecl **)(int, int))v3 + 23); /*0x1008caac*/
if ( v11 != nullptr ) /*0x1008cab1*/
{
CWnd::UnlockRenderTarget(this: v9); /*0x1008cab3*/
v11(a1: 768, a2: 126); /*0x1008cabf*/
sub_1014ABF0(); /*0x1008cac4*/
}
if ( ((int (__cdecl *)(int *, _DWORD, _DWORD, int))off_103654A4[10 * *((_DWORD *)v3 + 1)])( /*0x1008cafa*/
a1: v7,
a2: 0,
a3: 0,
a4: v15) < 0
|| ((int (__cdecl *)(int *, char *, int, int))off_103654A8[10 * *((_DWORD *)v3 + 1)])(
a1: v7,
a2: v3 + 120,
a3: v16,
a4: v17) < 0 )
{
break; /*0x1008cafa*/
}
(*(&funcs_10087F26 + 5 * v19))(a1: 3, a2: 0, a3: 0); /*0x1008cb0e*/
(*(&funcs_10087F26 + 5 * v19))(a1: 6, a2: 0, a3: 12); /*0x1008cb1b*/
v2 = v20; /*0x1008cb22*/
*((_DWORD *)v3 + 17) = 0; /*0x1008cb26*/
++*((_DWORD *)v3 + 31); /*0x1008cb34*/
}
if ( *((_DWORD *)v3 + 31) != 0 ) /*0x1008cb3c*/
break; /*0x1008cb3c*/
v4 = v18; /*0x1008ca41*/
}
}
v14 = (*(&funcs_1008CBAD + 5 * v19))(a1: *((_DWORD *)v3 + 24) + 1); /*0x1008cba1*/
result = sub_100B51C0( /*0x1008cbca*/
a1: (unsigned __int8)v3[45],
a2: (unsigned __int8)byte_10971DDE[v21],
a3: *((_DWORD *)v3 + 24),
a4: v14);
if ( result > 0 ) /*0x1008cbd4*/
return sub_10096D00(a1: *((_DWORD *)v3 + 24), a2: result); /*0x1008cbdb*/
return result; /*0x1008c9ef*/
}
