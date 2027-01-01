// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10159630
// address: 0x10159630
// end: 0x1015979a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10159630@<eax>(int a1@<eax>, int a2)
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

v2 = (unsigned __int8)byte_104FD52C[a2]; /*0x10159636*/
v3 = (char *)dword_109F20EC + 140 * v2; /*0x1015964d*/
v4 = dword_109F20E8 + 552 * v2; /*0x1015965f*/
if ( *(_BYTE *)(v4 + 29) == 0xFF || *((_DWORD *)v3 + 24) == 0 ) /*0x1015966f*/
return -3; /*0x10159792*/
v5 = 10 * a1; /*0x10159679*/
v6 = off_104FEC24[10 * a1]; /*0x1015967c*/
if ( v6 == nullptr || (result = ((int (__cdecl *)(int *))v6)(a1: &dword_109F20F0[2 * v2])) >= 0 ) /*0x10159695*/
{
if ( v3[54] >= 0 ) /*0x101596a0*/
{
v8 = sub_10184700(a1: 8, a2: 0, a3: *((_DWORD *)v3 + 24)); /*0x101596ec*/
}
else
{
v10 = a2 + 8; /*0x101596ab*/
result = sub_1018B260(a1: 1, a2: 179, a3: v3[54] & 3, a4: &v10); /*0x101596c2*/
if ( result < 0 ) /*0x101596cc*/
return result; /*0x101596cc*/
v8 = sub_10184700(a1: 8, a2: (v3[54] & 3) + 2, a3: *((_DWORD *)v3 + 24)); /*0x101596e2*/
}
result = sub_10165180(a1: *((_DWORD *)v3 + 24), a2: v8); /*0x101596f9*/
if ( result >= 0 ) /*0x10159703*/
{
**((_BYTE **)v3 + 24) = -36; /*0x1015970c*/
*(_BYTE *)(*((_DWORD *)v3 + 24) + 1) = -4; /*0x10159712*/
result = sub_10165180(a1: *((_DWORD *)v3 + 24), a2: 2); /*0x1015971c*/
if ( result >= 0 ) /*0x10159726*/
{
v9 = off_104FEC2C[v5]; /*0x10159728*/
if ( v9 != nullptr ) /*0x10159730*/
((void (__cdecl *)(int *, int))v9)(a1: &dword_109F20F0[2 * v2], a2: 20); /*0x1015973c*/
funcs_1015974A[5 * *(unsigned __int8 *)(v4 + 29)](a1: 20); /*0x1015974a*/
sub_10165080(a1: 165, a2: 0); /*0x10159758*/
sub_10165080(a1: 166, a2: 0); /*0x10159764*/
sub_10165080(a1: 167, a2: 124); /*0x10159770*/
sub_10165080(a1: 29, a2: 127); /*0x10159779*/
*((_DWORD *)v3 + 15) = 20; /*0x10159781*/
return 0; /*0x10159788*/
}
}
}
return result; /*0x1015978b*/
}
