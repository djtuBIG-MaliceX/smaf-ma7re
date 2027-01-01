// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000A2E0
// address: 0x1000a2e0
// end: 0x1000a34a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1000A2E0(int a1, int a2)
{
int v2; // eax
int result; // eax
int v4; // esi
char v5; // cl

if ( a1 == 1 ) /*0x1000a2e5*/
{
v2 = 0; /*0x1000a2f3*/
}
else
{
if ( a1 != 13 ) /*0x1000a2ea*/
return -2; /*0x1000a301*/
v2 = 1; /*0x1000a2ec*/
}
if ( a2 != 1 ) /*0x1000a2fa*/
return -2; /*0x1000a2fa*/
v4 = 10 * v2; /*0x1000a306*/
v5 = byte_10767109[40 * v2]; /*0x1000a309*/
if ( v5 != 2 && v5 != 3 ) /*0x1000a317*/
return -1; /*0x1000a319*/
result = sub_100235F0(a1: dword_102957AC[2 * v2]); /*0x1000a32b*/
if ( result >= 0 ) /*0x1000a335*/
{
byte_10767109[v4 * 4] = 1; /*0x1000a337*/
dword_10767104[v4] = 0; /*0x1000a33e*/
}
return result; /*0x1000a301*/
}
