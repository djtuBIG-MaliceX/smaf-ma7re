// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10032680
// address: 0x10032680
// end: 0x10032742
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10032680(int a1, int a2, int a3)
{
_DWORD *v3; // ecx
_DWORD *v4; // eax
int v6; // edi
_DWORD *v7; // edx
int v8; // edx
int v9; // esi
_DWORD *v10; // ebx
_DWORD *v11; // edx

v4 = (_DWORD *)v3[5839]; /*0x10032680*/
if ( v4 == nullptr ) /*0x1003268d*/
return -1; /*0x1003268f*/
v3[5839] = *v4; /*0x10032696*/
v4[2] = a2; /*0x100326a0*/
v4[1] = a1; /*0x100326a8*/
v4[3] = a3; /*0x100326ab*/
v6 = v3[129] + 1; /*0x100326b6*/
v3[129] = v6; /*0x100326bb*/
if ( v6 == 1 ) /*0x100326c1*/
{
*v4 = 0; /*0x100326c4*/
v3[5837] = v4; /*0x100326cb*/
v3[5838] = v4; /*0x100326d1*/
return 0; /*0x100326d7*/
}
else
{
v7 = (_DWORD *)v3[5838]; /*0x100326db*/
if ( v7[1] > a1 ) /*0x100326e4*/
{
v8 = v3[5837]; /*0x100326fa*/
if ( a1 > *(_DWORD *)(v8 + 4) ) /*0x10032703*/
{
v9 = 1; /*0x10032713*/
v10 = (_DWORD *)v3[5837]; /*0x1003271c*/
v11 = *(_DWORD **)v8; /*0x1003271e*/
if ( v6 - 1 > 1 ) /*0x10032720*/
{
do /*0x10032735*/
{
if ( a1 <= v11[1] ) /*0x10032725*/
break; /*0x10032725*/
++v9; /*0x1003272d*/
v10 = v11; /*0x10032731*/
v11 = (_DWORD *)*v11; /*0x10032733*/
}
while ( v9 < v3[129] - 1 ); /*0x10032735*/
}
*v4 = v11; /*0x10032737*/
*v10 = v4; /*0x10032739*/
return 0; /*0x1003273e*/
}
else
{
*v4 = v8; /*0x10032706*/
v3[5837] = v4; /*0x10032709*/
return 0; /*0x1003270f*/
}
}
else
{
*v4 = 0; /*0x100326e6*/
*v7 = v4; /*0x100326ed*/
v3[5838] = v4; /*0x100326f0*/
return 0; /*0x100326f6*/
}
}
}
