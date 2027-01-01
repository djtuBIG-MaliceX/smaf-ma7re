// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __cftof2
// address: 0x1028817c
// end: 0x10288218
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__usercall _cftof2@<eax>(_DWORD *a1@<eax>, char *a2, int Size, char a4)
{
int v5; // eax
char *v6; // eax
char *v7; // ebx
int v8; // eax
char *v9; // ebx
int v10; // esi
char *v11; // ebx
int v12; // esi

v5 = a1[1] - 1; /*0x10288186*/
if ( a4 != 0 && v5 == Size ) /*0x10288191*/
{
v6 = &a2[v5 + (*a1 == 45)]; /*0x102881a0*/
*v6 = 48; /*0x102881a2*/
v6[1] = 0; /*0x102881a5*/
}
v7 = a2; /*0x102881ac*/
if ( *a1 == 45 ) /*0x102881af*/
{
*a2 = 45; /*0x102881b1*/
v7 = a2 + 1; /*0x102881b4*/
}
v8 = a1[1]; /*0x102881b5*/
if ( v8 > 0 ) /*0x102881bd*/
{
v9 = &v7[v8]; /*0x102881cc*/
}
else
{
_shift(result: v7, a2: 1); /*0x102881c1*/
*v7 = 48; /*0x102881c6*/
v9 = v7 + 1; /*0x102881c9*/
}
if ( Size > 0 ) /*0x102881d2*/
{
_shift(result: v9, a2: 1); /*0x102881d6*/
*v9 = byte_107991F4; /*0x102881e0*/
v10 = a1[1]; /*0x102881e2*/
v11 = v9 + 1; /*0x102881e5*/
if ( v10 < 0 ) /*0x102881e8*/
{
v12 = -v10; /*0x102881ea*/
if ( a4 != 0 || Size >= v12 ) /*0x102881f5*/
Size = v12; /*0x102881f7*/
_shift(result: v11, a2: Size); /*0x102881ff*/
memset(a1: v11, Val: 48, Size); /*0x10288208*/
}
}
return a2; /*0x10288213*/
}
