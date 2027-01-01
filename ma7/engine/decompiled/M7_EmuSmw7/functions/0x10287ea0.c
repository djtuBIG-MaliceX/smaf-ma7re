// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _strrchr
// address: 0x10287ea0
// end: 0x10287ecd
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__cdecl strrchr(const char *Str, int Ch)
{
unsigned int v2; // ecx
const char *v3; // edi
bool v4; // zf
char *v5; // edi

v2 = strlen(Str) + 1; /*0x10287eb1*/
v3 = &Str[v2 - 1]; /*0x10287eb3*/
do /*0x10287eba*/
{
if ( v2 == 0 ) /*0x10287eba*/
break; /*0x10287eba*/
v4 = *v3-- == (unsigned __int8)Ch; /*0x10287eba*/
--v2; /*0x10287eba*/
}
while ( !v4 ); /*0x10287eba*/
v5 = (char *)(v3 + 1); /*0x10287ebc*/
if ( *v5 == (_BYTE)Ch ) /*0x10287ec1*/
return v5; /*0x10287ec7*/
else
return nullptr; /*0x10287ec3*/
}
