// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1022D130
// address: 0x1022d130
// end: 0x1022d2a0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1022D130@<eax>(int a1@<eax>, char a2)
{
int v2; // edi
char *v3; // esi
int v4; // eax
int result; // eax
int v6; // eax
int v7; // ecx
int v8; // edx
_DWORD v9[7]; // [esp+8h] [ebp-1Ch] BYREF

v2 = dword_10A8CC70 + 552 * a1; /*0x1022d14d*/
v3 = (char *)dword_10A8CC74 + 2520; /*0x1022d151*/
if ( (*(_DWORD *)dword_10A75C50 & 0x1000) != 0 ) /*0x1022d15a*/
{
*(_DWORD *)dword_10A75C50 &= ~0x1000u; /*0x1022d161*/
sub_1023D280(); /*0x1022d163*/
}
v4 = *(_DWORD *)v3; /*0x1022d168*/
if ( *(int *)v3 >= 2 ) /*0x1022d16d*/
{
if ( v4 <= 3 ) /*0x1022d172*/
goto LABEL_7; /*0x1022d172*/
if ( v4 == 4 ) /*0x1022d177*/
{
((void (__cdecl *)(int))*(&funcs_1022D186 + 5 * *(unsigned __int8 *)(v2 + 29)))(a1: 1); /*0x1022d186*/
LABEL_7:
result = sub_10247100(a1: &unk_10A8CD08); /*0x1022d190*/
if ( result < 0 ) /*0x1022d1a0*/
return result; /*0x1022d1a0*/
}
}
v6 = a2 & 0x3F; /*0x1022d1a6*/
*(_DWORD *)v3 = 0; /*0x1022d1ad*/
v7 = *(_DWORD *)(v2 + 8 * v6 + 40); /*0x1022d1b3*/
v8 = *(_DWORD *)(v2 + 8 * v6 + 44); /*0x1022d1b7*/
v9[0] = 1; /*0x1022d1c5*/
v9[1] = 8; /*0x1022d1cd*/
v9[2] = v7; /*0x1022d1d5*/
v9[3] = v8; /*0x1022d1d9*/
memset(&v9[4], 0, 12); /*0x1022d1dd*/
result = sub_10247090(a1: &unk_10A8CD08, a2: v9); /*0x1022d1f5*/
if ( result >= 0 ) /*0x1022d200*/
{
sub_1010A5A0(a1: (int)&unk_10A8CD08, a2: 20); /*0x1022d20d*/
result = sub_10247170(a1: &unk_10A8CD08, a2: 0); /*0x1022d21c*/
if ( result >= 0 ) /*0x1022d227*/
{
result = ((int (__cdecl *)(int))*(&funcs_1022D186 + 5 * *(unsigned __int8 *)(v2 + 29)))(a1: 3); /*0x1022d236*/
if ( result >= 0 ) /*0x1022d242*/
{
result = ((int (__cdecl *)(int))*(&funcs_1022D186 + 5 * *(unsigned __int8 *)(v2 + 29)))(a1: 6); /*0x1022d251*/
if ( result >= 0 ) /*0x1022d25d*/
{
result = sub_10247320(a1: &unk_10A8CD08, a2: v3 + 120); /*0x1022d268*/
if ( result >= 0 ) /*0x1022d273*/
{
*(_DWORD *)dword_10A75C50 |= 0x1000u; /*0x1022d27a*/
result = sub_1023D200(); /*0x1022d280*/
*((_DWORD *)v3 + 15) = 20; /*0x1022d285*/
*(_DWORD *)v3 = 4; /*0x1022d28c*/
v3[13] = 1; /*0x1022d292*/
v3[14] = 1; /*0x1022d296*/
}
}
}
}
}
return result; /*0x1022d29a*/
}
