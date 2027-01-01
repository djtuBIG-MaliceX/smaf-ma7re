// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _parse_cmdline
// address: 0x1003e31f
// end: 0x1003e48b
// pseudocode: provider-specific Hex-Rays C (not original source)

char **__usercall parse_cmdline@<eax>(char *a1@<eax>, char *a2@<ecx>, _DWORD *a3@<esi>, char **a4, _DWORD *a5)
{
_DWORD *v5; // ebx
BOOL v6; // edx
char **v8; // ecx
char v9; // cl
int v10; // ebx
char **v11; // ecx
int v12; // ebx
unsigned int v13; // edx
unsigned __int8 v14; // cl
char **result; // eax
BOOL v16; // [esp+8h] [ebp-4h]

v5 = a5; /*0x1003e324*/
v6 = false; /*0x1003e327*/
*a3 = 0; /*0x1003e32d*/
*a5 = 1; /*0x1003e331*/
if ( a4 != nullptr ) /*0x1003e337*/
{
v8 = a4++; /*0x1003e339*/
*v8 = a2; /*0x1003e340*/
}
do /*0x1003e38e*/
{
if ( *a1 == 34 ) /*0x1003e345*/
{
++a1; /*0x1003e34e*/
v6 = !v6; /*0x1003e34f*/
v9 = 34; /*0x1003e351*/
}
else
{
++*a3; /*0x1003e355*/
if ( a2 != nullptr ) /*0x1003e359*/
*a2++ = *a1; /*0x1003e35d*/
v9 = *a1; /*0x1003e360*/
v10 = (unsigned __int8)*a1++; /*0x1003e362*/
if ( (byte_10239B21[v10] & 4) != 0 ) /*0x1003e36d*/
{
++*a3; /*0x1003e36f*/
if ( a2 != nullptr ) /*0x1003e373*/
*a2++ = *a1; /*0x1003e377*/
++a1; /*0x1003e37a*/
}
v5 = a5; /*0x1003e37d*/
if ( v9 == 0 ) /*0x1003e380*/
{
--a1; /*0x1003e3b4*/
goto LABEL_17; /*0x1003e3b5*/
}
}
}
while ( v6 || v9 != 32 && v9 != 9 ); /*0x1003e38e*/
if ( a2 != nullptr ) /*0x1003e392*/
*(a2 - 1) = 0; /*0x1003e394*/
LABEL_17:
v16 = false; /*0x1003e398*/
while ( *a1 != 0 ) /*0x1003e39c*/
{
while ( *a1 == 32 || *a1 == 9 ) /*0x1003e3af*/
++a1; /*0x1003e3b1*/
if ( *a1 == 0 ) /*0x1003e3ba*/
break; /*0x1003e3ba*/
if ( a4 != nullptr ) /*0x1003e3c4*/
{
v11 = a4++; /*0x1003e3c6*/
*v11 = a2; /*0x1003e3cd*/
}
++*v5; /*0x1003e3cf*/
while ( 1 ) /*0x1003e3d3*/
{
v12 = 1; /*0x1003e3d3*/
v13 = 0; /*0x1003e3d4*/
while ( *a1 == 92 ) /*0x1003e3dd*/
{
++a1; /*0x1003e3d8*/
++v13; /*0x1003e3d9*/
}
if ( *a1 == 34 ) /*0x1003e3e2*/
{
if ( (v13 & 1) == 0 ) /*0x1003e3e7*/
{
if ( v16 && a1[1] == 34 ) /*0x1003e3f5*/
++a1; /*0x1003e3f7*/
else
v12 = 0; /*0x1003e3fb*/
v16 = !v16; /*0x1003e405*/
}
v13 >>= 1; /*0x1003e408*/
}
for ( ; v13 != 0; --v13 ) /*0x1003e40c*/
{
if ( a2 != nullptr ) /*0x1003e410*/
*a2++ = 92; /*0x1003e412*/
++*a3; /*0x1003e416*/
}
v14 = *a1; /*0x1003e41b*/
if ( *a1 == 0 || !v16 && (v14 == 32 || v14 == 9) ) /*0x1003e42f*/
break; /*0x1003e42f*/
if ( v12 != 0 ) /*0x1003e433*/
{
if ( a2 != nullptr ) /*0x1003e437*/
{
if ( (byte_10239B21[v14] & 4) != 0 ) /*0x1003e443*/
{
*a2++ = v14; /*0x1003e445*/
++a1; /*0x1003e448*/
++*a3; /*0x1003e449*/
}
*a2++ = *a1; /*0x1003e44d*/
}
else if ( (byte_10239B21[v14] & 4) != 0 ) /*0x1003e45c*/
{
++a1; /*0x1003e45e*/
++*a3; /*0x1003e45f*/
}
++*a3; /*0x1003e461*/
}
++a1; /*0x1003e463*/
}
if ( a2 != nullptr ) /*0x1003e46b*/
*a2++ = 0; /*0x1003e46d*/
++*a3; /*0x1003e471*/
v5 = a5; /*0x1003e473*/
}
result = a4; /*0x1003e47b*/
if ( a4 != nullptr ) /*0x1003e480*/
*a4 = nullptr; /*0x1003e482*/
++*v5; /*0x1003e485*/
return result; /*0x1003e487*/
}
