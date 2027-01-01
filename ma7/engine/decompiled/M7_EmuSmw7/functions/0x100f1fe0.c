// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F1FE0
// address: 0x100f1fe0
// end: 0x100f214a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100F1FE0@<eax>(int a1@<eax>, int a2)
{
int v2; // ebp
char *v3; // esi
int v4; // edi
int v5; // ebx
int (*v6)(); // eax
int result; // eax
int v8; // eax
int (*v9)(); // eax
int v10; // [esp+Ch] [ebp-4h] BYREF

v2 = (unsigned __int8)byte_10430964[a2]; /*0x100f1fe6*/
v3 = (char *)dword_109B1E84 + 140 * v2; /*0x100f1ffd*/
v4 = dword_109B1E80 + 552 * v2; /*0x100f200f*/
if ( *(_BYTE *)(v4 + 29) == 0xFF || *((_DWORD *)v3 + 24) == 0 ) /*0x100f201f*/
return -3; /*0x100f2142*/
v5 = 10 * a1; /*0x100f2029*/
v6 = off_1043205C[10 * a1]; /*0x100f202c*/
if ( v6 == nullptr || (result = ((int (__cdecl *)(int *))v6)(a1: &dword_109B1E88[2 * v2])) >= 0 ) /*0x100f2045*/
{
if ( v3[54] >= 0 ) /*0x100f2050*/
{
v8 = sub_1011D1D0(a1: 8, a2: 0, a3: *((_DWORD *)v3 + 24)); /*0x100f209c*/
}
else
{
v10 = a2 + 8; /*0x100f205b*/
result = sub_10123DF0(a1: 1, a2: 179, a3: v3[54] & 3, a4: &v10); /*0x100f2072*/
if ( result < 0 ) /*0x100f207c*/
return result; /*0x100f207c*/
v8 = sub_1011D1D0(a1: 8, a2: (v3[54] & 3) + 2, a3: *((_DWORD *)v3 + 24)); /*0x100f2092*/
}
result = sub_100FDFA0(a1: *((_DWORD *)v3 + 24), a2: v8); /*0x100f20a9*/
if ( result >= 0 ) /*0x100f20b3*/
{
**((_BYTE **)v3 + 24) = -36; /*0x100f20bc*/
*(_BYTE *)(*((_DWORD *)v3 + 24) + 1) = -4; /*0x100f20c2*/
result = sub_100FDFA0(a1: *((_DWORD *)v3 + 24), a2: 2); /*0x100f20cc*/
if ( result >= 0 ) /*0x100f20d6*/
{
v9 = off_10432064[v5]; /*0x100f20d8*/
if ( v9 != nullptr ) /*0x100f20e0*/
((void (__cdecl *)(int *, int))v9)(a1: &dword_109B1E88[2 * v2], a2: 20); /*0x100f20ec*/
funcs_100F20FA[5 * *(unsigned __int8 *)(v4 + 29)](a1: 20); /*0x100f20fa*/
sub_100FDEA0(a1: 165, a2: 0); /*0x100f2108*/
sub_100FDEA0(a1: 166, a2: 0); /*0x100f2114*/
sub_100FDEA0(a1: 167, a2: 124); /*0x100f2120*/
sub_100FDEA0(a1: 29, a2: 127); /*0x100f2129*/
*((_DWORD *)v3 + 15) = 20; /*0x100f2131*/
return 0; /*0x100f2138*/
}
}
}
return result; /*0x100f213b*/
}
