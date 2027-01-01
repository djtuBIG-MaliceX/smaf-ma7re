// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10201480
// address: 0x10201480
// end: 0x102014c8
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10201480()
{
int result; // eax
int v1; // esi
_DWORD *v2; // eax

result = sub_102111C0(a1: 0); /*0x10201482*/
if ( result == 0 ) /*0x1020148c*/
{
v1 = sub_10210C20(a1: 0, a2: 0); /*0x10201496*/
if ( v1 >= 0 ) /*0x1020149d*/
{
sub_10210EC0(); /*0x1020149f*/
v2 = (_DWORD *)dword_10A70F88; /*0x102014a4*/
*(_DWORD *)(dword_10A70F88 + 64) = 0; /*0x102014a9*/
*v2 = 0; /*0x102014b0*/
v2[1] = 0; /*0x102014b6*/
v2[15] = 0; /*0x102014bd*/
}
return v1; /*0x102014c4*/
}
return result; /*0x102014c7*/
}
