// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1015ACE0
// address: 0x1015ace0
// end: 0x1015b15f
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1015ACE0()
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
int *v9; // ebx
int v10; // eax
CWnd *v11; // ecx
char v12; // al
void (__cdecl *v13)(int, int); // edi
_BYTE *v14; // eax
int k; // ecx
_BYTE *v16; // eax
int m; // ecx
int v18; // edi
int result; // eax
char *v20; // ecx
char v21; // al
void *v22; // eax
int v23; // ecx
int v24; // eax
char v25; // al
char *v26; // ecx
void *v27; // eax
int v28; // ecx
int v29; // eax
int v30; // eax
void (__cdecl *v31)(int, int); // edi
char *v32; // esi
int j; // edi
char v34; // al
bool v35; // cf
int v36; // [esp-4h] [ebp-28h]
int v37; // [esp+0h] [ebp-24h]
int v38; // [esp+4h] [ebp-20h]
void *v39; // [esp+10h] [ebp-14h] BYREF
int v40; // [esp+14h] [ebp-10h]
int v41; // [esp+18h] [ebp-Ch]
int i; // [esp+1Ch] [ebp-8h]
int v43; // [esp+20h] [ebp-4h]

v0 = 0; /*0x1015ace5*/
v39 = nullptr; /*0x1015ace9*/
v40 = 0; /*0x1015aced*/
v1 = (char *)&unk_109DB0D0; /*0x1015acf1*/
v43 = 0; /*0x1015acf6*/
do /*0x1015b13b*/
{
v41 = (unsigned __int8)byte_104FD524[v0]; /*0x1015ad0d*/
v2 = (char *)dword_109F20EC + 140 * v41; /*0x1015ad1b*/
if ( *((_DWORD *)v2 + 1) == 2 ) /*0x1015ad20*/
{
if ( *(_DWORD *)v2 != 4 ) /*0x1015ad25*/
goto LABEL_68; /*0x1015ad25*/
if ( v2[12] == 20 ) /*0x1015ad2f*/
{
v3 = *((void (__cdecl **)(int, int))v2 + 23); /*0x1015ad31*/
if ( v3 != nullptr ) /*0x1015ad36*/
{
CWnd::UnlockRenderTarget(this: dword_109F20EC); /*0x1015ad38*/
v3(a1: v0 | 0x100, a2: 122); /*0x1015ad47*/
sub_1014ABF0(); /*0x1015ad4c*/
}
}
}
if ( *(_DWORD *)v2 == 4 ) /*0x1015ad54*/
{
v4 = (CWnd *)(5 * *((_DWORD *)v2 + 1)); /*0x1015ad5d*/
if ( off_104FEC38[10 * *((_DWORD *)v2 + 1)] != nullptr ) /*0x1015ad69*/
{
v5 = *((_DWORD *)v2 + 31); /*0x1015ad6f*/
if ( v5 != 0 ) /*0x1015ad74*/
*((_DWORD *)v2 + 31) = v5 - 1; /*0x1015ad77*/
LOBYTE(v4) = v2[42]; /*0x1015ad80*/
v6 = *((_DWORD *)v2 + 15) + *((_DWORD *)v2 + 17); /*0x1015ad83*/
*((_DWORD *)v2 + 17) = v6; /*0x1015ad88*/
if ( ((unsigned __int8)v4 & 1) != 0 && v6 >= *((_DWORD *)v2 + 19) ) /*0x1015ad92*/
{
v7 = *((void (__cdecl **)(int, int))v2 + 23); /*0x1015ad94*/
if ( v7 != nullptr ) /*0x1015ad99*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x1015ad9b*/
v7(a1: v0 | 0x100, a2: 123); /*0x1015adaa*/
sub_1014ABF0(); /*0x1015adaf*/
}
v2[42] &= ~1u; /*0x1015adb4*/
}
if ( *((_DWORD *)v2 + 31) == 0 ) /*0x1015adbd*/
{
v8 = v0 | 0x100; /*0x1015adc5*/
for ( i = v0 | 0x100; ; v8 = i ) /*0x1015adca*/
{
if ( sub_10156940( /*0x1015ae03*/
a1: v8,
a2: *((_DWORD *)v2 + 30),
a3: -1,
a4: *((_DWORD *)v2 + 32),
a5: *((_DWORD *)v2 + 33),
a6: *((_DWORD *)v2 + 34)) < 0 )
{
*((_DWORD *)v2 + 31) = 0; /*0x1015b14b*/
*((_DWORD *)v2 + 30) = 27; /*0x1015b14e*/
*((_DWORD *)v2 + 33) = 0; /*0x1015b154*/
return 0; /*0x1015b149*/
}
v9 = &dword_109F20F0[2 * v41]; /*0x1015ae17*/
v10 = ((int (__cdecl *)(int *, char *, int, int))off_104FEC38[10 * *((_DWORD *)v2 + 1)])( /*0x1015ae1f*/
a1: v9,
a2: v2 + 120,
a3: v37,
a4: v38);
if ( v10 < 0 ) /*0x1015ae2b*/
goto LABEL_67; /*0x1015ae2b*/
if ( v10 == 0 ) /*0x1015ae31*/
break; /*0x1015ae31*/
LABEL_57:
if ( *((_DWORD *)v2 + 31) != 0 ) /*0x1015b06f*/
goto LABEL_67; /*0x1015b06f*/
}
if ( v2[13] != 0 ) /*0x1015ae3c*/
{
v12 = v2[14]; /*0x1015ae3e*/
if ( v12 != 0 ) /*0x1015ae43*/
v2[14] = v12 - 1; /*0x1015ae47*/
if ( v2[14] == 0 ) /*0x1015ae4f*/
{
v31 = *((void (__cdecl **)(int, int))v2 + 23); /*0x1015b07a*/
if ( v31 != nullptr ) /*0x1015b07f*/
{
CWnd::UnlockRenderTarget(this: v11); /*0x1015b081*/
v31(a1: i, a2: 127); /*0x1015b08d*/
sub_1014ABF0(); /*0x1015b092*/
}
v2[14] = v2[13]; /*0x1015b09a*/
*(_DWORD *)v2 = 3; /*0x1015b09d*/
*((_DWORD *)v2 + 31) = 0; /*0x1015b0a5*/
*((_DWORD *)v2 + 30) = 27; /*0x1015b0a8*/
*((_DWORD *)v2 + 33) = 0; /*0x1015b0af*/
v32 = v2 + 54; /*0x1015b0b5*/
for ( j = 4; j != 0; --j ) /*0x1015b0b8*/
{
v34 = *v32; /*0x1015b0c2*/
if ( *v32 != 0 ) /*0x1015b0c6*/
{
*(_DWORD *)dword_109DB0C8 &= ~(256 << (v34 & 3)); /*0x1015b0ea*/
sub_1018B260(a1: 1, a2: 165, a3: v34 & 3, a4: 0); /*0x1015b0ec*/
}
++v32; /*0x1015b0f4*/
}
if ( (*(_DWORD *)dword_109DB0C8 & (1 << v40)) != 0 ) /*0x1015b10d*/
{
*(_DWORD *)dword_109DB0C8 &= ~(1 << v40); /*0x1015b113*/
sub_10166A10(); /*0x1015b115*/
}
LABEL_67:
v0 = v40; /*0x1015b11a*/
goto LABEL_68; /*0x1015b11a*/
}
}
v13 = *((void (__cdecl **)(int, int))v2 + 23); /*0x1015ae55*/
if ( v13 != nullptr ) /*0x1015ae5a*/
{
CWnd::UnlockRenderTarget(this: v11); /*0x1015ae5c*/
v13(a1: i, a2: 126); /*0x1015ae68*/
sub_1014ABF0(); /*0x1015ae6d*/
}
sub_1004DE10(a1: (int)v1); /*0x1015ae73*/
if ( ((int (__cdecl *)(int *, _DWORD, char *, int))off_104FEC34[10 * *((_DWORD *)v2 + 1)])( /*0x1015ae8e*/
a1: v9,
a2: 0,
a3: v1,
a4: v36) < 0 )
goto LABEL_67; /*0x1015ae8e*/
if ( (v2[46] & 1) == 0 ) /*0x1015ae98*/
{
v14 = v1 + 8; /*0x1015ae9a*/
for ( k = 32; k != 0; --k ) /*0x1015ae9d*/
{
*v14 = 0; /*0x1015aea2*/
v14 += 26; /*0x1015aea5*/
}
}
if ( (v2[46] & 2) == 0 ) /*0x1015aeaf*/
{
v16 = v1 + 9; /*0x1015aeb1*/
for ( m = 32; m != 0; --m ) /*0x1015aeb4*/
{
*v16 = 0; /*0x1015aec0*/
v16 += 26; /*0x1015aec3*/
}
}
v18 = v40; /*0x1015aec9*/
result = sub_10158E60(a1: (int)v1, a2: (int)v2, a3: 1, a4: 1, a5: v40); /*0x1015aed5*/
if ( result < 0 ) /*0x1015aedf*/
return result; /*0x1015aedf*/
if ( v2[58] == 1 ) /*0x1015aee9*/
{
v20 = (char *)(552 * v41 + dword_109F20E8 + 32); /*0x1015aefe*/
v21 = v1[6]; /*0x1015af02*/
if ( *v20 != v21 ) /*0x1015af07*/
{
*v20 = v21; /*0x1015af0b*/
if ( v21 == -1 ) /*0x1015af0d*/
{
v22 = &unk_104FEBF8; /*0x1015af0f*/
v39 = &unk_104FEBF8; /*0x1015af14*/
v23 = 3; /*0x1015af18*/
goto LABEL_44; /*0x1015af1d*/
}
if ( v21 == -2 ) /*0x1015af21*/
{
v22 = &unk_104FEBB8; /*0x1015af23*/
v39 = &unk_104FEBB8; /*0x1015af28*/
v23 = 3; /*0x1015af2c*/
goto LABEL_44; /*0x1015af31*/
}
v24 = ((int (__cdecl *)(int *, int, _DWORD, void **))off_104FEC30[10 * *((_DWORD *)v2 + 1)])( /*0x1015af49*/
a1: v9,
a2: 257,
a3: (unsigned __int8)v1[6],
a4: &v39);
v23 = 0x7FFFFFFF; /*0x1015af55*/
if ( v24 >= 0 ) /*0x1015af5a*/
{
v22 = v39; /*0x1015af5c*/
if ( v39 != nullptr ) /*0x1015af62*/
LABEL_44:
sub_10189500(a1: 0, a2: 131358, a3: v23, a4: v22); /*0x1015af64*/
}
}
}
if ( v2[59] == 1 ) /*0x1015af79*/
{
v25 = v1[7]; /*0x1015af8f*/
v26 = (char *)(552 * v41 + dword_109F20E8 + 33); /*0x1015af92*/
if ( *v26 != v25 ) /*0x1015af98*/
{
*v26 = v25; /*0x1015af9c*/
if ( v25 == -1 ) /*0x1015af9e*/
{
v27 = &unk_104FEBF8; /*0x1015afa0*/
v39 = &unk_104FEBF8; /*0x1015afa5*/
v28 = 3; /*0x1015afa9*/
goto LABEL_53; /*0x1015afae*/
}
if ( v25 == -2 ) /*0x1015afb2*/
{
v27 = &unk_104FEBD8; /*0x1015afb4*/
v39 = &unk_104FEBD8; /*0x1015afb9*/
v28 = 3; /*0x1015afbd*/
goto LABEL_53; /*0x1015afc2*/
}
v29 = ((int (__cdecl *)(int *, int, _DWORD, void **))off_104FEC30[10 * *((_DWORD *)v2 + 1)])( /*0x1015afda*/
a1: v9,
a2: 257,
a3: (unsigned __int8)v1[7],
a4: &v39);
v28 = 0x7FFFFFFF; /*0x1015afe6*/
if ( v29 >= 0 ) /*0x1015afeb*/
{
v27 = v39; /*0x1015afed*/
if ( v39 != nullptr ) /*0x1015aff3*/
LABEL_53:
sub_10189500(a1: 0, a2: 131390, a3: v28, a4: v27); /*0x1015aff5*/
}
}
}
sub_10017EB0(a1: (int)v1, a2: (int)v2); /*0x1015b00a*/
v30 = sub_10183E30(a1: v18, a2: -1, a3: v2[58] & 1, a4: v2[59] & 1, a5: v1, a6: *((_DWORD *)v2 + 24)); /*0x1015b029*/
result = sub_10165180(a1: *((_DWORD *)v2 + 24), a2: v30); /*0x1015b033*/
if ( result < 0 ) /*0x1015b03d*/
return result; /*0x1015b03d*/
if ( ((int (__cdecl *)(int *, char *, int, int))off_104FEC38[10 * *((_DWORD *)v2 + 1)])( /*0x1015b05a*/
a1: v9,
a2: v2 + 120,
a3: v37,
a4: v38) < 0 )
goto LABEL_67; /*0x1015b05a*/
*((_DWORD *)v2 + 17) = 0; /*0x1015b060*/
++*((_DWORD *)v2 + 31); /*0x1015b067*/
goto LABEL_57; /*0x1015b067*/
}
}
}
LABEL_68:
result = v43 + 920; /*0x1015b11e*/
++v0; /*0x1015b127*/
v1 += 920; /*0x1015b128*/
v35 = (unsigned int)(v43 + 920) < 0xE60; /*0x1015b12e*/
v40 = v0; /*0x1015b133*/
v43 += 920; /*0x1015b137*/
}
while ( v35 ); /*0x1015b13b*/
return result; /*0x1015b141*/
}
