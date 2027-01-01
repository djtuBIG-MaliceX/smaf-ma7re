// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10058270
// address: 0x10058270
// end: 0x100582ba
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10058270(int a1, char a2)
{
char v2; // cl
int v3; // edx
char v5; // al

v2 = a1 & 3; /*0x1005827a*/
v3 = 112 * (a1 & 3) + dword_107EB9B0; /*0x10058282*/
if ( *(_DWORD *)(v3 + 68) == 0 ) /*0x10058289*/
return -1; /*0x1005828b*/
v5 = a2; /*0x1005828f*/
*(_BYTE *)(v3 + 59) = a2; /*0x10058293*/
BYTE2(a1) = v5 & 0x7C | 0x81; /*0x1005829a*/
LOBYTE(a1) = -14; /*0x100582a8*/
BYTE1(a1) = v2 + 4; /*0x100582ad*/
return sub_10024530((int)&a1, a2: 3u); /*0x1005828e*/
}
