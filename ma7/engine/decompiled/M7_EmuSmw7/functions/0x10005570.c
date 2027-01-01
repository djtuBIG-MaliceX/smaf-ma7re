// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Mapi_EmuGenerate
// address: 0x10005570
// end: 0x1000558e
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl Mapi_EmuGenerate(int *a1, unsigned int a2)
{
char result; // al

result = byte_10799EE4; /*0x10005570*/
if ( byte_10799EE4 == 0 ) /*0x10005577*/
return sub_10001E30(this: (int)dword_10799E40, a2: a1, a3: a2); /*0x10005588*/
return result; /*0x1000558d*/
}
