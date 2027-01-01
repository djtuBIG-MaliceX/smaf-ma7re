// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1008AD40
// address: 0x1008ad40
// end: 0x1008aeaa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1008AD40@<eax>(int a1@<eax>, int a2)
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

v2 = (unsigned __int8)byte_10363D9C[a2]; /*0x1008ad46*/
v3 = (char *)dword_10971C1C + 140 * v2; /*0x1008ad5d*/
v4 = dword_10971C18 + 552 * v2; /*0x1008ad6f*/
if ( *(_BYTE *)(v4 + 29) == 0xFF || *((_DWORD *)v3 + 24) == 0 ) /*0x1008ad7f*/
return -3; /*0x1008aea2*/
v5 = 10 * a1; /*0x1008ad89*/
v6 = off_10365494[10 * a1]; /*0x1008ad8c*/
if ( v6 == nullptr || (result = ((int (__cdecl *)(int *))v6)(a1: &dword_10971C20[2 * v2])) >= 0 ) /*0x1008ada5*/
{
if ( v3[54] >= 0 ) /*0x1008adb0*/
{
v8 = sub_100B5E20(a1: 8, a2: 0, a3: *((_DWORD *)v3 + 24)); /*0x1008adfc*/
}
else
{
v10 = a2 + 8; /*0x1008adbb*/
result = sub_100BCA40(a1: 1, a2: 179, a3: v3[54] & 3, a4: &v10); /*0x1008add2*/
if ( result < 0 ) /*0x1008addc*/
return result; /*0x1008addc*/
v8 = sub_100B5E20(a1: 8, a2: (v3[54] & 3) + 2, a3: *((_DWORD *)v3 + 24)); /*0x1008adf2*/
}
result = sub_10096D00(a1: *((_DWORD *)v3 + 24), a2: v8); /*0x1008ae09*/
if ( result >= 0 ) /*0x1008ae13*/
{
**((_BYTE **)v3 + 24) = -36; /*0x1008ae1c*/
*(_BYTE *)(*((_DWORD *)v3 + 24) + 1) = -4; /*0x1008ae22*/
result = sub_10096D00(a1: *((_DWORD *)v3 + 24), a2: 2); /*0x1008ae2c*/
if ( result >= 0 ) /*0x1008ae36*/
{
v9 = off_1036549C[v5]; /*0x1008ae38*/
if ( v9 != nullptr ) /*0x1008ae40*/
((void (__cdecl *)(int *, int))v9)(a1: &dword_10971C20[2 * v2], a2: 20); /*0x1008ae4c*/
funcs_1008AE5A[5 * *(unsigned __int8 *)(v4 + 29)](a1: 20); /*0x1008ae5a*/
sub_10096C00(a1: 165, a2: 0); /*0x1008ae68*/
sub_10096C00(a1: 166, a2: 0); /*0x1008ae74*/
sub_10096C00(a1: 167, a2: 124); /*0x1008ae80*/
sub_10096C00(a1: 29, a2: 127); /*0x1008ae89*/
*((_DWORD *)v3 + 15) = 20; /*0x1008ae91*/
return 0; /*0x1008ae98*/
}
}
}
return result; /*0x1008ae9b*/
}
