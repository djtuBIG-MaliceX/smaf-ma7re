// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10003510
// address: 0x10003510
// end: 0x10003578
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10003510(unsigned __int8 a1, unsigned __int8 a2)
{
int result; // eax
int v3; // esi

result = sub_10032794(a1: 0, a2: a1, a3: a2 & 0x7C); /*0x10003525*/
v3 = ((int)a2 >> 2) & 0x1F; /*0x10003530*/
switch ( a1 ) /*0x10003539*/
{
case 0xA5u: /*0x10003539*/
return sub_1000DB50(a1: v3); /*0x10003570*/
case 0xA6u: /*0x10003539*/
return sub_1000DB6C(a1: v3); /*0x1000354a*/
case 0xA7u: /*0x10003539*/
return sub_1000DB88(a1: v3); /*0x10003561*/
default:
return result; /*0x1000354f*/
}
}
