// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000A7B0
// address: 0x1000a7b0
// end: 0x1000a819
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1000A7B0(int a1, int a2, int a3)
{
int v3; // eax

if ( a1 == 1 ) /*0x1000a7b8*/
{
v3 = 0; /*0x1000a7c6*/
}
else
{
if ( a1 != 13 ) /*0x1000a7bd*/
return -2; /*0x1000a7d7*/
v3 = 1; /*0x1000a7bf*/
}
if ( a2 != 1 ) /*0x1000a7cd*/
return -2; /*0x1000a7cd*/
if ( byte_10767109[40 * v3] == 3 ) /*0x1000a7e3*/
return sub_10023640(a1: dword_102957AC[2 * v3], a2: a3); /*0x1000a80d*/
else
return -1; /*0x1000a7e5*/
}
