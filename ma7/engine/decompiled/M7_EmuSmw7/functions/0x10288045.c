// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __shift
// address: 0x10288045
// end: 0x10288062
// pseudocode: provider-specific Hex-Rays C (not original source)

const char *__usercall _shift@<eax>(const char *result@<eax>, int a2@<edi>)
{
const char *v2; // esi
size_t v3; // eax

v2 = result; /*0x10288048*/
if ( a2 != 0 ) /*0x1028804a*/
{
v3 = strlen(Str: result); /*0x1028804d*/
return (const char *)memcpy_0(a1: (void *)&v2[a2], Src: v2, Size: v3 + 1); /*0x10288058*/
}
return result; /*0x10288060*/
}
