// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C05E0
// address: 0x101c05e0
// end: 0x101c06de
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101C05E0@<eax>(int a1@<eax>, int a2@<ecx>, char a3)
{
int v3; // eax
char *v4; // esi
int v5; // ebx
unsigned int v6; // edi
int result; // eax
int (*v8)(); // ecx
unsigned int v9; // [esp+Ch] [ebp-4h] BYREF

v3 = (unsigned __int8)byte_105CA0F0[a1]; /*0x101c05e1*/
v4 = (char *)dword_10A4C4E4 + 140 * v3; /*0x101c05fb*/
v5 = *(_DWORD *)(552 * v3 + dword_10A4C4E0 + 36); /*0x101c0607*/
if ( v5 == 0 ) /*0x101c060d*/
return -3; /*0x101c060d*/
v6 = *(unsigned __int8 *)(v5 + 24); /*0x101c060f*/
if ( v6 >= 4 ) /*0x101c0616*/
return -3; /*0x101c0621*/
v8 = off_105CB86C[10 * a2]; /*0x101c0625*/
if ( v8 == nullptr || (result = ((int (__cdecl *)(int *))v8)(a1: &dword_10A4C4E8[2 * v3])) >= 0 ) /*0x101c063f*/
{
if ( v4[54] >= 0 ) /*0x101c064c*/
{
if ( v4[47] == 1 ) /*0x101c0688*/
result = sub_101FF050(a1: v6, a2: 1); /*0x101c068c*/
else
result = sub_101FF050(a1: v6, a2: *(char *)(v5 + 8) < 0); /*0x101c069a*/
}
else
{
v9 = v6 + 4; /*0x101c0653*/
result = sub_101FB740(a1: 1, a2: 179, a3: v4[54] & 3, a4: &v9); /*0x101c066a*/
if ( result < 0 ) /*0x101c0674*/
return result; /*0x101c0674*/
result = sub_101FF050(a1: v6, a2: (v4[54] & 3) + 2); /*0x101c0682*/
}
if ( result >= 0 ) /*0x101c06a4*/
{
sub_101CC7D0(a1: v6 + 168, a2: 124); /*0x101c06af*/
if ( (a3 & 1) != 0 ) /*0x101c06bd*/
sub_101CC7D0(a1: v6 + 169, a2: 124); /*0x101c06c8*/
*((_DWORD *)v4 + 15) = 0; /*0x101c06d0*/
return 0; /*0x101c06d7*/
}
}
return result; /*0x101c0618*/
}
