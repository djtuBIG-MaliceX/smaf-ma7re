// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100184D0
// address: 0x100184d0
// end: 0x100185ce
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100184D0@<eax>(int a1@<eax>, int a2@<ecx>, char a3)
{
int v3; // eax
char *v4; // esi
int v5; // ebx
unsigned int v6; // edi
int result; // eax
int (*v8)(); // ecx
unsigned int v9; // [esp+Ch] [ebp-4h] BYREF

v3 = (unsigned __int8)byte_10295B28[a1]; /*0x100184d1*/
v4 = (char *)dword_107CBBA4 + 140 * v3; /*0x100184eb*/
v5 = *(_DWORD *)(552 * v3 + dword_107CBBA0 + 36); /*0x100184f7*/
if ( v5 == 0 ) /*0x100184fd*/
return -3; /*0x100184fd*/
v6 = *(unsigned __int8 *)(v5 + 24); /*0x100184ff*/
if ( v6 >= 4 ) /*0x10018506*/
return -3; /*0x10018511*/
v8 = off_102972A4[10 * a2]; /*0x10018515*/
if ( v8 == nullptr || (result = ((int (__cdecl *)(int *))v8)(a1: &dword_107CBBA8[2 * v3])) >= 0 ) /*0x1001852f*/
{
if ( v4[54] >= 0 ) /*0x1001853c*/
{
if ( v4[47] == 1 ) /*0x10018578*/
result = sub_100584C0(a1: v6, a2: 1); /*0x1001857c*/
else
result = sub_100584C0(a1: v6, a2: *(char *)(v5 + 8) < 0); /*0x1001858a*/
}
else
{
v9 = v6 + 4; /*0x10018543*/
result = sub_10054E60(a1: 1, a2: 179, a3: v4[54] & 3, a4: &v9); /*0x1001855a*/
if ( result < 0 ) /*0x10018564*/
return result; /*0x10018564*/
result = sub_100584C0(a1: v6, a2: (v4[54] & 3) + 2); /*0x10018572*/
}
if ( result >= 0 ) /*0x10018594*/
{
sub_10024430(a1: v6 + 168, a2: 124); /*0x1001859f*/
if ( (a3 & 1) != 0 ) /*0x100185ad*/
sub_10024430(a1: v6 + 169, a2: 124); /*0x100185b8*/
*((_DWORD *)v4 + 15) = 0; /*0x100185c0*/
return 0; /*0x100185c7*/
}
}
return result; /*0x10018508*/
}
