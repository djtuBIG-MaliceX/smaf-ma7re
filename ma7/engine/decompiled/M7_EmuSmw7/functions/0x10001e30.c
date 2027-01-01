// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10001E30
// address: 0x10001e30
// end: 0x10001ff3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10001E30(int this, int *a2, unsigned int a3)
{
int v5; // ebp
int v6; // edi
char v7; // bl
int v8; // edx
unsigned int v9; // eax
unsigned int v10; // ebx
void (__cdecl *v11)(int *, unsigned int, int); // ecx
int v12; // eax
int v13; // eax
void (__cdecl *v14)(int *, unsigned int, _DWORD); // eax
void (__cdecl *v15)(int *, unsigned int, _DWORD); // esi
int v16; // [esp+4h] [ebp-20h] BYREF
int v17; // [esp+8h] [ebp-1Ch]
int v18; // [esp+Ch] [ebp-18h]
int v19; // [esp+10h] [ebp-14h]
int v20; // [esp+14h] [ebp-10h]
int v21; // [esp+18h] [ebp-Ch]
int i; // [esp+1Ch] [ebp-8h]
int v23; // [esp+20h] [ebp-4h]

if ( *(_DWORD *)(this + 760) != 3 || a2 == nullptr || *a2 == 0 ) /*0x10001e4b*/
return -1; /*0x10001e54*/
v5 = a2[1]; /*0x10001e58*/
if ( v5 == 0 ) /*0x10001e5d*/
return -1; /*0x10001e67*/
v6 = *(_DWORD *)(this + 816); /*0x10001e6b*/
if ( v6 != 0 && (a2[2] == 0 || a2[3] == 0 || a2[4] == 0 || a2[5] == 0 || a2[6] == 0 || a2[7] == 0) || a3 == 0 ) /*0x10001eb1*/
return -1; /*0x10001e85*/
v7 = *(_BYTE *)(this + 164); /*0x10001eb4*/
if ( v7 == 1 || v7 == -127 ) /*0x10001ec6*/
{
v15 = *(void (__cdecl **)(int *, unsigned int, _DWORD))(this + 740); /*0x10001fd4*/
if ( v15 != nullptr ) /*0x10001fdc*/
v15(a1: a2, a2: a3, a3: 0); /*0x10001fe2*/
}
else if ( v7 == 0 ) /*0x10001ece*/
{
v16 = *a2; /*0x10001ed4*/
v18 = a2[2]; /*0x10001edb*/
v19 = a2[3]; /*0x10001ee2*/
v20 = a2[4]; /*0x10001ee9*/
v21 = a2[5]; /*0x10001ef0*/
v8 = a2[6]; /*0x10001ef4*/
v23 = a2[7]; /*0x10001efa*/
v9 = *(_DWORD *)(this + 772); /*0x10001efe*/
v10 = a3; /*0x10001f06*/
v17 = v5; /*0x10001f08*/
for ( i = v8; v10 > v9; v9 = *(_DWORD *)(this + 772) ) /*0x10001f10*/
{
v11 = *(void (__cdecl **)(int *, unsigned int, int))(this + 740); /*0x10001f16*/
if ( v11 != nullptr ) /*0x10001f1e*/
v11(a1: &v16, a2: v9, a3: v6); /*0x10001f27*/
v12 = *(_DWORD *)(this + 772); /*0x10001f2c*/
v6 = *(_DWORD *)(this + 816); /*0x10001f3a*/
v10 -= v12; /*0x10001f40*/
v12 *= 4; /*0x10001f42*/
v16 += v12; /*0x10001f4b*/
v17 += v12; /*0x10001f4f*/
if ( v6 != 0 ) /*0x10001f53*/
{
v13 = 4 * *(_DWORD *)(this + 772); /*0x10001f67*/
v18 += v13; /*0x10001f70*/
v19 += v13; /*0x10001f78*/
v20 += v13; /*0x10001f80*/
v21 += v13; /*0x10001f8e*/
i += v13; /*0x10001f92*/
v23 += v13; /*0x10001f96*/
}
}
if ( v10 != 0 ) /*0x10001faa*/
{
v14 = *(void (__cdecl **)(int *, unsigned int, _DWORD))(this + 740); /*0x10001fac*/
if ( v14 != nullptr ) /*0x10001fb4*/
{
v14(a1: &v16, a2: v10, a3: *(_DWORD *)(this + 816)); /*0x10001fc3*/
return 0; /*0x10001fd1*/
}
}
}
return 0; /*0x10001e50*/
}
