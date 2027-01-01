// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __onexit_lk
// address: 0x100403dc
// end: 0x1004045c
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__usercall _onexit_lk@<eax>(int a1@<edi>)
{
size_t v1; // eax
char *v2; // ecx
size_t v3; // esi
int v4; // ecx
char *result; // eax
int v6; // ecx

v1 = _msize(Block: Block); /*0x100403e3*/
v2 = (char *)dword_10239E64; /*0x100403e9*/
v3 = v1; /*0x100403ef*/
if ( v1 >= dword_10239E64 - (int)Block + 4 ) /*0x100403ff*/
goto LABEL_7; /*0x100403ff*/
v4 = 2048; /*0x10040401*/
if ( v1 < 0x800 ) /*0x10040408*/
v4 = v1; /*0x1004040a*/
result = (char *)realloc(Block: Block, Size: v1 + v4); /*0x10040410*/
if ( result != nullptr || (result = (char *)realloc(Block: Block, Size: v3 + 16)) != nullptr ) /*0x1004042e*/
{
v6 = dword_10239E64 - (_DWORD)Block; /*0x10040438*/
Block = result; /*0x1004043e*/
v2 = &result[4 * (v6 >> 2)]; /*0x10040446*/
dword_10239E64 = (int)v2; /*0x10040449*/
LABEL_7:
*(_DWORD *)v2 = a1; /*0x1004044f*/
dword_10239E64 += 4; /*0x10040451*/
return (char *)a1; /*0x10040458*/
}
return result; /*0x10040430*/
}
