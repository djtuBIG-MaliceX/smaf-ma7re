// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10009FC0
// address: 0x10009fc0
// end: 0x1000a017
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10009FC0(char a1)
{
int result; // eax
int v2; // [esp+0h] [ebp-4h] BYREF

result = -1; /*0x10009fc7*/
v2 = 0; /*0x10009fcd*/
if ( byte_107670EC != -2 ) /*0x10009fd4*/
return -1; /*0x10009fd6*/
if ( a1 == 11 ) /*0x10009fe3*/
{
result = sub_10023710(a1: 6, a2: 0, a3: 0, a4: (int)&v2); /*0x1000a006*/
if ( result >= 0 ) /*0x1000a010*/
return v2; /*0x1000a012*/
}
else if ( a1 == 13 ) /*0x10009fe8*/
{
return sub_10023710(a1: 0, a2: 0, a3: 0, a4: 0); /*0x10009ff2*/
}
return result; /*0x10009fda*/
}
