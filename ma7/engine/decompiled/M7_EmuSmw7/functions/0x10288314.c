// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __cfltcvt
// address: 0x10288314
// end: 0x10288365
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__cdecl _cfltcvt(_DWORD *a1, char *a2, int a3, size_t Size, int a5)
{
if ( a3 == 101 || a3 == 69 ) /*0x10288321*/
return _cftoe(a1, a2, a3: Size, a4: a5); /*0x1028835b*/
if ( a3 == 102 ) /*0x10288327*/
return _cftof(a1, a2, Size); /*0x10288332*/
return _cftog(a1, a2, Size, a4: a5); /*0x1028833a*/
}
