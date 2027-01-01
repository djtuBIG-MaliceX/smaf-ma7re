// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10231F00
// address: 0x10231f00
// end: 0x1023237f
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10231F00()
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
int v9; // eax
CWnd *v10; // ecx
char v11; // al
void (__cdecl *v12)(int, int); // edi
_BYTE *v13; // eax
int j; // ecx
_BYTE *v15; // eax
int k; // ecx
int result; // eax
char *v18; // ecx
char v19; // al
void *v20; // eax
int v21; // ecx
int v22; // eax
char v23; // al
char *v24; // ecx
void *v25; // eax
int v26; // ecx
int v27; // eax
int v28; // eax
void (__cdecl *v29)(int, int); // edi
char *v30; // esi
int i; // edi
char v32; // al
bool v33; // cf
void *v34; // [esp+10h] [ebp-14h]
int v35; // [esp+14h] [ebp-10h]
int v36; // [esp+18h] [ebp-Ch]
int v37; // [esp+1Ch] [ebp-8h]
int v38; // [esp+20h] [ebp-4h]

v0 = 0; /*0x10231f05*/
v34 = nullptr; /*0x10231f09*/
v35 = 0; /*0x10231f0d*/
v1 = (char *)&unk_10A75C58; /*0x10231f11*/
v38 = 0; /*0x10231f16*/
do /*0x1023235b*/
{
v36 = (unsigned __int8)byte_10698124[v0]; /*0x10231f2d*/
v2 = (char *)dword_10A8CC74 + 140 * v36; /*0x10231f3b*/
if ( *((_DWORD *)v2 + 1) == 2 ) /*0x10231f40*/
{
if ( *(_DWORD *)v2 != 4 ) /*0x10231f45*/
goto LABEL_68; /*0x10231f45*/
if ( v2[12] == 20 ) /*0x10231f4f*/
{
v3 = *((void (__cdecl **)(int, int))v2 + 23); /*0x10231f51*/
if ( v3 != nullptr ) /*0x10231f56*/
{
CWnd::UnlockRenderTarget(this: dword_10A8CC74); /*0x10231f58*/
v3(a1: v0 | 0x100, a2: 122); /*0x10231f67*/
sub_1014ABF0(); /*0x10231f6c*/
}
}
}
if ( *(_DWORD *)v2 == 4 ) /*0x10231f74*/
{
v4 = (CWnd *)(5 * *((_DWORD *)v2 + 1)); /*0x10231f7d*/
if ( off_10699838[10 * *((_DWORD *)v2 + 1)] != nullptr ) /*0x10231f89*/
{
v5 = *((_DWORD *)v2 + 31); /*0x10231f8f*/
if ( v5 != 0 ) /*0x10231f94*/
*((_DWORD *)v2 + 31) = v5 - 1; /*0x10231f97*/
LOBYTE(v4) = v2[42]; /*0x10231fa0*/
v6 = *((_DWORD *)v2 + 15) + *((_DWORD *)v2 + 17); /*0x10231fa3*/
*((_DWORD *)v2 + 17) = v6; /*0x10231fa8*/
if ( ((unsigned __int8)v4 & 1) != 0 && v6 >= *((_DWORD *)v2 + 19) ) /*0x10231fb2*/
{
v7 = *((void (__cdecl **)(int, int))v2 + 23); /*0x10231fb4*/
if ( v7 != nullptr ) /*0x10231fb9*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x10231fbb*/
v7(a1: v0 | 0x100, a2: 123); /*0x10231fca*/
sub_1014ABF0(); /*0x10231fcf*/
}
v2[42] &= ~1u; /*0x10231fd4*/
}
if ( *((_DWORD *)v2 + 31) == 0 ) /*0x10231fdd*/
{
v8 = v0 | 0x100; /*0x10231fe5*/
v37 = v0 | 0x100; /*0x10231fea*/
while ( 1 ) /*0x10232000*/
{
if ( sub_1022D2A0( /*0x10232023*/
a1: v8,
a2: *((_DWORD *)v2 + 30),
a3: -1,
a4: *((_DWORD *)v2 + 32),
a5: *((_DWORD *)v2 + 33),
a6: *((_DWORD *)v2 + 34)) < 0 )
{
*((_DWORD *)v2 + 31) = 0; /*0x1023236b*/
*((_DWORD *)v2 + 30) = 27; /*0x1023236e*/
*((_DWORD *)v2 + 33) = 0; /*0x10232374*/
return 0; /*0x10232369*/
}
v9 = off_10699838[10 * *((_DWORD *)v2 + 1)](); /*0x1023203f*/
if ( v9 < 0 ) /*0x1023204b*/
goto LABEL_67; /*0x1023204b*/
if ( v9 == 0 ) /*0x10232051*/
break; /*0x10232051*/
LABEL_57:
if ( *((_DWORD *)v2 + 31) != 0 ) /*0x1023228f*/
goto LABEL_67; /*0x1023228f*/
v8 = v0 | 0x100; /*0x10231ff0*/
}
if ( v2[13] != 0 ) /*0x1023205c*/
{
v11 = v2[14]; /*0x1023205e*/
if ( v11 != 0 ) /*0x10232063*/
v2[14] = v11 - 1; /*0x10232067*/
if ( v2[14] == 0 ) /*0x1023206f*/
{
v29 = *((void (__cdecl **)(int, int))v2 + 23); /*0x1023229a*/
if ( v29 != nullptr ) /*0x1023229f*/
{
CWnd::UnlockRenderTarget(this: v10); /*0x102322a1*/
v29(a1: v37, a2: 127); /*0x102322ad*/
sub_1014ABF0(); /*0x102322b2*/
}
v2[14] = v2[13]; /*0x102322ba*/
*(_DWORD *)v2 = 3; /*0x102322bd*/
*((_DWORD *)v2 + 31) = 0; /*0x102322c5*/
*((_DWORD *)v2 + 30) = 27; /*0x102322c8*/
*((_DWORD *)v2 + 33) = 0; /*0x102322cf*/
v30 = v2 + 54; /*0x102322d5*/
for ( i = 4; i != 0; --i ) /*0x102322d8*/
{
v32 = *v30; /*0x102322e2*/
if ( *v30 != 0 ) /*0x102322e6*/
{
*(_DWORD *)dword_10A75C50 &= ~(256 << (v32 & 3)); /*0x1023230a*/
sub_10260BF0(a1: 1, a2: 165, a3: v32 & 3, a4: 0); /*0x1023230c*/
}
++v30; /*0x10232314*/
}
if ( (*(_DWORD *)dword_10A75C50 & (1 << v35)) != 0 ) /*0x1023232d*/
{
*(_DWORD *)dword_10A75C50 &= ~(1 << v35); /*0x10232333*/
sub_1023D280(); /*0x10232335*/
}
LABEL_67:
v0 = v35; /*0x1023233a*/
goto LABEL_68; /*0x1023233a*/
}
}
v12 = *((void (__cdecl **)(int, int))v2 + 23); /*0x10232075*/
if ( v12 != nullptr ) /*0x1023207a*/
{
CWnd::UnlockRenderTarget(this: v10); /*0x1023207c*/
v12(a1: v37, a2: 126); /*0x10232088*/
sub_1014ABF0(); /*0x1023208d*/
}
sub_1004DE10(a1: (int)v1); /*0x10232093*/
if ( off_10699834[10 * *((_DWORD *)v2 + 1)]() < 0 ) /*0x102320ae*/
goto LABEL_67; /*0x102320ae*/
if ( (v2[46] & 1) == 0 ) /*0x102320b8*/
{
v13 = v1 + 8; /*0x102320ba*/
for ( j = 32; j != 0; --j ) /*0x102320bd*/
{
*v13 = 0; /*0x102320c2*/
v13 += 26; /*0x102320c5*/
}
}
if ( (v2[46] & 2) == 0 ) /*0x102320cf*/
{
v15 = v1 + 9; /*0x102320d1*/
for ( k = 32; k != 0; --k ) /*0x102320d4*/
{
*v15 = 0; /*0x102320e0*/
v15 += 26; /*0x102320e3*/
}
}
result = sub_1022F7C0(a1: (int)v1, a2: (int)v2, a3: 1, a4: 1, a5: v35); /*0x102320f5*/
if ( result < 0 ) /*0x102320ff*/
return result; /*0x102320ff*/
if ( v2[58] == 1 ) /*0x10232109*/
{
v18 = (char *)(552 * v36 + dword_10A8CC70 + 32); /*0x1023211e*/
v19 = v1[6]; /*0x10232122*/
if ( *v18 != v19 ) /*0x10232127*/
{
*v18 = v19; /*0x1023212b*/
if ( v19 == -1 ) /*0x1023212d*/
{
v20 = &unk_106997F8; /*0x1023212f*/
v34 = &unk_106997F8; /*0x10232134*/
v21 = 3; /*0x10232138*/
goto LABEL_44; /*0x1023213d*/
}
if ( v19 == -2 ) /*0x10232141*/
{
v20 = &unk_106997B8; /*0x10232143*/
v34 = &unk_106997B8; /*0x10232148*/
v21 = 3; /*0x1023214c*/
goto LABEL_44; /*0x10232151*/
}
v22 = off_10699830[10 * *((_DWORD *)v2 + 1)](); /*0x10232169*/
v21 = 0x7FFFFFFF; /*0x10232175*/
if ( v22 >= 0 ) /*0x1023217a*/
{
v20 = v34; /*0x1023217c*/
if ( v34 != nullptr ) /*0x10232182*/
LABEL_44:
sub_1025EE50(a1: 0, a2: 131358, a3: v21, a4: v20); /*0x10232184*/
}
}
}
if ( v2[59] == 1 ) /*0x10232199*/
{
v23 = v1[7]; /*0x102321af*/
v24 = (char *)(552 * v36 + dword_10A8CC70 + 33); /*0x102321b2*/
if ( *v24 != v23 ) /*0x102321b8*/
{
*v24 = v23; /*0x102321bc*/
if ( v23 == -1 ) /*0x102321be*/
{
v25 = &unk_106997F8; /*0x102321c0*/
v34 = &unk_106997F8; /*0x102321c5*/
v26 = 3; /*0x102321c9*/
goto LABEL_53; /*0x102321ce*/
}
if ( v23 == -2 ) /*0x102321d2*/
{
v25 = &unk_106997D8; /*0x102321d4*/
v34 = &unk_106997D8; /*0x102321d9*/
v26 = 3; /*0x102321dd*/
goto LABEL_53; /*0x102321e2*/
}
v27 = off_10699830[10 * *((_DWORD *)v2 + 1)](); /*0x102321fa*/
v26 = 0x7FFFFFFF; /*0x10232206*/
if ( v27 >= 0 ) /*0x1023220b*/
{
v25 = v34; /*0x1023220d*/
if ( v34 != nullptr ) /*0x10232213*/
LABEL_53:
sub_1025EE50(a1: 0, a2: 131390, a3: v26, a4: v25); /*0x10232215*/
}
}
}
sub_10017EB0(a1: (int)v1, a2: (int)v2); /*0x1023222a*/
v28 = sub_102596D0(a1: v35, a2: -1, a3: v2[58] & 1, a4: v2[59] & 1, a5: v1, a6: *((_DWORD *)v2 + 24)); /*0x10232249*/
result = sub_1023B900(a1: *((_DWORD *)v2 + 24), a2: v28); /*0x10232253*/
if ( result < 0 ) /*0x1023225d*/
return result; /*0x1023225d*/
if ( off_10699838[10 * *((_DWORD *)v2 + 1)]() < 0 ) /*0x1023227a*/
goto LABEL_67; /*0x1023227a*/
*((_DWORD *)v2 + 17) = 0; /*0x10232280*/
++*((_DWORD *)v2 + 31); /*0x10232287*/
goto LABEL_57; /*0x10232287*/
}
}
}
LABEL_68:
result = v38 + 920; /*0x1023233e*/
++v0; /*0x10232347*/
v1 += 920; /*0x10232348*/
v33 = (unsigned int)(v38 + 920) < 0xE60; /*0x1023234e*/
v35 = v0; /*0x10232353*/
v38 += 920; /*0x10232357*/
}
while ( v33 ); /*0x1023235b*/
return result; /*0x10232361*/
}
