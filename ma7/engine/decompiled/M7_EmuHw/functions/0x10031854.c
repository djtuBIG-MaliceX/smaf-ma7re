// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10031854
// address: 0x10031854
// end: 0x100318ac
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall sub_10031854(unsigned int a1)
{
BOOL v1; // edx
int v2; // eax

v1 = a1 > 0x3F && a1 < 0x80; /*0x1003186c*/
if ( a1 > 0x8C || v1 ) /*0x10031879*/
return -2; /*0x100318a4*/
if ( a1 >= 0x40 ) /*0x10031880*/
v2 = (unsigned __int8)(a1 + 0x80); /*0x10031894*/
else
v2 = byte_10220300[32 * a1] & 0xF; /*0x1003188c*/
return dword_10220B0C[5 * v2]; /*0x100318a1*/
}
