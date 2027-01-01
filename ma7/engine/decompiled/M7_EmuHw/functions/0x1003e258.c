// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __setenvp
// address: 0x1003e258
// end: 0x1003e31f
// pseudocode: provider-specific Hex-Rays C (not original source)

int _setenvp()
{
char *v0; // esi
int v1; // edi
_DWORD *v2; // edi
char *i; // esi
size_t v5; // eax
size_t v6; // ebp
char *v7; // eax

if ( dword_10239E6C == 0 ) /*0x1003e263*/
__initmbctable(); /*0x1003e265*/
v0 = Source; /*0x1003e26a*/
v1 = 0; /*0x1003e270*/
if ( Source != nullptr ) /*0x1003e274*/
{
while ( *v0 != 0 ) /*0x1003e28c*/
{
if ( *v0 != 61 ) /*0x1003e27a*/
++v1; /*0x1003e27c*/
v0 += strlen(Str: v0) + 1; /*0x1003e284*/
}
v2 = malloc(Size: 4 * v1 + 4); /*0x1003e29b*/
dword_102387CC = v2; /*0x1003e2a0*/
if ( v2 != nullptr ) /*0x1003e2a6*/
{
for ( i = Source; ; i += v6 ) /*0x1003e2ad*/
{
if ( *i == 0 ) /*0x1003e2e2*/
{
free(Block: Source); /*0x1003e2ea*/
Source = nullptr; /*0x1003e2ef*/
*v2 = 0; /*0x1003e2f5*/
dword_10239E60 = 1; /*0x1003e2f7*/
return 0; /*0x1003e308*/
}
v5 = strlen(Str: i); /*0x1003e2b7*/
v6 = v5 + 1; /*0x1003e2be*/
if ( *i != 61 ) /*0x1003e2c3*/
break; /*0x1003e2c3*/
LABEL_15:
; /*0x1003e2de*/
}
v7 = (char *)malloc(Size: v5 + 1); /*0x1003e2c6*/
*v2 = v7; /*0x1003e2ce*/
if ( v7 != nullptr ) /*0x1003e2d0*/
{
strcpy(Destination: v7, Source: i); /*0x1003e2d4*/
++v2; /*0x1003e2db*/
goto LABEL_15; /*0x1003e2db*/
}
free(Block: dword_102387CC); /*0x1003e30f*/
dword_102387CC = nullptr; /*0x1003e314*/
return -1; /*0x1003e305*/
}
}
return -1; /*0x1003e2ab*/
}
