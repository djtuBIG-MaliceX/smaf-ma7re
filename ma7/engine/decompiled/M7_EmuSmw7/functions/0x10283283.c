// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __fpmath
// address: 0x10283283
// end: 0x102832a1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _fpmath(int a1)
{
int result; // eax

_cfltcvt_init(); /*0x10283283*/
result = _ms_p5_mp_test_fdiv(); /*0x10283288*/
dword_10AB74A4 = result; /*0x10283292*/
if ( a1 != 0 ) /*0x10283297*/
result = _setdefaultprecision(); /*0x10283299*/
__asm { fnclex } /*0x1028329e*/
return result; /*0x102832a0*/
}
