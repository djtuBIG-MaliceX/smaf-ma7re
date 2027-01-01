// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F1EE0
// address: 0x100f1ee0
// end: 0x100f1fde
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100F1EE0@<eax>(int a1@<eax>, int a2@<ecx>, char a3)
{
int v3; // eax
char *v4; // esi
int v5; // ebx
unsigned int v6; // edi
int result; // eax
int (*v8)(); // ecx
unsigned int v9; // [esp+Ch] [ebp-4h] BYREF

v3 = (unsigned __int8)byte_10430960[a1]; /*0x100f1ee1*/
v4 = (char *)dword_109B1E84 + 140 * v3; /*0x100f1efb*/
v5 = *(_DWORD *)(552 * v3 + dword_109B1E80 + 36); /*0x100f1f07*/
if ( v5 == 0 ) /*0x100f1f0d*/
return -3; /*0x100f1f0d*/
v6 = *(unsigned __int8 *)(v5 + 24); /*0x100f1f0f*/
if ( v6 >= 4 ) /*0x100f1f16*/
return -3; /*0x100f1f21*/
v8 = off_1043205C[10 * a2]; /*0x100f1f25*/
if ( v8 == nullptr || (result = ((int (__cdecl *)(int *))v8)(a1: &dword_109B1E88[2 * v3])) >= 0 ) /*0x100f1f3f*/
{
if ( v4[54] >= 0 ) /*0x100f1f4c*/
{
if ( v4[47] == 1 ) /*0x100f1f88*/
result = sub_10127620(a1: v6, a2: 1); /*0x100f1f8c*/
else
result = sub_10127620(a1: v6, a2: *(char *)(v5 + 8) < 0); /*0x100f1f9a*/
}
else
{
v9 = v6 + 4; /*0x100f1f53*/
result = sub_10123DF0(a1: 1, a2: 179, a3: v4[54] & 3, a4: &v9); /*0x100f1f6a*/
if ( result < 0 ) /*0x100f1f74*/
return result; /*0x100f1f74*/
result = sub_10127620(a1: v6, a2: (v4[54] & 3) + 2); /*0x100f1f82*/
}
if ( result >= 0 ) /*0x100f1fa4*/
{
sub_100FDEA0(a1: v6 + 168, a2: 124); /*0x100f1faf*/
if ( (a3 & 1) != 0 ) /*0x100f1fbd*/
sub_100FDEA0(a1: v6 + 169, a2: 124); /*0x100f1fc8*/
*((_DWORD *)v4 + 15) = 0; /*0x100f1fd0*/
return 0; /*0x100f1fd7*/
}
}
return result; /*0x100f1f18*/
}
