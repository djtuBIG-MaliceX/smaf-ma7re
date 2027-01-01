// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _strncmp
// address: 0x100410d0
// end: 0x10041109
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl strncmp(const char *Str1, const char *Str2, size_t MaxCount)
{
size_t v3; // ecx
const char *v4; // edi
bool v5; // zf
size_t v6; // ecx
const char *v7; // edi
unsigned __int8 v9; // al

v3 = MaxCount; /*0x100410d6*/
if ( MaxCount != 0 ) /*0x100410d9*/
{
v4 = Str1; /*0x100410dd*/
do /*0x100410e4*/
{
if ( v3 == 0 ) /*0x100410e4*/
break; /*0x100410e4*/
v5 = *v4++ == 0; /*0x100410e4*/
--v3; /*0x100410e4*/
}
while ( !v5 ); /*0x100410e4*/
v6 = MaxCount - v3; /*0x100410e8*/
v7 = Str1; /*0x100410ea*/
do /*0x100410ef*/
{
if ( v6 == 0 ) /*0x100410ef*/
break; /*0x100410ef*/
v5 = *Str2++ == *v7++; /*0x100410ef*/
--v6; /*0x100410ef*/
}
while ( v5 ); /*0x100410ef*/
v9 = *(Str2 - 1); /*0x100410f1*/
v3 = 0; /*0x100410f4*/
if ( v9 > (unsigned int)*(v7 - 1) ) /*0x100410f9*/
return ~v3; /*0x100410f9*/
if ( v9 != *(v7 - 1) ) /*0x100410fb*/
{
v3 = 0xFFFFFFFE; /*0x100410fd*/
return ~v3; /*0x10041100*/
}
}
return v3; /*0x10041104*/
}
