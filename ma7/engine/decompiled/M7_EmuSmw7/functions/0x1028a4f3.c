// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __flush
// address: 0x1028a4f3
// end: 0x1028a550
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _flush(_DWORD *a1)
{
int v1; // eax
int v2; // ebx
const void *v3; // eax
unsigned int v4; // edi
int v5; // eax
int v6; // eax

v1 = a1[3]; /*0x1028a4f9*/
v2 = 0; /*0x1028a501*/
if ( (v1 & 3) == 2 && (v1 & 0x108) != 0 ) /*0x1028a50c*/
{
v3 = (const void *)a1[2]; /*0x1028a50e*/
if ( *a1 - (int)v3 > 0 ) /*0x1028a518*/
{
v4 = *a1 - (_DWORD)v3; /*0x1028a514*/
if ( _write(FileHandle: a1[4], Buf: v3, MaxCharCount: v4) == v4 ) /*0x1028a529*/
{
v5 = a1[3]; /*0x1028a52b*/
if ( (v5 & 0x80u) != 0 ) /*0x1028a530*/
a1[3] = v5 & 0xFFFFFFFD; /*0x1028a535*/
}
else
{
a1[3] |= 0x20u; /*0x1028a53a*/
v2 = -1; /*0x1028a53e*/
}
}
}
v6 = a1[2]; /*0x1028a542*/
a1[1] = 0; /*0x1028a545*/
*a1 = v6; /*0x1028a549*/
return v2; /*0x1028a54b*/
}
