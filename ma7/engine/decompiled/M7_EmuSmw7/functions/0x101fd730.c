// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101FD730
// address: 0x101fd730
// end: 0x101fd791
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_101FD730(int a1)
{
unsigned int v1; // edx
int v2; // ecx
unsigned int v3; // eax
int result; // eax

v1 = 32771 * (((a1 << 16) / 0x5DC0u + 1) >> 1); /*0x101fd740*/
if ( v1 >= 0x80000000 ) /*0x101fd74c*/
{
v2 = 5; /*0x101fd77d*/
v3 = 0; /*0x101fd782*/
}
else if ( v1 <= 0x4000000 ) /*0x101fd754*/
{
v2 = 0; /*0x101fd774*/
v3 = 1; /*0x101fd776*/
}
else
{
v2 = (unsigned __int8)byte_10669EC0[(v1 + 0x8000) >> 26]; /*0x101fd764*/
v3 = ((v1 + 0x8000) >> 16 >> v2) & 0x3FF; /*0x101fd76d*/
}
result = (v2 << 10) + v3; /*0x101fd787*/
if ( result == 0 ) /*0x101fd789*/
return 1; /*0x101fd78b*/
return result; /*0x101fd790*/
}
