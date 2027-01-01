// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1008AC40
// address: 0x1008ac40
// end: 0x1008ad3e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1008AC40@<eax>(int a1@<eax>, int a2@<ecx>, char a3)
{
int v3; // eax
char *v4; // esi
int v5; // ebx
unsigned int v6; // edi
int result; // eax
int (*v8)(); // ecx
unsigned int v9; // [esp+Ch] [ebp-4h] BYREF

v3 = (unsigned __int8)byte_10363D98[a1]; /*0x1008ac41*/
v4 = (char *)dword_10971C1C + 140 * v3; /*0x1008ac5b*/
v5 = *(_DWORD *)(552 * v3 + dword_10971C18 + 36); /*0x1008ac67*/
if ( v5 == 0 ) /*0x1008ac6d*/
return -3; /*0x1008ac6d*/
v6 = *(unsigned __int8 *)(v5 + 24); /*0x1008ac6f*/
if ( v6 >= 4 ) /*0x1008ac76*/
return -3; /*0x1008ac81*/
v8 = off_10365494[10 * a2]; /*0x1008ac85*/
if ( v8 == nullptr || (result = ((int (__cdecl *)(int *))v8)(a1: &dword_10971C20[2 * v3])) >= 0 ) /*0x1008ac9f*/
{
if ( v4[54] >= 0 ) /*0x1008acac*/
{
if ( v4[47] == 1 ) /*0x1008ace8*/
result = sub_100C0270(a1: v6, a2: 1); /*0x1008acec*/
else
result = sub_100C0270(a1: v6, a2: *(char *)(v5 + 8) < 0); /*0x1008acfa*/
}
else
{
v9 = v6 + 4; /*0x1008acb3*/
result = sub_100BCA40(a1: 1, a2: 179, a3: v4[54] & 3, a4: &v9); /*0x1008acca*/
if ( result < 0 ) /*0x1008acd4*/
return result; /*0x1008acd4*/
result = sub_100C0270(a1: v6, a2: (v4[54] & 3) + 2); /*0x1008ace2*/
}
if ( result >= 0 ) /*0x1008ad04*/
{
sub_10096C00(a1: v6 + 168, a2: 124); /*0x1008ad0f*/
if ( (a3 & 1) != 0 ) /*0x1008ad1d*/
sub_10096C00(a1: v6 + 169, a2: 124); /*0x1008ad28*/
*((_DWORD *)v4 + 15) = 0; /*0x1008ad30*/
return 0; /*0x1008ad37*/
}
}
return result; /*0x1008ac78*/
}
