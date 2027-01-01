// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1018D0E0
// address: 0x1018d0e0
// end: 0x1018d141
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_1018D0E0(int a1)
{
unsigned int v1; // edx
int v2; // ecx
unsigned int v3; // eax
int result; // eax

v1 = 32771 * (((a1 << 16) / 0x5DC0u + 1) >> 1); /*0x1018d0f0*/
if ( v1 >= 0x80000000 ) /*0x1018d0fc*/
{
v2 = 5; /*0x1018d12d*/
v3 = 0; /*0x1018d132*/
}
else if ( v1 <= 0x4000000 ) /*0x1018d104*/
{
v2 = 0; /*0x1018d124*/
v3 = 1; /*0x1018d126*/
}
else
{
v2 = (unsigned __int8)byte_1059BE88[(v1 + 0x8000) >> 26]; /*0x1018d114*/
v3 = ((v1 + 0x8000) >> 16 >> v2) & 0x3FF; /*0x1018d11d*/
}
result = (v2 << 10) + v3; /*0x1018d137*/
if ( result == 0 ) /*0x1018d139*/
return 1; /*0x1018d13b*/
return result; /*0x1018d140*/
}
