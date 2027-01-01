// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100856C0
// address: 0x100856c0
// end: 0x100859f6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100856C0(int a1, int a2, int a3)
{
int v3; // ebp
int v4; // esi
int v5; // edi
CWnd *v6; // ecx
int (__cdecl *v7)(int, int); // edx
bool v9; // cc
bool v10; // zf
int v11; // esi
CWnd *v12; // ecx
int v13; // esi
CWnd *v14; // ecx
CWnd *v15; // ecx
int v16; // esi
CWnd *v17; // ecx
int *v18; // edi
CWnd *v19; // ecx
int v20; // esi
CWnd *v21; // ecx
int v22; // eax
int v23; // [esp+10h] [ebp-4h] BYREF
int v24; // [esp+18h] [ebp+4h]

v3 = 11 * a1; /*0x100856c9*/
v4 = dword_1076F808[11 * a1]; /*0x100856cd*/
v5 = dword_1076F804[11 * a1]; /*0x100856d4*/
v23 = 0; /*0x100856da*/
sub_10027E70(); /*0x100856e2*/
if ( byte_1076F418 == 0 ) /*0x100856ee*/
goto LABEL_5; /*0x100856ee*/
if ( a1 <= 0 || a1 > 5 ) /*0x100856fb*/
goto LABEL_61; /*0x100856fb*/
v24 = dword_1076F80C[11 * a1]; /*0x1008570d*/
if ( sub_100E4E80(a1: dword_1076F80C[v3]) != 0 ) /*0x10085718*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v6); /*0x1008571a*/
return -8; /*0x10085729*/
}
if ( v7 == (int (__cdecl *)(int, int))286327039 ) /*0x10085734*/
goto LABEL_35; /*0x10085734*/
if ( ((unsigned int)v7 < 0x80 || (unsigned int)v7 > 0xA4) /*0x10085756*/
&& v7 != (int (__cdecl *)(int, int))176
&& v7 != (int (__cdecl *)(int, int))178 )
{
if ( (unsigned int)v7 > 0x11110069 ) /*0x1008575e*/
{
if ( (unsigned int)v7 < 0x11110070 ) /*0x1008578a*/
goto LABEL_61; /*0x1008578a*/
v9 = (unsigned int)v7 <= 0x11110074; /*0x10085790*/
}
else
{
if ( (unsigned int)v7 >= 0x11110060 || v7 == (int (__cdecl *)(int, int))1048582 ) /*0x1008576e*/
goto LABEL_19; /*0x1008576e*/
if ( (unsigned int)v7 <= 0x11110026 ) /*0x10085776*/
goto LABEL_61; /*0x10085776*/
v9 = (unsigned int)v7 <= 0x1111002F; /*0x1008577c*/
}
if ( !v9 ) /*0x10085796*/
goto LABEL_61; /*0x10085796*/
}
LABEL_19:
if ( (v7 == (int (__cdecl *)(int, int))286326888 || v7 == (int (__cdecl *)(int, int))286326889) && v5 != 11 ) /*0x100857af*/
goto LABEL_61; /*0x100857af*/
if ( (char *)v7 > (char *)((char *)&loc_101004FC + 4) ) /*0x100857bb*/
{
if ( (unsigned int)v7 > 0x11110050 ) /*0x100857ed*/
{
v10 = v7 == (int (__cdecl *)(int, int))286326904; /*0x10085801*/
}
else
{
if ( v7 == (int (__cdecl *)(int, int))286326864 || v7 == sub_10100800 ) /*0x100857f7*/
goto LABEL_36; /*0x100857f7*/
v10 = v7 == (int (__cdecl *)(int, int))286326827; /*0x100857f9*/
}
}
else
{
if ( (char *)v7 == (char *)((char *)&loc_101004FC + 4) ) /*0x100857bd*/
goto LABEL_36; /*0x100857bd*/
if ( (unsigned int)v7 <= 0x100006 ) /*0x100857c5*/
{
if ( v7 != (int (__cdecl *)(int, int))1048582 && v7 != (int (__cdecl *)(int, int))128 ) /*0x100857d0*/
{
v10 = v7 == (int (__cdecl *)(int, int))164; /*0x100857d2*/
goto LABEL_34; /*0x100857d5*/
}
LABEL_36:
if ( (unsigned int)v7 <= 0x11110071 ) /*0x10085817*/
{
if ( v7 == (int (__cdecl *)(int, int))286326897 ) /*0x1008581d*/
{
v18 = &dword_10363A28[4 * v5 + v5 + v4]; /*0x1008590a*/
v16 = sub_10095DE0(a1: *v18, a2: 113, a3: 0, a4: a3); /*0x10085920*/
sub_10095EB0(a1: *v18, a2: 6, a3: (int)&v23); /*0x10085927*/
if ( v16 >= 0 && dword_1076F80C[v3] == 4 && v23 == 3 ) /*0x10085949*/
{
sub_10095E40(a1: *v18); /*0x10085954*/
CWnd::UnlockRenderTarget(this: v19); /*0x1008595c*/
return v16; /*0x10085968*/
}
goto LABEL_60; /*0x10085949*/
}
if ( (unsigned int)v7 <= 0x100006 ) /*0x10085829*/
{
if ( v7 == (int (__cdecl *)(int, int))1048582 ) /*0x1008582b*/
{
CWnd::UnlockRenderTarget(this: v6); /*0x1008589c*/
return v24; /*0x100858a8*/
}
if ( v7 == (int (__cdecl *)(int, int))129 ) /*0x10085834*/
{
dword_1076F82C[v3] = *(_DWORD *)a3 >> 31; /*0x10085871*/
v13 = sub_1007D800(a1: v5, a2: v4, a3: 0x81u, a4: (unsigned __int8 *)a3); /*0x10085889*/
CWnd::UnlockRenderTarget(this: v14); /*0x1008588b*/
return v13; /*0x10085897*/
}
if ( v7 == (int (__cdecl *)(int, int))164 ) /*0x10085839*/
{
v11 = sub_1007D800(a1: v5, a2: v4, a3: 0xA4u, a4: (unsigned __int8 *)a3); /*0x1008584e*/
dword_1076F828[v3] = dword_1076F82C[v3]; /*0x10085859*/
CWnd::UnlockRenderTarget(this: v12); /*0x1008585f*/
return v11; /*0x1008586b*/
}
goto LABEL_55; /*0x10085839*/
}
if ( v7 == (int (__cdecl *)(int, int))286326896 ) /*0x100858af*/
{
v16 = sub_10095DE0(a1: 1536, a2: 112, a3: dword_1076F818[v3], a4: a3); /*0x100858c9*/
if ( v16 >= 0 ) /*0x100858d0*/
{
dword_1076F81C[v3] = *(_DWORD *)a3; /*0x100858d8*/
v17 = *(CWnd **)(a3 + 4); /*0x100858de*/
dword_1076F820[v3] = (int)v17; /*0x100858e1*/
dword_1076F824[v3] = *(_DWORD *)(a3 + 8); /*0x100858ea*/
CWnd::UnlockRenderTarget(this: v17); /*0x100858f0*/
return v16; /*0x100858fc*/
}
goto LABEL_60; /*0x100858d0*/
}
LABEL_55:
v20 = sub_1007D800(a1: v5, a2: v4, a3: (unsigned int)v7, a4: (unsigned __int8 *)a3); /*0x10085978*/
CWnd::UnlockRenderTarget(this: v21); /*0x10085988*/
return v20; /*0x10085994*/
}
if ( v7 == (int (__cdecl *)(int, int))286326898 ) /*0x10085970*/
{
v22 = sub_10095DE0(a1: dword_10363A28[4 * v5 + v5 + v4], a2: 114, a3: 0, a4: a3); /*0x100859cf*/
}
else if ( v7 == (int (__cdecl *)(int, int))286326899 ) /*0x10085973*/
{
v22 = sub_10095DE0(a1: dword_10363A28[4 * v5 + v5 + v4], a2: 115, a3: 0, a4: a3); /*0x100859bb*/
}
else
{
if ( v7 != (int (__cdecl *)(int, int))286326900 ) /*0x10085976*/
goto LABEL_55; /*0x10085976*/
v22 = sub_10095DE0(a1: dword_10363A28[4 * v5 + v5 + v4], a2: 116, a3: 0, a4: a3); /*0x100859a7*/
}
v16 = v22; /*0x100859d7*/
LABEL_60:
CWnd::UnlockRenderTarget(this: v15); /*0x100859d9*/
return v16; /*0x100859e5*/
}
v10 = (char *)v7 == (char *)((char *)&loc_10100004 + 1); /*0x100857df*/
}
LABEL_34:
if ( v10 ) /*0x10085807*/
goto LABEL_36; /*0x10085807*/
LABEL_35:
if ( a3 != 0 ) /*0x1008580b*/
goto LABEL_36; /*0x1008580b*/
LABEL_61:
CWnd::UnlockRenderTarget(this: v6); /*0x100859e6*/
return -2; /*0x1008571f*/
}
