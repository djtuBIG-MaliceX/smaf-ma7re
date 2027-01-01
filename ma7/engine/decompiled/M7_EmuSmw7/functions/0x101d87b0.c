// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D87B0
// address: 0x101d87b0
// end: 0x101d87f1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101D87B0(_BYTE *a1)
{
if ( a1 == nullptr ) /*0x101d87b6*/
return -2; /*0x101d87b8*/
if ( dword_1078C0F0 == 2 ) /*0x101d87c7*/
{
if ( dword_1078CC34 != 0 ) /*0x101d87d1*/
return sub_101D74B0(a1); /*0x101d87dd*/
else
return -5; /*0x101d87d3*/
}
else if ( dword_1078C0F0 == 1 ) /*0x101d87e5*/
{
*a1 = 0; /*0x101d87e7*/
return 1; /*0x101d87ea*/
}
else
{
return -1; /*0x101d87ed*/
}
}
