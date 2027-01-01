// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102324C0
// address: 0x102324c0
// end: 0x102326fb
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_102324C0()
{
int result; // eax
int v1; // ebx
char *v2; // esi
__int16 v3; // cx
int v4; // eax
int *v5; // edi
int v6; // eax
CWnd *v7; // ecx
char v8; // al
void (__cdecl *v9)(int, int); // ebx
void (__cdecl *v10)(int, int); // ebx
_DWORD *v11; // eax
int v12; // eax
int v13; // [esp+Ch] [ebp-10h]
int v14; // [esp+10h] [ebp-Ch]
int v15; // [esp+18h] [ebp-4h]

result = 0; /*0x102324cb*/
while ( 1 ) /*0x102324d0*/
{
v1 = (unsigned __int8)byte_1069812C[result]; /*0x102324d0*/
v2 = (char *)dword_10A8CC74 + 140 * v1; /*0x102324e2*/
v3 = result | 0x300; /*0x102324e6*/
v13 = result | 0x300; /*0x102324f3*/
if ( *(_DWORD *)v2 == 4 ) /*0x102324f7*/
break; /*0x102324f7*/
if ( (unsigned int)++result >= 2 ) /*0x102324fd*/
return result; /*0x102324fd*/
}
v4 = *((_DWORD *)v2 + 31); /*0x1023250f*/
v5 = (int *)(v2 + 120); /*0x10232514*/
if ( v4 != 0 ) /*0x10232517*/
*((_DWORD *)v2 + 31) = v4 - 1; /*0x1023251a*/
*((_DWORD *)v2 + 17) += *((_DWORD *)v2 + 15); /*0x1023252d*/
v15 = 552 * v1; /*0x10232536*/
v14 = *(unsigned __int8 *)(552 * v1 + dword_10A8CC70 + 29); /*0x1023253f*/
if ( *((_DWORD *)v2 + 31) == 0 ) /*0x10232549*/
{
while ( 1 ) /*0x10232555*/
{
if ( sub_1022D2A0( /*0x10232571*/
a1: v3,
a2: *v5,
a3: -1,
a4: *((_DWORD *)v2 + 32),
a5: *((_DWORD *)v2 + 33),
a6: *((_DWORD *)v2 + 34)) < 0 )
{
*((_DWORD *)v2 + 31) = 0; /*0x10232657*/
*v5 = 27; /*0x1023265a*/
*((_DWORD *)v2 + 33) = 0; /*0x10232660*/
return 0; /*0x10232669*/
}
v6 = off_10699838[10 * *((_DWORD *)v2 + 1)](); /*0x10232586*/
if ( v6 < 0 ) /*0x10232592*/
break; /*0x10232592*/
if ( v6 == 0 ) /*0x10232598*/
{
if ( v2[13] != 0 ) /*0x102325a3*/
{
v8 = v2[14]; /*0x102325a5*/
if ( v8 != 0 ) /*0x102325aa*/
v2[14] = v8 - 1; /*0x102325ae*/
if ( v2[14] == 0 ) /*0x102325b6*/
{
v10 = *((void (__cdecl **)(int, int))v2 + 23); /*0x1023266a*/
if ( v10 != nullptr ) /*0x1023266f*/
{
CWnd::UnlockRenderTarget(this: v7); /*0x10232671*/
v10(a1: v13, a2: 127); /*0x1023267d*/
sub_1014ABF0(); /*0x10232682*/
}
v2[14] = v2[13]; /*0x1023268a*/
*(_DWORD *)v2 = 3; /*0x1023268d*/
*((_DWORD *)v2 + 31) = 0; /*0x10232695*/
*((_DWORD *)v2 + 33) = 0; /*0x10232698*/
v11 = (_DWORD *)dword_10A75C50; /*0x1023269b*/
*v5 = 27; /*0x102326a0*/
*v11 &= ~0x1000u; /*0x102326a6*/
sub_1023D280(); /*0x102326ac*/
break; /*0x102326ac*/
}
}
v9 = *((void (__cdecl **)(int, int))v2 + 23); /*0x102325bc*/
if ( v9 != nullptr ) /*0x102325c1*/
{
CWnd::UnlockRenderTarget(this: v7); /*0x102325c3*/
v9(a1: 768, a2: 126); /*0x102325cf*/
sub_1014ABF0(); /*0x102325d4*/
}
if ( off_10699834[10 * *((_DWORD *)v2 + 1)]() < 0 || off_10699838[10 * *((_DWORD *)v2 + 1)]() < 0 ) /*0x1023260a*/
break; /*0x1023260a*/
(*(&funcs_1022D186 + 5 * v14))(a1: 3, a2: 0, a3: 0); /*0x1023261e*/
(*(&funcs_1022D186 + 5 * v14))(a1: 6, a2: 0, a3: 12); /*0x1023262b*/
*((_DWORD *)v2 + 17) = 0; /*0x10232636*/
++*((_DWORD *)v2 + 31); /*0x10232644*/
}
if ( *((_DWORD *)v2 + 31) != 0 ) /*0x1023264c*/
break; /*0x1023264c*/
v3 = v13; /*0x10232551*/
}
}
v12 = (*(&funcs_102326BD + 5 * v14))(a1: *((_DWORD *)v2 + 24) + 1); /*0x102326b1*/
result = sub_102593E0( /*0x102326da*/
a1: (unsigned __int8)v2[45],
a2: (unsigned __int8)byte_10A8CE36[v15],
a3: *((_DWORD *)v2 + 24),
a4: v12);
if ( result > 0 ) /*0x102326e4*/
return sub_1023B900(a1: *((_DWORD *)v2 + 24), a2: result); /*0x102326eb*/
return result; /*0x102324ff*/
}
