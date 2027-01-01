// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10005EF0
// address: 0x10005ef0
// end: 0x10006046
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10005EF0(unsigned int a1)
{
HANDLE *v1; // esi
unsigned int v2; // edi
int v3; // eax
__int64 v4; // rcx
char *v5; // ebp
bool v6; // cf
char *v7; // edx
unsigned int v8; // ecx
int v9; // ebx
unsigned int v10; // eax
unsigned __int64 v11; // rax
unsigned __int64 v12; // kr08_8
HANDLE v13; // ecx
void (__cdecl *v14)(int, unsigned int); // ecx
HANDLE v15; // eax
unsigned __int64 v17; // [esp+Ch] [ebp-30h]
int v18; // [esp+2Ch] [ebp-10h] BYREF
unsigned int v19; // [esp+30h] [ebp-Ch] BYREF
int v20; // [esp+34h] [ebp-8h] BYREF
unsigned int v21; // [esp+38h] [ebp-4h] BYREF

v1 = (HANDLE *)a1; /*0x10005ef6*/
while ( 1 ) /*0x1000601c*/
{
WaitForSingleObject(hHandle: v1[4], dwMilliseconds: 0xFFFFFFFF); /*0x10005f06*/
v4 = *(unsigned int *)v1[2]; /*0x10005f11*/
(*(void (__stdcall **)(HANDLE, unsigned int *, _DWORD))(v4 + 16))(a1: v1[2], a2: &v21, a3: 0); /*0x10005f1a*/
v2 = (unsigned int)v1[11]; /*0x10005f1d*/
v3 = v21 / v2; /*0x10005f26*/
LODWORD(v4) = v1[18]; /*0x10005f28*/
if ( v21 / v2 < (unsigned int)v4 ) /*0x10005f2d*/
{
v7 = (char *)v1[19] - v4; /*0x10005f43*/
LODWORD(v4) = v1[14]; /*0x10005f45*/
v6 = __CFADD__(v3, &v7[v4]); /*0x10005f4e*/
*((_QWORD *)v1 + 7) = __PAIR64__(v1[15], (unsigned int)v7) + v4; /*0x10005f50*/
v1[14] = &v7[v4 + v3]; /*0x10005f56*/
}
else
{
v5 = (char *)v1[14]; /*0x10005f2f*/
v6 = __CFADD__(v3 - v4, v5); /*0x10005f36*/
v1[14] = &v5[v3 - v4]; /*0x10005f38*/
}
v1[15] = (char *)v1[15] + v6; /*0x10005f59*/
v8 = (unsigned int)v1[16]; /*0x10005f5f*/
v9 = (int)v1[14] - v8 + 1; /*0x10005f64*/
v1[18] = (HANDLE)v3; /*0x10005f65*/
if ( v9 != 0 ) /*0x10005f68*/
{
v10 = (unsigned int)v1[17]; /*0x10005f6a*/
if ( (v10 | v8) != 0 ) /*0x10005f71*/
{
HIDWORD(v17) = (v8 != 0) + v10 - 1; /*0x10005f87*/
LODWORD(v17) = v8 - 1; /*0x10005f88*/
v11 = v17 % (unsigned int)v1[19]; /*0x10005f89*/
}
else
{
LODWORD(v11) = (char *)v1[19] - 1; /*0x10005f76*/
}
v12 = __PAIR64__(v1[17], v8) + (unsigned int)v9; /*0x10005f96*/
v1[17] = (HANDLE)HIDWORD(v12); /*0x10005fb6*/
v13 = v1[2]; /*0x10005fb9*/
v1[16] = (HANDLE)v12; /*0x10005fbd*/
(*(void (__stdcall **)(HANDLE, _DWORD, unsigned int, int *, unsigned int *, int *, unsigned int *, _DWORD))(*(_DWORD *)v13 + 44))( /*0x10005fc3*/
a1: v13,
a2: v11 * v2,
a3: v9 * v2,
a4: &v20,
a5: &v19,
a6: &v18,
a7: &a1,
a8: 0);
v14 = (void (__cdecl *)(int, unsigned int))v1[8]; /*0x10005fc6*/
if ( v14 != nullptr ) /*0x10005fcb*/
{
v14(a1: v20, a2: v19 / (unsigned int)v1[12]); /*0x10005fdc*/
if ( a1 != 0 ) /*0x10005fe7*/
((void (__cdecl *)(int, unsigned int))v1[8])(a1: v18, a2: a1 / (unsigned int)v1[12]); /*0x10005ff4*/
}
(*(void (__stdcall **)(HANDLE, int, unsigned int, int, unsigned int))(*(_DWORD *)v1[2] + 76))( /*0x10006014*/
a1: v1[2],
a2: v20,
a3: v19,
a4: v18,
a5: a1);
if ( v1[10] != nullptr ) /*0x1000601c*/
break; /*0x1000601c*/
}
}
v15 = v1[2]; /*0x10006022*/
v1[10] = nullptr; /*0x10006025*/
(*(void (__stdcall **)(HANDLE))(*(_DWORD *)v15 + 72))(a1: v15); /*0x1000602f*/
SetEvent(hEvent: v1[5]); /*0x10006036*/
return 0; /*0x1000603c*/
}
