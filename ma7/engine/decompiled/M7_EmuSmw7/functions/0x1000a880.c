// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000A880
// address: 0x1000a880
// end: 0x1000a8d8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1000A880(int a1, int a2)
{
int v2; // eax
int result; // eax
int v4; // esi

if ( a1 == 1 ) /*0x1000a885*/
{
v2 = 0; /*0x1000a893*/
}
else
{
if ( a1 != 13 ) /*0x1000a88a*/
return -2; /*0x1000a8a1*/
v2 = 1; /*0x1000a88c*/
}
if ( a2 != 1 ) /*0x1000a89a*/
return -2; /*0x1000a89a*/
v4 = 5 * v2; /*0x1000a8a3*/
if ( (unsigned __int8)byte_10767109[40 * v2] < 4u ) /*0x1000a8ae*/
return -1; /*0x1000a8b0*/
result = sub_10023690(a1: dword_102957AC[2 * v2]); /*0x1000a8c2*/
if ( result >= 0 ) /*0x1000a8cc*/
byte_10767109[8 * v4] = 3; /*0x1000a8ce*/
return result; /*0x1000a8a1*/
}
