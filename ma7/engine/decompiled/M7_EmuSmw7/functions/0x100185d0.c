// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100185D0
// address: 0x100185d0
// end: 0x1001873a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100185D0@<eax>(int a1@<eax>, int a2)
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

v2 = (unsigned __int8)byte_10295B2C[a2]; /*0x100185d6*/
v3 = (char *)dword_107CBBA4 + 140 * v2; /*0x100185ed*/
v4 = dword_107CBBA0 + 552 * v2; /*0x100185ff*/
if ( *(_BYTE *)(v4 + 29) == 0xFF || *((_DWORD *)v3 + 24) == 0 ) /*0x1001860f*/
return -3; /*0x10018732*/
v5 = 10 * a1; /*0x10018619*/
v6 = off_102972A4[10 * a1]; /*0x1001861c*/
if ( v6 == nullptr || (result = ((int (__cdecl *)(int *))v6)(a1: &dword_107CBBA8[2 * v2])) >= 0 ) /*0x10018635*/
{
if ( v3[54] >= 0 ) /*0x10018640*/
{
v8 = sub_1004E300(a1: 8, a2: 0, a3: *((_DWORD *)v3 + 24)); /*0x1001868c*/
}
else
{
v10 = a2 + 8; /*0x1001864b*/
result = sub_10054E60(a1: 1, a2: 179, a3: v3[54] & 3, a4: &v10); /*0x10018662*/
if ( result < 0 ) /*0x1001866c*/
return result; /*0x1001866c*/
v8 = sub_1004E300(a1: 8, a2: (v3[54] & 3) + 2, a3: *((_DWORD *)v3 + 24)); /*0x10018682*/
}
result = sub_10024530(a1: *((_DWORD *)v3 + 24), a2: v8); /*0x10018699*/
if ( result >= 0 ) /*0x100186a3*/
{
**((_BYTE **)v3 + 24) = -36; /*0x100186ac*/
*(_BYTE *)(*((_DWORD *)v3 + 24) + 1) = -4; /*0x100186b2*/
result = sub_10024530(a1: *((_DWORD *)v3 + 24), a2: 2); /*0x100186bc*/
if ( result >= 0 ) /*0x100186c6*/
{
v9 = off_102972AC[v5]; /*0x100186c8*/
if ( v9 != nullptr ) /*0x100186d0*/
((void (__cdecl *)(int *, int))v9)(a1: &dword_107CBBA8[2 * v2], a2: 20); /*0x100186dc*/
funcs_100186EA[5 * *(unsigned __int8 *)(v4 + 29)](a1: 20); /*0x100186ea*/
sub_10024430(a1: 165, a2: 0); /*0x100186f8*/
sub_10024430(a1: 166, a2: 0); /*0x10018704*/
sub_10024430(a1: 167, a2: 124); /*0x10018710*/
sub_10024430(a1: 29, a2: 127); /*0x10018719*/
*((_DWORD *)v3 + 15) = 20; /*0x10018721*/
return 0; /*0x10018728*/
}
}
}
return result; /*0x1001872b*/
}
