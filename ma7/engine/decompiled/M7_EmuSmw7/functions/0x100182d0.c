// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100182D0
// address: 0x100182d0
// end: 0x100184cb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100182D0@<eax>(int a1@<ebx>, int a2, char a3)
{
int v3; // esi
char *v4; // edi
int result; // eax
_DWORD *v6; // ebp
unsigned int i; // ebp
int (*v8)(); // eax
int v9; // ecx
int (*v10)(); // eax
int v11; // eax
int v12; // [esp+8h] [ebp-Ch]
int v13; // [esp+Ch] [ebp-8h]
int v14; // [esp+Ch] [ebp-8h]
int v15; // [esp+10h] [ebp-4h] BYREF

v12 = (unsigned __int8)byte_10295B24[a1]; /*0x100182e9*/
v3 = dword_107CBBA0 + 552 * v12; /*0x100182fd*/
v4 = (char *)dword_107CBBA4 + 140 * v12; /*0x100182ff*/
v13 = *(_DWORD *)(v3 + 4); /*0x10018301*/
if ( *((_DWORD *)v4 + 24) == 0 ) /*0x1001830a*/
return -3; /*0x10018316*/
if ( *(_BYTE *)(v3 + 29) != 0xFF ) /*0x1001831c*/
{
v6 = (_DWORD *)((char *)dword_107CBBA4 + 2616); /*0x1001831e*/
sub_10059E00(a1: (char *)dword_107CBBA4 + 2616); /*0x10018325*/
if ( *v6 == 0 ) /*0x10018332*/
return -3; /*0x1001833f*/
sub_10024430(a1: 29, a2: 127); /*0x10018344*/
}
if ( v4[44] == 5 ) /*0x10018352*/
sub_10050690(a1, a2: 2, a3: 0, a4: a3, a5: 0); /*0x1001835d*/
else
sub_10050690(a1, a2: 0, a3: 0, a4: a3, a5: 0); /*0x10018369*/
for ( i = 0; i < 0x20; ++i ) /*0x10018371*/
sub_10057020(a1, a2: i); /*0x10018375*/
sub_1004DFD0(a1); /*0x10018384*/
v8 = off_102972A4[10 * a2]; /*0x10018393*/
if ( v8 == nullptr ) /*0x1001839e*/
goto LABEL_18; /*0x1001839e*/
result = ((int (__cdecl *)(int *))v8)(a1: &dword_107CBBA8[2 * v12]); /*0x100183ac*/
if ( result < 0 ) /*0x100183b3*/
return result; /*0x100183b3*/
if ( result != 0 ) /*0x100183b9*/
{
v9 = *(_DWORD *)(v3 + 4); /*0x100183bb*/
if ( v9 > result ) /*0x100183c0*/
{
v14 = result; /*0x100183c4*/
result = sub_10059F80(a1: *(unsigned __int8 *)(v3 + 28), a2: v9 - result); /*0x100183ce*/
if ( result < 0 ) /*0x100183d8*/
return result; /*0x100183d8*/
*(_DWORD *)(v3 + 4) = v14; /*0x100183e2*/
}
}
else
{
LABEL_18:
if ( *(_DWORD *)(v3 + 4) != 0 ) /*0x100183ec*/
{
result = sub_10059F80(a1: *(unsigned __int8 *)(v3 + 28), a2: *(_DWORD *)(v3 + 4)); /*0x100183f4*/
if ( result < 0 ) /*0x100183fe*/
return result; /*0x100183fe*/
if ( *(_DWORD *)(v3 + 4) == v13 ) /*0x1001840b*/
*(_DWORD *)v3 = 0; /*0x1001840d*/
*(_DWORD *)(v3 + 4) = 0; /*0x10018413*/
}
}
v10 = off_102972AC[10 * a2]; /*0x1001841a*/
if ( v10 != nullptr ) /*0x10018422*/
((void (__cdecl *)(int *, int))v10)(a1: &dword_107CBBA8[2 * v12], a2: 20); /*0x10018432*/
result = sub_10024530(a1: (char *)&unk_102964B8 + 96 * a1, a2: 96); /*0x10018445*/
if ( result >= 0 ) /*0x1001844f*/
{
if ( v4[54] >= 0 ) /*0x10018456*/
{
v11 = sub_1004E300(a1, a2: 0, a3: *((_DWORD *)v4 + 24)); /*0x10018496*/
}
else
{
v15 = a1; /*0x1001845a*/
result = sub_10054E60(a1: 1, a2: 179, a3: v4[54] & 3, a4: &v15); /*0x10018471*/
if ( result < 0 ) /*0x1001847b*/
return result; /*0x1001847b*/
v11 = sub_1004E300(a1, a2: (v4[54] & 3) + 2, a3: *((_DWORD *)v4 + 24)); /*0x1001848d*/
}
result = sub_10024530(a1: *((_DWORD *)v4 + 24), a2: v11); /*0x100184a3*/
if ( result >= 0 ) /*0x100184ad*/
{
sub_10024430(a1: 27, a2: 126); /*0x100184b3*/
*((_DWORD *)v4 + 15) = 20; /*0x100184bb*/
return 0; /*0x100184c2*/
}
}
return result; /*0x1001830c*/
}
