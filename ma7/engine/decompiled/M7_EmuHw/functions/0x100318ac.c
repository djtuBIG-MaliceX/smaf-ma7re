// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100318AC
// address: 0x100318ac
// end: 0x10031904
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall sub_100318AC(unsigned int a1)
{
BOOL v1; // edx
int v2; // eax

v1 = a1 > 0x3F && a1 < 0x80; /*0x100318c4*/
if ( a1 > 0x8C || v1 ) /*0x100318d1*/
return -2; /*0x100318fc*/
if ( a1 >= 0x40 ) /*0x100318d8*/
v2 = (unsigned __int8)(a1 + 0x80); /*0x100318ec*/
else
v2 = byte_10220300[32 * a1] & 0xF; /*0x100318e4*/
return dword_10220B10[5 * v2]; /*0x100318f9*/
}
