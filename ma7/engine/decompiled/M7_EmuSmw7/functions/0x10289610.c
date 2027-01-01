// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _strncmp
// address: 0x10289610
// end: 0x10289649
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl strncmp(const char *Str1, const char *Str2, size_t MaxCount)
{
size_t v3; // ecx
const char *v4; // edi
bool v5; // zf
size_t v6; // ecx
const char *v7; // edi
unsigned __int8 v9; // al

v3 = MaxCount; /*0x10289616*/
if ( MaxCount != 0 ) /*0x10289619*/
{
v4 = Str1; /*0x1028961d*/
do /*0x10289624*/
{
if ( v3 == 0 ) /*0x10289624*/
break; /*0x10289624*/
v5 = *v4++ == 0; /*0x10289624*/
--v3; /*0x10289624*/
}
while ( !v5 ); /*0x10289624*/
v6 = MaxCount - v3; /*0x10289628*/
v7 = Str1; /*0x1028962a*/
do /*0x1028962f*/
{
if ( v6 == 0 ) /*0x1028962f*/
break; /*0x1028962f*/
v5 = *Str2++ == *v7++; /*0x1028962f*/
--v6; /*0x1028962f*/
}
while ( v5 ); /*0x1028962f*/
v9 = *(Str2 - 1); /*0x10289631*/
v3 = 0; /*0x10289634*/
if ( v9 > (unsigned int)*(v7 - 1) ) /*0x10289639*/
return ~v3; /*0x10289639*/
if ( v9 != *(v7 - 1) ) /*0x1028963b*/
{
v3 = 0xFFFFFFFE; /*0x1028963d*/
return ~v3; /*0x10289640*/
}
}
return v3; /*0x10289644*/
}
