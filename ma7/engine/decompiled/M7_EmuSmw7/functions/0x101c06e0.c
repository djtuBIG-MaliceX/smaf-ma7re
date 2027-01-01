// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C06E0
// address: 0x101c06e0
// end: 0x101c084a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101C06E0@<eax>(int a1@<eax>, int a2)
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

v2 = (unsigned __int8)byte_105CA0F4[a2]; /*0x101c06e6*/
v3 = (char *)dword_10A4C4E4 + 140 * v2; /*0x101c06fd*/
v4 = dword_10A4C4E0 + 552 * v2; /*0x101c070f*/
if ( *(_BYTE *)(v4 + 29) == 0xFF || *((_DWORD *)v3 + 24) == 0 ) /*0x101c071f*/
return -3; /*0x101c0842*/
v5 = 10 * a1; /*0x101c0729*/
v6 = off_105CB86C[10 * a1]; /*0x101c072c*/
if ( v6 == nullptr || (result = ((int (__cdecl *)(int *))v6)(a1: &dword_10A4C4E8[2 * v2])) >= 0 ) /*0x101c0745*/
{
if ( v3[54] >= 0 ) /*0x101c0750*/
{
v8 = sub_101F4B20(a1: 8, a2: 0, a3: *((_DWORD *)v3 + 24)); /*0x101c079c*/
}
else
{
v10 = a2 + 8; /*0x101c075b*/
result = sub_101FB740(a1: 1, a2: 179, a3: v3[54] & 3, a4: &v10); /*0x101c0772*/
if ( result < 0 ) /*0x101c077c*/
return result; /*0x101c077c*/
v8 = sub_101F4B20(a1: 8, a2: (v3[54] & 3) + 2, a3: *((_DWORD *)v3 + 24)); /*0x101c0792*/
}
result = sub_101CC8D0(a1: *((_DWORD *)v3 + 24), a2: v8); /*0x101c07a9*/
if ( result >= 0 ) /*0x101c07b3*/
{
**((_BYTE **)v3 + 24) = -36; /*0x101c07bc*/
*(_BYTE *)(*((_DWORD *)v3 + 24) + 1) = -4; /*0x101c07c2*/
result = sub_101CC8D0(a1: *((_DWORD *)v3 + 24), a2: 2); /*0x101c07cc*/
if ( result >= 0 ) /*0x101c07d6*/
{
v9 = off_105CB874[v5]; /*0x101c07d8*/
if ( v9 != nullptr ) /*0x101c07e0*/
((void (__cdecl *)(int *, int))v9)(a1: &dword_10A4C4E8[2 * v2], a2: 20); /*0x101c07ec*/
funcs_101C07FA[5 * *(unsigned __int8 *)(v4 + 29)](a1: 20); /*0x101c07fa*/
sub_101CC7D0(a1: 165, a2: 0); /*0x101c0808*/
sub_101CC7D0(a1: 166, a2: 0); /*0x101c0814*/
sub_101CC7D0(a1: 167, a2: 124); /*0x101c0820*/
sub_101CC7D0(a1: 29, a2: 127); /*0x101c0829*/
*((_DWORD *)v3 + 15) = 20; /*0x101c0831*/
return 0; /*0x101c0838*/
}
}
}
return result; /*0x101c083b*/
}
