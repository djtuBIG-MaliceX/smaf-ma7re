// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __setenvp
// address: 0x10286aa7
// end: 0x10286b6e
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

if ( dword_10AB8D0C == 0 ) /*0x10286ab2*/
__initmbctable(); /*0x10286ab4*/
v0 = Source; /*0x10286ab9*/
v1 = 0; /*0x10286abf*/
if ( Source != nullptr ) /*0x10286ac3*/
{
while ( *v0 != 0 ) /*0x10286adb*/
{
if ( *v0 != 61 ) /*0x10286ac9*/
++v1; /*0x10286acb*/
v0 += strlen(Str: v0) + 1; /*0x10286ad3*/
}
v2 = malloc(Size: 4 * v1 + 4); /*0x10286aea*/
dword_10AB7474 = v2; /*0x10286aef*/
if ( v2 != nullptr ) /*0x10286af5*/
{
for ( i = Source; ; i += v6 ) /*0x10286afc*/
{
if ( *i == 0 ) /*0x10286b31*/
{
free(Block: Source); /*0x10286b39*/
Source = nullptr; /*0x10286b3e*/
*v2 = 0; /*0x10286b44*/
dword_10AB8D00 = 1; /*0x10286b46*/
return 0; /*0x10286b57*/
}
v5 = strlen(Str: i); /*0x10286b06*/
v6 = v5 + 1; /*0x10286b0d*/
if ( *i != 61 ) /*0x10286b12*/
break; /*0x10286b12*/
LABEL_15:
; /*0x10286b2d*/
}
v7 = (char *)malloc(Size: v5 + 1); /*0x10286b15*/
*v2 = v7; /*0x10286b1d*/
if ( v7 != nullptr ) /*0x10286b1f*/
{
strcpy(Destination: v7, Source: i); /*0x10286b23*/
++v2; /*0x10286b2a*/
goto LABEL_15; /*0x10286b2a*/
}
free(Block: dword_10AB7474); /*0x10286b5e*/
dword_10AB7474 = nullptr; /*0x10286b63*/
return -1; /*0x10286b54*/
}
}
return -1; /*0x10286afa*/
}
