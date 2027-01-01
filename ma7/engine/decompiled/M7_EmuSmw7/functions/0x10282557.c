// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __strdup
// address: 0x10282557
// end: 0x10282582
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__cdecl _strdup(const char *Source)
{
size_t v1; // eax
char *v2; // eax

if ( Source != nullptr && (v1 = strlen(Str: Source), (v2 = (char *)malloc(Size: v1 + 1)) != nullptr) ) /*0x10282571*/
return strcpy(Destination: v2, Source); /*0x10282575*/
else
return nullptr; /*0x1028257e*/
}
