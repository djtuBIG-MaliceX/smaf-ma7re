// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D12F0
// address: 0x101d12f0
// end: 0x101d1325
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_101D12F0(unsigned int a1, unsigned int a2)
{
bool v2; // zf

v2 = a1 == 1; /*0x101d12f0*/
if ( a1 > 1 ) /*0x101d12f3*/
{
if ( a1 <= 0x80 ) /*0x101d12fb*/
return (a2 * dword_1060A834[a1]) >> 15; /*0x101d130a*/
v2 = a1 == 1; /*0x101d130b*/
}
if ( v2 ) /*0x101d130e*/
return a2; /*0x101d1310*/
if ( a1 <= 0x80 ) /*0x101d1319*/
return 0; /*0x101d1322*/
return a2 / a1; /*0x101d130a*/
}
