// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10012F00
// address: 0x10012f00
// end: 0x10013237
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10012F00(int a1, int a2, int a3)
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

v3 = 11 * a1; /*0x10012f09*/
v4 = dword_10767530[11 * a1]; /*0x10012f0d*/
v5 = dword_1076752C[11 * a1]; /*0x10012f14*/
v23 = 0; /*0x10012f1a*/
sub_10027E70(); /*0x10012f22*/
if ( byte_10767140 == 0 ) /*0x10012f2e*/
goto LABEL_5; /*0x10012f2e*/
if ( a1 <= 0 || a1 > 5 ) /*0x10012f3b*/
goto LABEL_61; /*0x10012f3b*/
v24 = dword_10767534[11 * a1]; /*0x10012f4d*/
if ( sub_100E4E80(a1: dword_10767534[v3]) != 0 ) /*0x10012f58*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v6); /*0x10012f5a*/
return -8; /*0x10012f69*/
}
if ( v7 == (int (__cdecl *)(int, int))286327039 ) /*0x10012f74*/
goto LABEL_35; /*0x10012f74*/
if ( ((unsigned int)v7 < 0x80 || (unsigned int)v7 > 0xA4) /*0x10012f96*/
&& v7 != (int (__cdecl *)(int, int))176
&& v7 != (int (__cdecl *)(int, int))178 )
{
if ( (unsigned int)v7 > 0x11110069 ) /*0x10012f9e*/
{
if ( (unsigned int)v7 < 0x11110070 ) /*0x10012fca*/
goto LABEL_61; /*0x10012fca*/
v9 = (unsigned int)v7 <= 0x11110074; /*0x10012fd0*/
}
else
{
if ( (unsigned int)v7 >= 0x11110060 || v7 == (int (__cdecl *)(int, int))1048582 ) /*0x10012fae*/
goto LABEL_19; /*0x10012fae*/
if ( (unsigned int)v7 <= 0x11110026 ) /*0x10012fb6*/
goto LABEL_61; /*0x10012fb6*/
v9 = (unsigned int)v7 <= 0x1111002F; /*0x10012fbc*/
}
if ( !v9 ) /*0x10012fd6*/
goto LABEL_61; /*0x10012fd6*/
}
LABEL_19:
if ( (v7 == (int (__cdecl *)(int, int))286326888 || v7 == (int (__cdecl *)(int, int))286326889) && v5 != 11 ) /*0x10012fef*/
goto LABEL_61; /*0x10012fef*/
if ( (char *)v7 > (char *)((char *)&loc_101004FC + 4) ) /*0x10012ffb*/
{
if ( (unsigned int)v7 > 0x11110050 ) /*0x1001302d*/
{
v10 = v7 == (int (__cdecl *)(int, int))286326904; /*0x10013041*/
}
else
{
if ( v7 == (int (__cdecl *)(int, int))286326864 || v7 == sub_10100800 ) /*0x10013037*/
goto LABEL_36; /*0x10013037*/
v10 = v7 == (int (__cdecl *)(int, int))286326827; /*0x10013039*/
}
}
else
{
if ( (char *)v7 == (char *)((char *)&loc_101004FC + 4) ) /*0x10012ffd*/
goto LABEL_36; /*0x10012ffd*/
if ( (unsigned int)v7 <= 0x100006 ) /*0x10013005*/
{
if ( v7 != (int (__cdecl *)(int, int))1048582 && v7 != (int (__cdecl *)(int, int))128 ) /*0x10013010*/
{
v10 = v7 == (int (__cdecl *)(int, int))164; /*0x10013012*/
goto LABEL_34; /*0x10013015*/
}
LABEL_36:
if ( (unsigned int)v7 <= 0x11110071 ) /*0x10013057*/
{
if ( v7 == (int (__cdecl *)(int, int))286326897 ) /*0x1001305d*/
{
v18 = &dword_102957B8[4 * v5 + v5 + v4]; /*0x1001314a*/
v16 = sub_10023610(a1: *v18, a2: 113, a3: 0, a4: a3); /*0x10013160*/
sub_100236E0(a1: *v18, a2: 6, a3: (int)&v23); /*0x10013167*/
if ( v16 >= 0 && dword_10767534[v3] == 4 && v23 == 3 ) /*0x10013189*/
{
sub_10023670(a1: *v18); /*0x10013194*/
CWnd::UnlockRenderTarget(this: v19); /*0x1001319c*/
return v16; /*0x100131a8*/
}
goto LABEL_60; /*0x10013189*/
}
if ( (unsigned int)v7 <= 0x100006 ) /*0x10013069*/
{
if ( v7 == (int (__cdecl *)(int, int))1048582 ) /*0x1001306b*/
{
CWnd::UnlockRenderTarget(this: v6); /*0x100130dc*/
return v24; /*0x100130e8*/
}
if ( v7 == (int (__cdecl *)(int, int))129 ) /*0x10013074*/
{
dword_10767554[v3] = *(_DWORD *)a3 >> 31; /*0x100130b1*/
v13 = sub_1000B170(a1: (char *)0x81, a2: v4, a3: v5, a4: (unsigned __int8 *)a3); /*0x100130c9*/
CWnd::UnlockRenderTarget(this: v14); /*0x100130cb*/
return v13; /*0x100130d7*/
}
if ( v7 == (int (__cdecl *)(int, int))164 ) /*0x10013079*/
{
v11 = sub_1000B170(a1: (char *)0xA4, a2: v4, a3: v5, a4: (unsigned __int8 *)a3); /*0x1001308e*/
dword_10767550[v3] = dword_10767554[v3]; /*0x10013099*/
CWnd::UnlockRenderTarget(this: v12); /*0x1001309f*/
return v11; /*0x100130ab*/
}
goto LABEL_55; /*0x10013079*/
}
if ( v7 == (int (__cdecl *)(int, int))286326896 ) /*0x100130ef*/
{
v16 = sub_10023610(a1: 1536, a2: 112, a3: dword_10767540[v3], a4: a3); /*0x10013109*/
if ( v16 >= 0 ) /*0x10013110*/
{
dword_10767544[v3] = *(_DWORD *)a3; /*0x10013118*/
v17 = *(CWnd **)(a3 + 4); /*0x1001311e*/
dword_10767548[v3] = (int)v17; /*0x10013121*/
dword_1076754C[v3] = *(_DWORD *)(a3 + 8); /*0x1001312a*/
CWnd::UnlockRenderTarget(this: v17); /*0x10013130*/
return v16; /*0x1001313c*/
}
goto LABEL_60; /*0x10013110*/
}
LABEL_55:
v20 = sub_1000B170(a1: (char *)v7, a2: v4, a3: v5, a4: (unsigned __int8 *)a3); /*0x100131b8*/
CWnd::UnlockRenderTarget(this: v21); /*0x100131c9*/
return v20; /*0x100131d5*/
}
if ( v7 == (int (__cdecl *)(int, int))286326898 ) /*0x100131b0*/
{
v22 = sub_10023610(a1: dword_102957B8[4 * v5 + v5 + v4], a2: 114, a3: 0, a4: a3); /*0x10013210*/
}
else if ( v7 == (int (__cdecl *)(int, int))286326899 ) /*0x100131b3*/
{
v22 = sub_10023610(a1: dword_102957B8[4 * v5 + v5 + v4], a2: 115, a3: 0, a4: a3); /*0x100131fc*/
}
else
{
if ( v7 != (int (__cdecl *)(int, int))286326900 ) /*0x100131b6*/
goto LABEL_55; /*0x100131b6*/
v22 = sub_10023610(a1: dword_102957B8[4 * v5 + v5 + v4], a2: 116, a3: 0, a4: a3); /*0x100131e8*/
}
v16 = v22; /*0x10013218*/
LABEL_60:
CWnd::UnlockRenderTarget(this: v15); /*0x1001321a*/
return v16; /*0x10013226*/
}
v10 = (char *)v7 == (char *)((char *)&loc_10100004 + 1); /*0x1001301f*/
}
LABEL_34:
if ( v10 ) /*0x10013047*/
goto LABEL_36; /*0x10013047*/
LABEL_35:
if ( a3 != 0 ) /*0x1001304b*/
goto LABEL_36; /*0x1001304b*/
LABEL_61:
CWnd::UnlockRenderTarget(this: v6); /*0x10013227*/
return -2; /*0x10012f5f*/
}
