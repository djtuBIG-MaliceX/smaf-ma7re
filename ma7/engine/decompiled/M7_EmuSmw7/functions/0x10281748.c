// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __onexit_lk
// address: 0x10281748
// end: 0x102817c8
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__usercall _onexit_lk@<eax>(int a1@<edi>)
{
size_t v1; // eax
char *v2; // ecx
size_t v3; // esi
int v4; // ecx
char *result; // eax
int v6; // ecx

v1 = _msize(Block: dword_10AB8D08); /*0x1028174f*/
v2 = (char *)dword_10AB8D04; /*0x10281755*/
v3 = v1; /*0x1028175b*/
if ( v1 >= dword_10AB8D04 - (int)dword_10AB8D08 + 4 ) /*0x1028176b*/
goto LABEL_7; /*0x1028176b*/
v4 = 2048; /*0x1028176d*/
if ( v1 < 0x800 ) /*0x10281774*/
v4 = v1; /*0x10281776*/
result = (char *)realloc(Block: dword_10AB8D08, Size: v1 + v4); /*0x1028177c*/
if ( result != nullptr || (result = (char *)realloc(Block: dword_10AB8D08, Size: v3 + 16)) != nullptr ) /*0x1028179a*/
{
v6 = dword_10AB8D04 - (_DWORD)dword_10AB8D08; /*0x102817a4*/
dword_10AB8D08 = result; /*0x102817aa*/
v2 = &result[4 * (v6 >> 2)]; /*0x102817b2*/
dword_10AB8D04 = (int)v2; /*0x102817b5*/
LABEL_7:
*(_DWORD *)v2 = a1; /*0x102817bb*/
dword_10AB8D04 += 4; /*0x102817bd*/
return (char *)a1; /*0x102817c4*/
}
return result; /*0x1028179c*/
}
