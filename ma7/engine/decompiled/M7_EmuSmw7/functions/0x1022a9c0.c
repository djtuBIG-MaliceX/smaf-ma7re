// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022A9C0
// address: 0x1022a9c0
// end: 0x1022acf6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1022A9C0(int a1, int (__cdecl *a2)(int, int), int a3)
{
int v3; // ebp
int v4; // esi
int v5; // edi
CWnd *v6; // ecx
int (__usercall *v7)@<eax>(int@<eax>, _DWORD *, unsigned int); // edx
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

v3 = 11 * a1; /*0x1022a9c9*/
v4 = dword_1079035C[11 * a1]; /*0x1022a9cd*/
v5 = dword_10790358[11 * a1]; /*0x1022a9d4*/
v23 = 0; /*0x1022a9da*/
sub_10027E70(); /*0x1022a9e2*/
if ( byte_1078FF78 == 0 ) /*0x1022a9ee*/
goto LABEL_5; /*0x1022a9ee*/
if ( a1 <= 0 || a1 > 5 ) /*0x1022a9fb*/
goto LABEL_58; /*0x1022a9fb*/
v24 = dword_10790360[11 * a1]; /*0x1022aa0d*/
if ( sub_100E4E80(a1: a2, a2: dword_10790360[v3]) != 0 ) /*0x1022aa18*/
{
LABEL_5:
CWnd::UnlockRenderTarget(this: v6); /*0x1022aa1a*/
return -8; /*0x1022aa29*/
}
if ( v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))286327039 ) /*0x1022aa34*/
goto LABEL_32; /*0x1022aa34*/
if ( ((unsigned int)v7 < 0x80 || (unsigned int)v7 > 0xA4) /*0x1022aa56*/
&& v7 != (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))176
&& v7 != (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))178 )
{
if ( (unsigned int)v7 > 0x11110069 ) /*0x1022aa5e*/
{
if ( (unsigned int)v7 < 0x11110070 ) /*0x1022aa8a*/
goto LABEL_58; /*0x1022aa8a*/
v9 = (unsigned int)v7 <= 0x11110074; /*0x1022aa90*/
}
else
{
if ( (unsigned int)v7 >= 0x11110060 || v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))1048582 ) /*0x1022aa6e*/
goto LABEL_19; /*0x1022aa6e*/
if ( (unsigned int)v7 <= 0x11110026 ) /*0x1022aa76*/
goto LABEL_58; /*0x1022aa76*/
v9 = (unsigned int)v7 <= 0x1111002F; /*0x1022aa7c*/
}
if ( !v9 ) /*0x1022aa96*/
goto LABEL_58; /*0x1022aa96*/
}
LABEL_19:
if ( (v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))286326888 /*0x1022aaaf*/
|| v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))286326889)
&& v5 != 11 )
{
goto LABEL_58; /*0x1022aaaf*/
}
if ( (unsigned int)v7 <= 0x10100500 ) /*0x1022aabb*/
{
if ( v7 != (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))1048582 /*0x1022aad0*/
&& v7 != (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))128 )
{
v10 = v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))164; /*0x1022aad2*/
goto LABEL_31; /*0x1022aad5*/
}
LABEL_33:
if ( (unsigned int)v7 <= 0x11110071 ) /*0x1022ab17*/
{
if ( v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))286326897 ) /*0x1022ab1d*/
{
v18 = &dword_10697DB8[4 * v5 + v5 + v4]; /*0x1022ac0a*/
v16 = sub_1023B630(a1: *v18, a2: 113, a3: 0, a4: a3); /*0x1022ac20*/
sub_1023B700(a1: *v18, a2: 6, a3: (int)&v23); /*0x1022ac27*/
if ( v16 >= 0 && dword_10790360[v3] == 4 && v23 == 3 ) /*0x1022ac49*/
{
sub_1023B690(a1: *v18); /*0x1022ac54*/
CWnd::UnlockRenderTarget(this: v19); /*0x1022ac5c*/
return v16; /*0x1022ac68*/
}
goto LABEL_57; /*0x1022ac49*/
}
if ( (unsigned int)v7 <= 0x100006 ) /*0x1022ab29*/
{
if ( v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))1048582 ) /*0x1022ab2b*/
{
CWnd::UnlockRenderTarget(this: v6); /*0x1022ab9c*/
return v24; /*0x1022aba8*/
}
if ( v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))129 ) /*0x1022ab34*/
{
dword_10790380[v3] = *(_DWORD *)a3 >> 31; /*0x1022ab71*/
v13 = sub_10223920(a1: v5, a2: v4, a3: 0x81u, a4: (unsigned __int8 *)a3); /*0x1022ab89*/
CWnd::UnlockRenderTarget(this: v14); /*0x1022ab8b*/
return v13; /*0x1022ab97*/
}
if ( v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))164 ) /*0x1022ab39*/
{
v11 = sub_10223920(a1: v5, a2: v4, a3: 0xA4u, a4: (unsigned __int8 *)a3); /*0x1022ab4e*/
dword_1079037C[v3] = dword_10790380[v3]; /*0x1022ab59*/
CWnd::UnlockRenderTarget(this: v12); /*0x1022ab5f*/
return v11; /*0x1022ab6b*/
}
goto LABEL_52; /*0x1022ab39*/
}
if ( v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))286326896 ) /*0x1022abaf*/
{
v16 = sub_1023B630(a1: 1536, a2: 112, a3: dword_1079036C[v3], a4: a3); /*0x1022abc9*/
if ( v16 >= 0 ) /*0x1022abd0*/
{
dword_10790370[v3] = *(_DWORD *)a3; /*0x1022abd8*/
v17 = *(CWnd **)(a3 + 4); /*0x1022abde*/
dword_10790374[v3] = (int)v17; /*0x1022abe1*/
dword_10790378[v3] = *(_DWORD *)(a3 + 8); /*0x1022abea*/
CWnd::UnlockRenderTarget(this: v17); /*0x1022abf0*/
return v16; /*0x1022abfc*/
}
goto LABEL_57; /*0x1022abd0*/
}
LABEL_52:
v20 = sub_10223920(a1: v5, a2: v4, a3: (unsigned int)v7, a4: (unsigned __int8 *)a3); /*0x1022ac78*/
CWnd::UnlockRenderTarget(this: v21); /*0x1022ac88*/
return v20; /*0x1022ac94*/
}
if ( v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))286326898 ) /*0x1022ac70*/
{
v22 = sub_1023B630(a1: dword_10697DB8[4 * v5 + v5 + v4], a2: 114, a3: 0, a4: a3); /*0x1022accf*/
}
else if ( v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))286326899 ) /*0x1022ac73*/
{
v22 = sub_1023B630(a1: dword_10697DB8[4 * v5 + v5 + v4], a2: 115, a3: 0, a4: a3); /*0x1022acbb*/
}
else
{
if ( v7 != (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))286326900 ) /*0x1022ac76*/
goto LABEL_52; /*0x1022ac76*/
v22 = sub_1023B630(a1: dword_10697DB8[4 * v5 + v5 + v4], a2: 116, a3: 0, a4: a3); /*0x1022aca7*/
}
v16 = v22; /*0x1022acd7*/
LABEL_57:
CWnd::UnlockRenderTarget(this: v15); /*0x1022acd9*/
return v16; /*0x1022ace5*/
}
if ( (unsigned int)v7 > 0x11110050 ) /*0x1022aaed*/
{
v10 = v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))286326904; /*0x1022ab01*/
}
else
{
if ( v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))286326864 || v7 == sub_10100800 ) /*0x1022aaf7*/
goto LABEL_33; /*0x1022aaf7*/
v10 = v7 == (int (__usercall *)@<eax>(int@<eax>, _DWORD *, unsigned int))286326827; /*0x1022aaf9*/
}
LABEL_31:
if ( v10 ) /*0x1022ab07*/
goto LABEL_33; /*0x1022ab07*/
LABEL_32:
if ( a3 != 0 ) /*0x1022ab0b*/
goto LABEL_33; /*0x1022ab0b*/
LABEL_58:
CWnd::UnlockRenderTarget(this: v6); /*0x1022ace6*/
return -2; /*0x1022aa1f*/
}
