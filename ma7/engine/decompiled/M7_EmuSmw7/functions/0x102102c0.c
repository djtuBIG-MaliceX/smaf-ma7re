// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102102C0
// address: 0x102102c0
// end: 0x102102ef
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102102C0(int a1, int a2)
{
bool v2; // cc
int result; // eax

v2 = a1 <= 0; /*0x102102c4*/
result = a1 + a2; /*0x102102ca*/
if ( a1 < 0 ) /*0x102102cd*/
{
if ( a2 < 0 ) /*0x102102d1*/
{
if ( result >= 0 ) /*0x102102d5*/
return 0x80000000; /*0x102102d7*/
return result; /*0x102102dc*/
}
v2 = a1 <= 0; /*0x102102dd*/
}
if ( !v2 && a2 > 0 && result < 0 ) /*0x102102e7*/
return 0x7FFFFFFF; /*0x102102e9*/
return result; /*0x102102dc*/
}
