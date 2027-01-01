// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?Create@CPlex@@SGPAU1@AAPAU1@II@Z
// address: 0x1028b989
// end: 0x1028b9b9
// pseudocode: provider-specific Hex-Rays C (not original source)

static CPlex *__stdcall CPlex::Create(CPlex **a1, unsigned int a2, unsigned int a3)
{
CPlex *result; // eax

if ( a2 == 0 || a3 == 0 ) /*0x1028b996*/
AfxThrowInvalidArgException(); /*0x1028b9b4*/
result = (CPlex *)operator new(Size: a3 * a2 + 4); /*0x1028b9a1*/
*(_DWORD *)result = *a1; /*0x1028b9ad*/
*a1 = result; /*0x1028b9af*/
return result; /*0x1028b9b1*/
}
