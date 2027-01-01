// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __getbuf
// address: 0x10288d47
// end: 0x10288d8b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _getbuf(_DWORD *a1)
{
void *v1; // eax
int result; // eax

++dword_10AB788C; /*0x10288d47*/
v1 = malloc(Size: 0x1000u); /*0x10288d52*/
a1[2] = v1; /*0x10288d5e*/
if ( v1 != nullptr ) /*0x10288d61*/
{
a1[3] |= 8u; /*0x10288d63*/
a1[6] = 4096; /*0x10288d67*/
}
else
{
a1[3] |= 4u; /*0x10288d70*/
a1[2] = a1 + 5; /*0x10288d77*/
a1[6] = 2; /*0x10288d7a*/
}
result = a1[2]; /*0x10288d81*/
a1[1] = 0; /*0x10288d84*/
*a1 = result; /*0x10288d88*/
return result; /*0x10288d8a*/
}
