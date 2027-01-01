// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100BEA30
// address: 0x100bea30
// end: 0x100bea91
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_100BEA30(int a1)
{
unsigned int v1; // edx
int v2; // ecx
unsigned int v3; // eax
int result; // eax

v1 = 32771 * (((a1 << 16) / 0x5DC0u + 1) >> 1); /*0x100bea40*/
if ( v1 >= 0x80000000 ) /*0x100bea4c*/
{
v2 = 5; /*0x100bea7d*/
v3 = 0; /*0x100bea82*/
}
else if ( v1 <= 0x4000000 ) /*0x100bea54*/
{
v2 = 0; /*0x100bea74*/
v3 = 1; /*0x100bea76*/
}
else
{
v2 = (unsigned __int8)byte_104026F8[(v1 + 0x8000) >> 26]; /*0x100bea64*/
v3 = ((v1 + 0x8000) >> 16 >> v2) & 0x3FF; /*0x100bea6d*/
}
result = (v2 << 10) + v3; /*0x100bea87*/
if ( result == 0 ) /*0x100bea89*/
return 1; /*0x100bea8b*/
return result; /*0x100bea90*/
}
