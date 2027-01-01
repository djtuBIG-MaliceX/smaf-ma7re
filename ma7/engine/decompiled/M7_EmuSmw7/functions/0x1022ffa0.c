// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022FFA0
// address: 0x1022ffa0
// end: 0x1023010a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1022FFA0@<eax>(int a1@<eax>, int a2)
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

v2 = (unsigned __int8)byte_1069812C[a2]; /*0x1022ffa6*/
v3 = (char *)dword_10A8CC74 + 140 * v2; /*0x1022ffbd*/
v4 = dword_10A8CC70 + 552 * v2; /*0x1022ffcf*/
if ( *(_BYTE *)(v4 + 29) == 0xFF || *((_DWORD *)v3 + 24) == 0 ) /*0x1022ffdf*/
return -3; /*0x10230102*/
v5 = 10 * a1; /*0x1022ffe9*/
v6 = off_10699824[10 * a1]; /*0x1022ffec*/
if ( v6 == nullptr || (result = ((int (__cdecl *)(int *))v6)(a1: &dword_10A8CC78[2 * v2])) >= 0 ) /*0x10230005*/
{
if ( v3[54] >= 0 ) /*0x10230010*/
{
v8 = sub_10259FD0(a1: 8, a2: 0, a3: *((_DWORD *)v3 + 24)); /*0x1023005c*/
}
else
{
v10 = a2 + 8; /*0x1023001b*/
result = sub_10260BF0(a1: 1, a2: 179, a3: v3[54] & 3, a4: &v10); /*0x10230032*/
if ( result < 0 ) /*0x1023003c*/
return result; /*0x1023003c*/
v8 = sub_10259FD0(a1: 8, a2: (v3[54] & 3) + 2, a3: *((_DWORD *)v3 + 24)); /*0x10230052*/
}
result = sub_1023B900(a1: *((_DWORD *)v3 + 24), a2: v8); /*0x10230069*/
if ( result >= 0 ) /*0x10230073*/
{
**((_BYTE **)v3 + 24) = -36; /*0x1023007c*/
*(_BYTE *)(*((_DWORD *)v3 + 24) + 1) = -4; /*0x10230082*/
result = sub_1023B900(a1: *((_DWORD *)v3 + 24), a2: 2); /*0x1023008c*/
if ( result >= 0 ) /*0x10230096*/
{
v9 = off_1069982C[v5]; /*0x10230098*/
if ( v9 != nullptr ) /*0x102300a0*/
((void (__cdecl *)(int *, int))v9)(a1: &dword_10A8CC78[2 * v2], a2: 20); /*0x102300ac*/
funcs_102300BA[5 * *(unsigned __int8 *)(v4 + 29)](a1: 20); /*0x102300ba*/
sub_1023B800(a1: 165, a2: 0); /*0x102300c8*/
sub_1023B800(a1: 166, a2: 0); /*0x102300d4*/
sub_1023B800(a1: 167, a2: 124); /*0x102300e0*/
sub_1023B800(a1: 29, a2: 127); /*0x102300e9*/
*((_DWORD *)v3 + 15) = 20; /*0x102300f1*/
return 0; /*0x102300f8*/
}
}
}
return result; /*0x102300fb*/
}
