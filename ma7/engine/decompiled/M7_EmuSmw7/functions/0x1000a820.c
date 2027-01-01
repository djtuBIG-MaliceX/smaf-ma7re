// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000A820
// address: 0x1000a820
// end: 0x1000a880
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1000A820(int a1, int a2)
{
int v2; // eax
int result; // eax
int v4; // esi
int v5; // [esp-Ch] [ebp-Ch]

if ( a1 == 1 ) /*0x1000a825*/
{
v2 = 0; /*0x1000a833*/
}
else
{
if ( a1 != 13 ) /*0x1000a82a*/
return -2; /*0x1000a841*/
v2 = 1; /*0x1000a82c*/
}
if ( a2 != 1 ) /*0x1000a83a*/
return -2; /*0x1000a83a*/
v4 = 5 * v2; /*0x1000a843*/
if ( byte_10767109[40 * v2] != 3 ) /*0x1000a84e*/
return -1; /*0x1000a850*/
v5 = dword_102957AC[2 * v2]; /*0x1000a861*/
byte_10767109[40 * v2] = 4; /*0x1000a862*/
result = sub_10023670(a1: v5); /*0x1000a86a*/
if ( result < 0 ) /*0x1000a874*/
byte_10767109[8 * v4] = 3; /*0x1000a876*/
return result; /*0x1000a841*/
}
