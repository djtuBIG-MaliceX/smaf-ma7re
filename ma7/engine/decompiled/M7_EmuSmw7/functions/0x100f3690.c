// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F3690
// address: 0x100f3690
// end: 0x100f3b0f
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100F3690()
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

v0 = 0; /*0x100f3695*/
v39 = nullptr; /*0x100f3699*/
v40 = 0; /*0x100f369d*/
v1 = (char *)&unk_1099AE68; /*0x100f36a1*/
v43 = 0; /*0x100f36a6*/
do /*0x100f3aeb*/
{
v41 = (unsigned __int8)byte_1043095C[v0]; /*0x100f36bd*/
v2 = (char *)dword_109B1E84 + 140 * v41; /*0x100f36cb*/
if ( *((_DWORD *)v2 + 1) == 2 ) /*0x100f36d0*/
{
if ( *(_DWORD *)v2 != 4 ) /*0x100f36d5*/
goto LABEL_68; /*0x100f36d5*/
if ( v2[12] == 20 ) /*0x100f36df*/
{
v3 = *((void (__cdecl **)(int, int))v2 + 23); /*0x100f36e1*/
if ( v3 != nullptr ) /*0x100f36e6*/
{
CWnd::UnlockRenderTarget(this: dword_109B1E84); /*0x100f36e8*/
v3(a1: v0 | 0x100, a2: 122); /*0x100f36f7*/
sub_1014ABF0(); /*0x100f36fc*/
}
}
}
if ( *(_DWORD *)v2 == 4 ) /*0x100f3704*/
{
v4 = (CWnd *)(5 * *((_DWORD *)v2 + 1)); /*0x100f370d*/
if ( off_10432070[10 * *((_DWORD *)v2 + 1)] != nullptr ) /*0x100f3719*/
{
v5 = *((_DWORD *)v2 + 31); /*0x100f371f*/
if ( v5 != 0 ) /*0x100f3724*/
*((_DWORD *)v2 + 31) = v5 - 1; /*0x100f3727*/
LOBYTE(v4) = v2[42]; /*0x100f3730*/
v6 = *((_DWORD *)v2 + 15) + *((_DWORD *)v2 + 17); /*0x100f3733*/
*((_DWORD *)v2 + 17) = v6; /*0x100f3738*/
if ( ((unsigned __int8)v4 & 1) != 0 && v6 >= *((_DWORD *)v2 + 19) ) /*0x100f3742*/
{
v7 = *((void (__cdecl **)(int, int))v2 + 23); /*0x100f3744*/
if ( v7 != nullptr ) /*0x100f3749*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x100f374b*/
v7(a1: v0 | 0x100, a2: 123); /*0x100f375a*/
sub_1014ABF0(); /*0x100f375f*/
}
v2[42] &= ~1u; /*0x100f3764*/
}
if ( *((_DWORD *)v2 + 31) == 0 ) /*0x100f376d*/
{
v8 = v0 | 0x100; /*0x100f3775*/
for ( i = v0 | 0x100; ; v8 = i ) /*0x100f377a*/
{
if ( sub_100EF2E0( /*0x100f37b3*/
a1: v8,
a2: *((_DWORD *)v2 + 30),
a3: -1,
a4: *((_DWORD *)v2 + 32),
a5: *((_DWORD *)v2 + 33),
a6: *((_DWORD *)v2 + 34)) < 0 )
{
*((_DWORD *)v2 + 31) = 0; /*0x100f3afb*/
*((_DWORD *)v2 + 30) = 27; /*0x100f3afe*/
*((_DWORD *)v2 + 33) = 0; /*0x100f3b04*/
return 0; /*0x100f3af9*/
}
v9 = &dword_109B1E88[2 * v41]; /*0x100f37c7*/
v10 = ((int (__cdecl *)(int *, char *, int, int))off_10432070[10 * *((_DWORD *)v2 + 1)])( /*0x100f37cf*/
a1: v9,
a2: v2 + 120,
a3: v37,
a4: v38);
if ( v10 < 0 ) /*0x100f37db*/
goto LABEL_67; /*0x100f37db*/
if ( v10 == 0 ) /*0x100f37e1*/
break; /*0x100f37e1*/
LABEL_57:
if ( *((_DWORD *)v2 + 31) != 0 ) /*0x100f3a1f*/
goto LABEL_67; /*0x100f3a1f*/
}
if ( v2[13] != 0 ) /*0x100f37ec*/
{
v12 = v2[14]; /*0x100f37ee*/
if ( v12 != 0 ) /*0x100f37f3*/
v2[14] = v12 - 1; /*0x100f37f7*/
if ( v2[14] == 0 ) /*0x100f37ff*/
{
v31 = *((void (__cdecl **)(int, int))v2 + 23); /*0x100f3a2a*/
if ( v31 != nullptr ) /*0x100f3a2f*/
{
CWnd::UnlockRenderTarget(this: v11); /*0x100f3a31*/
v31(a1: i, a2: 127); /*0x100f3a3d*/
sub_1014ABF0(); /*0x100f3a42*/
}
v2[14] = v2[13]; /*0x100f3a4a*/
*(_DWORD *)v2 = 3; /*0x100f3a4d*/
*((_DWORD *)v2 + 31) = 0; /*0x100f3a55*/
*((_DWORD *)v2 + 30) = 27; /*0x100f3a58*/
*((_DWORD *)v2 + 33) = 0; /*0x100f3a5f*/
v32 = v2 + 54; /*0x100f3a65*/
for ( j = 4; j != 0; --j ) /*0x100f3a68*/
{
v34 = *v32; /*0x100f3a72*/
if ( *v32 != 0 ) /*0x100f3a76*/
{
*(_DWORD *)dword_1099AE60 &= ~(256 << (v34 & 3)); /*0x100f3a9a*/
sub_10123DF0(a1: 1, a2: 165, a3: v34 & 3, a4: 0); /*0x100f3a9c*/
}
++v32; /*0x100f3aa4*/
}
if ( (*(_DWORD *)dword_1099AE60 & (1 << v40)) != 0 ) /*0x100f3abd*/
{
*(_DWORD *)dword_1099AE60 &= ~(1 << v40); /*0x100f3ac3*/
sub_100FF9A0(); /*0x100f3ac5*/
}
LABEL_67:
v0 = v40; /*0x100f3aca*/
goto LABEL_68; /*0x100f3aca*/
}
}
v13 = *((void (__cdecl **)(int, int))v2 + 23); /*0x100f3805*/
if ( v13 != nullptr ) /*0x100f380a*/
{
CWnd::UnlockRenderTarget(this: v11); /*0x100f380c*/
v13(a1: i, a2: 126); /*0x100f3818*/
sub_1014ABF0(); /*0x100f381d*/
}
sub_1004DE10(a1: (int)v1); /*0x100f3823*/
if ( ((int (__cdecl *)(int *, _DWORD, char *, int))off_1043206C[10 * *((_DWORD *)v2 + 1)])( /*0x100f383e*/
a1: v9,
a2: 0,
a3: v1,
a4: v36) < 0 )
goto LABEL_67; /*0x100f383e*/
if ( (v2[46] & 1) == 0 ) /*0x100f3848*/
{
v14 = v1 + 8; /*0x100f384a*/
for ( k = 32; k != 0; --k ) /*0x100f384d*/
{
*v14 = 0; /*0x100f3852*/
v14 += 26; /*0x100f3855*/
}
}
if ( (v2[46] & 2) == 0 ) /*0x100f385f*/
{
v16 = v1 + 9; /*0x100f3861*/
for ( m = 32; m != 0; --m ) /*0x100f3864*/
{
*v16 = 0; /*0x100f3870*/
v16 += 26; /*0x100f3873*/
}
}
v18 = v40; /*0x100f3879*/
result = sub_100F1800(a1: (int)v1, a2: (int)v2, a3: 1, a4: 1, a5: v40); /*0x100f3885*/
if ( result < 0 ) /*0x100f388f*/
return result; /*0x100f388f*/
if ( v2[58] == 1 ) /*0x100f3899*/
{
v20 = (char *)(552 * v41 + dword_109B1E80 + 32); /*0x100f38ae*/
v21 = v1[6]; /*0x100f38b2*/
if ( *v20 != v21 ) /*0x100f38b7*/
{
*v20 = v21; /*0x100f38bb*/
if ( v21 == -1 ) /*0x100f38bd*/
{
v22 = &unk_10432030; /*0x100f38bf*/
v39 = &unk_10432030; /*0x100f38c4*/
v23 = 3; /*0x100f38c8*/
goto LABEL_44; /*0x100f38cd*/
}
if ( v21 == -2 ) /*0x100f38d1*/
{
v22 = &unk_10431FF0; /*0x100f38d3*/
v39 = &unk_10431FF0; /*0x100f38d8*/
v23 = 3; /*0x100f38dc*/
goto LABEL_44; /*0x100f38e1*/
}
v24 = ((int (__cdecl *)(int *, int, _DWORD, void **))off_10432068[10 * *((_DWORD *)v2 + 1)])( /*0x100f38f9*/
a1: v9,
a2: 257,
a3: (unsigned __int8)v1[6],
a4: &v39);
v23 = 0x7FFFFFFF; /*0x100f3905*/
if ( v24 >= 0 ) /*0x100f390a*/
{
v22 = v39; /*0x100f390c*/
if ( v39 != nullptr ) /*0x100f3912*/
LABEL_44:
sub_10122050(a1: 0, a2: 131358, a3: v23, a4: v22); /*0x100f3914*/
}
}
}
if ( v2[59] == 1 ) /*0x100f3929*/
{
v25 = v1[7]; /*0x100f393f*/
v26 = (char *)(552 * v41 + dword_109B1E80 + 33); /*0x100f3942*/
if ( *v26 != v25 ) /*0x100f3948*/
{
*v26 = v25; /*0x100f394c*/
if ( v25 == -1 ) /*0x100f394e*/
{
v27 = &unk_10432030; /*0x100f3950*/
v39 = &unk_10432030; /*0x100f3955*/
v28 = 3; /*0x100f3959*/
goto LABEL_53; /*0x100f395e*/
}
if ( v25 == -2 ) /*0x100f3962*/
{
v27 = &unk_10432010; /*0x100f3964*/
v39 = &unk_10432010; /*0x100f3969*/
v28 = 3; /*0x100f396d*/
goto LABEL_53; /*0x100f3972*/
}
v29 = ((int (__cdecl *)(int *, int, _DWORD, void **))off_10432068[10 * *((_DWORD *)v2 + 1)])( /*0x100f398a*/
a1: v9,
a2: 257,
a3: (unsigned __int8)v1[7],
a4: &v39);
v28 = 0x7FFFFFFF; /*0x100f3996*/
if ( v29 >= 0 ) /*0x100f399b*/
{
v27 = v39; /*0x100f399d*/
if ( v39 != nullptr ) /*0x100f39a3*/
LABEL_53:
sub_10122050(a1: 0, a2: 131390, a3: v28, a4: v27); /*0x100f39a5*/
}
}
}
sub_10017EB0(a1: (int)v1, a2: (int)v2); /*0x100f39ba*/
v30 = sub_1011C900(a1: v18, a2: -1, a3: v2[58] & 1, a4: v2[59] & 1, a5: v1, a6: *((_DWORD *)v2 + 24)); /*0x100f39d9*/
result = sub_100FDFA0(a1: *((_DWORD *)v2 + 24), a2: v30); /*0x100f39e3*/
if ( result < 0 ) /*0x100f39ed*/
return result; /*0x100f39ed*/
if ( ((int (__cdecl *)(int *, char *, int, int))off_10432070[10 * *((_DWORD *)v2 + 1)])( /*0x100f3a0a*/
a1: v9,
a2: v2 + 120,
a3: v37,
a4: v38) < 0 )
goto LABEL_67; /*0x100f3a0a*/
*((_DWORD *)v2 + 17) = 0; /*0x100f3a10*/
++*((_DWORD *)v2 + 31); /*0x100f3a17*/
goto LABEL_57; /*0x100f3a17*/
}
}
}
LABEL_68:
result = v43 + 920; /*0x100f3ace*/
++v0; /*0x100f3ad7*/
v1 += 920; /*0x100f3ad8*/
v35 = (unsigned int)(v43 + 920) < 0xE60; /*0x100f3ade*/
v40 = v0; /*0x100f3ae3*/
v43 += 920; /*0x100f3ae7*/
}
while ( v35 ); /*0x100f3aeb*/
return result; /*0x100f3af1*/
}
