// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100095AC
// address: 0x100095ac
// end: 0x10009659
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100095AC(__int64 a1)
{
int v1; // ebx
int i; // ebp
__int64 v3; // rdi
__int64 v5; // rdi
int v7; // [esp+0h] [ebp-14h]
__int64 v8; // 0:ecx.4,4:eax.4

v7 = 0; /*0x100095b7*/
v1 = 0; /*0x100095ba*/
for ( i = 0; i <= 1; ++i ) /*0x100095bc*/
{
if ( dword_10221F00[v1] != 0 ) /*0x100095c6*/
{
LODWORD(v3) = dword_10221F20[v1]; /*0x100095dc*/
HIDWORD(v3) = dword_10221F24[v1]; /*0x100095e2*/
dword_10221F18[v1] = 1000000 * a1; /*0x100095e8*/
dword_10221F1C[v1] = (unsigned __int64)(1000000 * a1) >> 32; /*0x100095f0*/
v8 = v3 - 1000000 * a1; /*0x100095f6*/
if ( v3 < 1000000 * a1 || v8 == 0 ) /*0x10009600*/
{
v7 |= 1 << i; /*0x10009611*/
v5 = __PAIR64__(dword_10221F2C[v1], dword_10221F28[v1]) + v3; /*0x1000961c*/
dword_10221F20[v1] = v5; /*0x1000961e*/
dword_10221F24[v1] = HIDWORD(v5); /*0x10009624*/
if ( dword_10221F04[v1] == 1 ) /*0x10009633*/
dword_10221F00[v1] = 0; /*0x10009635*/
}
}
v1 += 14; /*0x1000963f*/
}
return v7; /*0x10009654*/
}
