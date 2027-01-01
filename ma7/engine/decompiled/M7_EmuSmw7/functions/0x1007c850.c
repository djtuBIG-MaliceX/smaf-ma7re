// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007C850
// address: 0x1007c850
// end: 0x1007c8ba
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1007C850(int a1, int a2)
{
int v2; // eax
int result; // eax
int v4; // esi
char v5; // cl

if ( a1 == 1 ) /*0x1007c855*/
{
v2 = 0; /*0x1007c863*/
}
else
{
if ( a1 != 13 ) /*0x1007c85a*/
return -2; /*0x1007c871*/
v2 = 1; /*0x1007c85c*/
}
if ( a2 != 1 ) /*0x1007c86a*/
return -2; /*0x1007c86a*/
v4 = 10 * v2; /*0x1007c876*/
v5 = byte_1076F3E1[40 * v2]; /*0x1007c879*/
if ( v5 != 2 && v5 != 3 ) /*0x1007c887*/
return -1; /*0x1007c889*/
result = sub_10095DC0(a1: dword_10363A1C[2 * v2]); /*0x1007c89b*/
if ( result >= 0 ) /*0x1007c8a5*/
{
byte_1076F3E1[v4 * 4] = 1; /*0x1007c8a7*/
dword_1076F3DC[v4] = 0; /*0x1007c8ae*/
}
return result; /*0x1007c871*/
}
