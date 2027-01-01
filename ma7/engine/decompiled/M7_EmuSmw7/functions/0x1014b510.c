// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1014B510
// address: 0x1014b510
// end: 0x1014b568
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1014B510(int a1, int a2)
{
int v2; // eax
int result; // eax
int v4; // esi

if ( a1 == 1 ) /*0x1014b515*/
{
v2 = 0; /*0x1014b523*/
}
else
{
if ( a1 != 13 ) /*0x1014b51a*/
return -2; /*0x1014b531*/
v2 = 1; /*0x1014b51c*/
}
if ( a2 != 1 ) /*0x1014b52a*/
return -2; /*0x1014b52a*/
v4 = 5 * v2; /*0x1014b533*/
if ( (unsigned __int8)byte_1077F991[40 * v2] < 4u ) /*0x1014b53e*/
return -1; /*0x1014b540*/
result = sub_101642E0(a1: dword_104FD1AC[2 * v2]); /*0x1014b552*/
if ( result >= 0 ) /*0x1014b55c*/
byte_1077F991[8 * v4] = 3; /*0x1014b55e*/
return result; /*0x1014b531*/
}
