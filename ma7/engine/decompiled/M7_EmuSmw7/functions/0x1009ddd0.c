// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009DDD0
// address: 0x1009ddd0
// end: 0x1009de05
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_1009DDD0(unsigned int a1, unsigned int a2)
{
bool v2; // zf

v2 = a1 == 1; /*0x1009ddd0*/
if ( a1 > 1 ) /*0x1009ddd3*/
{
if ( a1 <= 0x80 ) /*0x1009dddb*/
return (a2 * dword_103E982C[a1]) >> 15; /*0x1009ddea*/
v2 = a1 == 1; /*0x1009ddeb*/
}
if ( v2 ) /*0x1009ddee*/
return a2; /*0x1009ddf0*/
if ( a1 <= 0x80 ) /*0x1009ddf9*/
return 0; /*0x1009de02*/
return a2 / a1; /*0x1009ddea*/
}
