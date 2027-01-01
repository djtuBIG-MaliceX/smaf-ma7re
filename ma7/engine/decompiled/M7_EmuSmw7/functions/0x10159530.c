// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10159530
// address: 0x10159530
// end: 0x1015962e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10159530@<eax>(int a1@<eax>, int a2@<ecx>, char a3)
{
int v3; // eax
char *v4; // esi
int v5; // ebx
unsigned int v6; // edi
int result; // eax
int (*v8)(); // ecx
unsigned int v9; // [esp+Ch] [ebp-4h] BYREF

v3 = (unsigned __int8)byte_104FD528[a1]; /*0x10159531*/
v4 = (char *)dword_109F20EC + 140 * v3; /*0x1015954b*/
v5 = *(_DWORD *)(552 * v3 + dword_109F20E8 + 36); /*0x10159557*/
if ( v5 == 0 ) /*0x1015955d*/
return -3; /*0x1015955d*/
v6 = *(unsigned __int8 *)(v5 + 24); /*0x1015955f*/
if ( v6 >= 4 ) /*0x10159566*/
return -3; /*0x10159571*/
v8 = off_104FEC24[10 * a2]; /*0x10159575*/
if ( v8 == nullptr || (result = ((int (__cdecl *)(int *))v8)(a1: &dword_109F20F0[2 * v3])) >= 0 ) /*0x1015958f*/
{
if ( v4[54] >= 0 ) /*0x1015959c*/
{
if ( v4[47] == 1 ) /*0x101595d8*/
result = sub_1018E7E0(a1: v6, a2: 1); /*0x101595dc*/
else
result = sub_1018E7E0(a1: v6, a2: *(char *)(v5 + 8) < 0); /*0x101595ea*/
}
else
{
v9 = v6 + 4; /*0x101595a3*/
result = sub_1018B260(a1: 1, a2: 179, a3: v4[54] & 3, a4: &v9); /*0x101595ba*/
if ( result < 0 ) /*0x101595c4*/
return result; /*0x101595c4*/
result = sub_1018E7E0(a1: v6, a2: (v4[54] & 3) + 2); /*0x101595d2*/
}
if ( result >= 0 ) /*0x101595f4*/
{
sub_10165080(a1: v6 + 168, a2: 124); /*0x101595ff*/
if ( (a3 & 1) != 0 ) /*0x1015960d*/
sub_10165080(a1: v6 + 169, a2: 124); /*0x10159618*/
*((_DWORD *)v4 + 15) = 0; /*0x10159620*/
return 0; /*0x10159627*/
}
}
return result; /*0x10159568*/
}
