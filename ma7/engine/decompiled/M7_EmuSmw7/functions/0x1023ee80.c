// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023EE80
// address: 0x1023ee80
// end: 0x1023eec2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023EE80(char a1)
{
int result; // eax
unsigned int v2; // esi

result = sub_10005C80(); /*0x1023ee86*/
if ( result == -101 ) /*0x1023ee91*/
{
v2 = a1 & 0xF; /*0x1023ee93*/
if ( v2 <= 1 ) /*0x1023ee99*/
{
result = sub_10222940(a1: dword_10A909D0, a2: v2); /*0x1023eea9*/
if ( result >= 0 ) /*0x1023eeb3*/
dword_10A909DC[v2] = 0; /*0x1023eeb5*/
}
else
{
return -1; /*0x1023ee9b*/
}
}
return result; /*0x1023ee9e*/
}
