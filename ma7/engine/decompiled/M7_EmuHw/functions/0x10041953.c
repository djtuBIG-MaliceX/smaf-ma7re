// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __flush
// address: 0x10041953
// end: 0x100419b0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _flush(_DWORD *a1)
{
int v1; // eax
int v2; // ebx
const void *v3; // eax
unsigned int v4; // edi
int v5; // eax
int v6; // eax

v1 = a1[3]; /*0x10041959*/
v2 = 0; /*0x10041961*/
if ( (v1 & 3) == 2 && (v1 & 0x108) != 0 ) /*0x1004196c*/
{
v3 = (const void *)a1[2]; /*0x1004196e*/
if ( *a1 - (int)v3 > 0 ) /*0x10041978*/
{
v4 = *a1 - (_DWORD)v3; /*0x10041974*/
if ( _write(FileHandle: a1[4], Buf: v3, MaxCharCount: v4) == v4 ) /*0x10041989*/
{
v5 = a1[3]; /*0x1004198b*/
if ( (v5 & 0x80u) != 0 ) /*0x10041990*/
a1[3] = v5 & 0xFFFFFFFD; /*0x10041995*/
}
else
{
a1[3] |= 0x20u; /*0x1004199a*/
v2 = -1; /*0x1004199e*/
}
}
}
v6 = a1[2]; /*0x100419a2*/
a1[1] = 0; /*0x100419a5*/
*a1 = v6; /*0x100419a9*/
return v2; /*0x100419ab*/
}
