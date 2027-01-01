// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007CDA0
// address: 0x1007cda0
// end: 0x1007cdfd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1007CDA0(int a1, int a2)
{
int v2; // eax
int v4; // esi

if ( a1 == 1 ) /*0x1007cda5*/
{
v2 = 0; /*0x1007cdb3*/
}
else
{
if ( a1 != 13 ) /*0x1007cdaa*/
return -2; /*0x1007cdc1*/
v2 = 1; /*0x1007cdac*/
}
if ( a2 != 1 ) /*0x1007cdba*/
return -2; /*0x1007cdba*/
v4 = 40 * v2; /*0x1007cdc6*/
if ( byte_1076F3E1[40 * v2] != 2 ) /*0x1007cdd0*/
return -1; /*0x1007cdd2*/
sub_10095DE0(a1: dword_10363A1C[2 * v2], a2: 52, a3: dword_1076F3DC[10 * v2], a4: 0); /*0x1007cdea*/
byte_1076F3E1[v4] = 3; /*0x1007cdf2*/
return 0; /*0x1007cdc1*/
}
