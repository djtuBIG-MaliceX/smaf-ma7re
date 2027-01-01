// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C1FB0
// address: 0x101c1fb0
// end: 0x101c242f
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101C1FB0()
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

v0 = 0; /*0x101c1fb5*/
v39 = nullptr; /*0x101c1fb9*/
v40 = 0; /*0x101c1fbd*/
v1 = (char *)&unk_10A1B338; /*0x101c1fc1*/
v43 = 0; /*0x101c1fc6*/
do /*0x101c240b*/
{
v41 = (unsigned __int8)byte_105CA0EC[v0]; /*0x101c1fdd*/
v2 = (char *)dword_10A4C4E4 + 140 * v41; /*0x101c1feb*/
if ( *((_DWORD *)v2 + 1) == 2 ) /*0x101c1ff0*/
{
if ( *(_DWORD *)v2 != 4 ) /*0x101c1ff5*/
goto LABEL_68; /*0x101c1ff5*/
if ( v2[12] == 20 ) /*0x101c1fff*/
{
v3 = *((void (__cdecl **)(int, int))v2 + 23); /*0x101c2001*/
if ( v3 != nullptr ) /*0x101c2006*/
{
CWnd::UnlockRenderTarget(this: dword_10A4C4E4); /*0x101c2008*/
v3(a1: v0 | 0x100, a2: 122); /*0x101c2017*/
sub_1014ABF0(); /*0x101c201c*/
}
}
}
if ( *(_DWORD *)v2 == 4 ) /*0x101c2024*/
{
v4 = (CWnd *)(5 * *((_DWORD *)v2 + 1)); /*0x101c202d*/
if ( off_105CB880[10 * *((_DWORD *)v2 + 1)] != nullptr ) /*0x101c2039*/
{
v5 = *((_DWORD *)v2 + 31); /*0x101c203f*/
if ( v5 != 0 ) /*0x101c2044*/
*((_DWORD *)v2 + 31) = v5 - 1; /*0x101c2047*/
LOBYTE(v4) = v2[42]; /*0x101c2050*/
v6 = *((_DWORD *)v2 + 15) + *((_DWORD *)v2 + 17); /*0x101c2053*/
*((_DWORD *)v2 + 17) = v6; /*0x101c2058*/
if ( ((unsigned __int8)v4 & 1) != 0 && v6 >= *((_DWORD *)v2 + 19) ) /*0x101c2062*/
{
v7 = *((void (__cdecl **)(int, int))v2 + 23); /*0x101c2064*/
if ( v7 != nullptr ) /*0x101c2069*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x101c206b*/
v7(a1: v0 | 0x100, a2: 123); /*0x101c207a*/
sub_1014ABF0(); /*0x101c207f*/
}
v2[42] &= ~1u; /*0x101c2084*/
}
if ( *((_DWORD *)v2 + 31) == 0 ) /*0x101c208d*/
{
v8 = v0 | 0x100; /*0x101c2095*/
for ( i = v0 | 0x100; ; v8 = i ) /*0x101c209a*/
{
if ( sub_101BD9A0( /*0x101c20d3*/
a1: v8,
a2: *((_DWORD *)v2 + 30),
a3: -1,
a4: *((_DWORD *)v2 + 32),
a5: *((_DWORD *)v2 + 33),
a6: *((_DWORD *)v2 + 34)) < 0 )
{
*((_DWORD *)v2 + 31) = 0; /*0x101c241b*/
*((_DWORD *)v2 + 30) = 27; /*0x101c241e*/
*((_DWORD *)v2 + 33) = 0; /*0x101c2424*/
return 0; /*0x101c2419*/
}
v9 = &dword_10A4C4E8[2 * v41]; /*0x101c20e7*/
v10 = ((int (__cdecl *)(int *, char *, int, int))off_105CB880[10 * *((_DWORD *)v2 + 1)])( /*0x101c20ef*/
a1: v9,
a2: v2 + 120,
a3: v37,
a4: v38);
if ( v10 < 0 ) /*0x101c20fb*/
goto LABEL_67; /*0x101c20fb*/
if ( v10 == 0 ) /*0x101c2101*/
break; /*0x101c2101*/
LABEL_57:
if ( *((_DWORD *)v2 + 31) != 0 ) /*0x101c233f*/
goto LABEL_67; /*0x101c233f*/
}
if ( v2[13] != 0 ) /*0x101c210c*/
{
v12 = v2[14]; /*0x101c210e*/
if ( v12 != 0 ) /*0x101c2113*/
v2[14] = v12 - 1; /*0x101c2117*/
if ( v2[14] == 0 ) /*0x101c211f*/
{
v31 = *((void (__cdecl **)(int, int))v2 + 23); /*0x101c234a*/
if ( v31 != nullptr ) /*0x101c234f*/
{
CWnd::UnlockRenderTarget(this: v11); /*0x101c2351*/
v31(a1: i, a2: 127); /*0x101c235d*/
sub_1014ABF0(); /*0x101c2362*/
}
v2[14] = v2[13]; /*0x101c236a*/
*(_DWORD *)v2 = 3; /*0x101c236d*/
*((_DWORD *)v2 + 31) = 0; /*0x101c2375*/
*((_DWORD *)v2 + 30) = 27; /*0x101c2378*/
*((_DWORD *)v2 + 33) = 0; /*0x101c237f*/
v32 = v2 + 54; /*0x101c2385*/
for ( j = 4; j != 0; --j ) /*0x101c2388*/
{
v34 = *v32; /*0x101c2392*/
if ( *v32 != 0 ) /*0x101c2396*/
{
*(_DWORD *)dword_10A1B330 &= ~(256 << (v34 & 3)); /*0x101c23ba*/
sub_101FB740(a1: 1, a2: 165, a3: v34 & 3, a4: 0); /*0x101c23bc*/
}
++v32; /*0x101c23c4*/
}
if ( (*(_DWORD *)dword_10A1B330 & (1 << v40)) != 0 ) /*0x101c23dd*/
{
*(_DWORD *)dword_10A1B330 &= ~(1 << v40); /*0x101c23e3*/
sub_101CE260(); /*0x101c23e5*/
}
LABEL_67:
v0 = v40; /*0x101c23ea*/
goto LABEL_68; /*0x101c23ea*/
}
}
v13 = *((void (__cdecl **)(int, int))v2 + 23); /*0x101c2125*/
if ( v13 != nullptr ) /*0x101c212a*/
{
CWnd::UnlockRenderTarget(this: v11); /*0x101c212c*/
v13(a1: i, a2: 126); /*0x101c2138*/
sub_1014ABF0(); /*0x101c213d*/
}
sub_1004DE10(a1: (int)v1); /*0x101c2143*/
if ( ((int (__cdecl *)(int *, _DWORD, char *, int))off_105CB87C[10 * *((_DWORD *)v2 + 1)])( /*0x101c215e*/
a1: v9,
a2: 0,
a3: v1,
a4: v36) < 0 )
goto LABEL_67; /*0x101c215e*/
if ( (v2[46] & 1) == 0 ) /*0x101c2168*/
{
v14 = v1 + 8; /*0x101c216a*/
for ( k = 32; k != 0; --k ) /*0x101c216d*/
{
*v14 = 0; /*0x101c2172*/
v14 += 26; /*0x101c2175*/
}
}
if ( (v2[46] & 2) == 0 ) /*0x101c217f*/
{
v16 = v1 + 9; /*0x101c2181*/
for ( m = 32; m != 0; --m ) /*0x101c2184*/
{
*v16 = 0; /*0x101c2190*/
v16 += 26; /*0x101c2193*/
}
}
v18 = v40; /*0x101c2199*/
result = sub_101BFEC0(a1: (int)v1, a2: (int)v2, a3: 1, a4: 1, a5: v40); /*0x101c21a5*/
if ( result < 0 ) /*0x101c21af*/
return result; /*0x101c21af*/
if ( v2[58] == 1 ) /*0x101c21b9*/
{
v20 = (char *)(552 * v41 + dword_10A4C4E0 + 32); /*0x101c21ce*/
v21 = v1[6]; /*0x101c21d2*/
if ( *v20 != v21 ) /*0x101c21d7*/
{
*v20 = v21; /*0x101c21db*/
if ( v21 == -1 ) /*0x101c21dd*/
{
v22 = &unk_105CB7C0; /*0x101c21df*/
v39 = &unk_105CB7C0; /*0x101c21e4*/
v23 = 3; /*0x101c21e8*/
goto LABEL_44; /*0x101c21ed*/
}
if ( v21 == -2 ) /*0x101c21f1*/
{
v22 = &unk_105CB780; /*0x101c21f3*/
v39 = &unk_105CB780; /*0x101c21f8*/
v23 = 3; /*0x101c21fc*/
goto LABEL_44; /*0x101c2201*/
}
v24 = ((int (__cdecl *)(int *, int, _DWORD, void **))off_105CB878[10 * *((_DWORD *)v2 + 1)])( /*0x101c2219*/
a1: v9,
a2: 257,
a3: (unsigned __int8)v1[6],
a4: &v39);
v23 = 0x7FFFFFFF; /*0x101c2225*/
if ( v24 >= 0 ) /*0x101c222a*/
{
v22 = v39; /*0x101c222c*/
if ( v39 != nullptr ) /*0x101c2232*/
LABEL_44:
sub_101F99A0(a1: 0, a2: 131358, a3: v23, a4: v22); /*0x101c2234*/
}
}
}
if ( v2[59] == 1 ) /*0x101c2249*/
{
v25 = v1[7]; /*0x101c225f*/
v26 = (char *)(552 * v41 + dword_10A4C4E0 + 33); /*0x101c2262*/
if ( *v26 != v25 ) /*0x101c2268*/
{
*v26 = v25; /*0x101c226c*/
if ( v25 == -1 ) /*0x101c226e*/
{
v27 = &unk_105CB7C0; /*0x101c2270*/
v39 = &unk_105CB7C0; /*0x101c2275*/
v28 = 3; /*0x101c2279*/
goto LABEL_53; /*0x101c227e*/
}
if ( v25 == -2 ) /*0x101c2282*/
{
v27 = &unk_105CB7A0; /*0x101c2284*/
v39 = &unk_105CB7A0; /*0x101c2289*/
v28 = 3; /*0x101c228d*/
goto LABEL_53; /*0x101c2292*/
}
v29 = ((int (__cdecl *)(int *, int, _DWORD, void **))off_105CB878[10 * *((_DWORD *)v2 + 1)])( /*0x101c22aa*/
a1: v9,
a2: 257,
a3: (unsigned __int8)v1[7],
a4: &v39);
v28 = 0x7FFFFFFF; /*0x101c22b6*/
if ( v29 >= 0 ) /*0x101c22bb*/
{
v27 = v39; /*0x101c22bd*/
if ( v39 != nullptr ) /*0x101c22c3*/
LABEL_53:
sub_101F99A0(a1: 0, a2: 131390, a3: v28, a4: v27); /*0x101c22c5*/
}
}
}
sub_10017EB0(a1: (int)v1, a2: (int)v2); /*0x101c22da*/
v30 = sub_101F41D0(a1: v18, a2: -1, a3: v2[58] & 1, a4: v2[59] & 1, a5: v1, a6: *((_DWORD *)v2 + 24)); /*0x101c22f9*/
result = sub_101CC8D0(a1: *((_DWORD *)v2 + 24), a2: v30); /*0x101c2303*/
if ( result < 0 ) /*0x101c230d*/
return result; /*0x101c230d*/
if ( ((int (__cdecl *)(int *, char *, int, int))off_105CB880[10 * *((_DWORD *)v2 + 1)])( /*0x101c232a*/
a1: v9,
a2: v2 + 120,
a3: v37,
a4: v38) < 0 )
goto LABEL_67; /*0x101c232a*/
*((_DWORD *)v2 + 17) = 0; /*0x101c2330*/
++*((_DWORD *)v2 + 31); /*0x101c2337*/
goto LABEL_57; /*0x101c2337*/
}
}
}
LABEL_68:
result = v43 + 920; /*0x101c23ee*/
++v0; /*0x101c23f7*/
v1 += 920; /*0x101c23f8*/
v35 = (unsigned int)(v43 + 920) < 0xE60; /*0x101c23fe*/
v40 = v0; /*0x101c2403*/
v43 += 920; /*0x101c2407*/
}
while ( v35 ); /*0x101c240b*/
return result; /*0x101c2411*/
}
