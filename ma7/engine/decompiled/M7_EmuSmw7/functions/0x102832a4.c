// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __ftol2
// address: 0x102832a4
// end: 0x10283319
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall _ftol2@<eax>(double a1@<st0>)
{
int v1; // edx
unsigned int result; // eax
float v3; // [esp+0h] [ebp-20h]
int v4; // [esp+18h] [ebp-8h]

*(float *)&v4 = a1; /*0x102832af*/
v1 = v4; /*0x102832bb*/
result = (__int64)a1; /*0x102832bf*/
if ( result != 0 || ((v1 = (unsigned __int64)(__int64)a1 >> 32) & 0x7FFFFFFF) != 0 ) /*0x1028330d*/
{
if ( v1 >= 0 ) /*0x102832cb*/
{
v3 = a1 - (double)(__int64)a1; /*0x102832cd*/
result -= __CFADD__(LODWORD(v3), 0x7FFFFFFF); /*0x102832f7*/
}
else
{
return (__PAIR64__(result, -(float)(a1 - (double)(__int64)a1)) + 0x7FFFFFFF) >> 32; /*0x102832df*/
}
}
return result; /*0x10283317*/
}
