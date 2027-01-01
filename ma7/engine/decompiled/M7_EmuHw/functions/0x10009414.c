// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10009414
// address: 0x10009414
// end: 0x100094b9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10009414(unsigned __int8 a1)
{
int result; // eax
int v2; // edx
__int64 v3; // rax
int v4; // ebx

if ( a1 > 1u ) /*0x1000941f*/
return 255; /*0x100094b0*/
if ( dword_10221F00[14 * a1] != 0 ) /*0x1000943d*/
{
HIDWORD(v3) = dword_10221F30[14 * a1]; /*0x10009467*/
LODWORD(v3) = dword_10221F34[14 * a1]; /*0x1000946e*/
v4 = dword_10221F14[14 * a1]; /*0x10009475*/
if ( v3 != 0 ) /*0x10009480*/
{
result = (unsigned __int8)((__int64)(__PAIR64__(dword_10221F24[14 * a1], dword_10221F20[14 * a1]) /*0x1000948b*/
- __PAIR64__(dword_10221F1C[14 * a1], dword_10221F18[14 * a1]))
/ __SPAIR64__(v3, HIDWORD(v3)));
v4 = (unsigned __int8)v4; /*0x1000948e*/
}
else
{
v4 = (unsigned __int8)v4; /*0x10009493*/
result = (unsigned __int8)v4; /*0x10009496*/
}
v2 = result; /*0x10009498*/
if ( result > v4 ) /*0x1000949c*/
{
result = v4; /*0x1000949e*/
v2 = v4; /*0x100094a0*/
}
}
else
{
result = LOBYTE(dword_10221F14[14 * a1]); /*0x1000943f*/
v2 = result; /*0x10009447*/
}
if ( v2 >= 128 ) /*0x100094a8*/
return 0; /*0x100094aa*/
return result; /*0x100094ac*/
}
