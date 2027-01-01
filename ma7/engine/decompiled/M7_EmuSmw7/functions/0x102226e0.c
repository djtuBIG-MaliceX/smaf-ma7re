// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102226E0
// address: 0x102226e0
// end: 0x10222737
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102226E0(char a1)
{
int result; // eax
int v2; // [esp+0h] [ebp-4h] BYREF

result = -1; /*0x102226e7*/
v2 = 0; /*0x102226ed*/
if ( byte_1078FF24 != -2 ) /*0x102226f4*/
return -1; /*0x102226f6*/
if ( a1 == 11 ) /*0x10222703*/
{
result = sub_1023B730(a1: 6, a2: 0, a3: 0, a4: (int)&v2); /*0x10222726*/
if ( result >= 0 ) /*0x10222730*/
return v2; /*0x10222732*/
}
else if ( a1 == 13 ) /*0x10222708*/
{
return sub_1023B730(a1: 0, a2: 0, a3: 0, a4: 0); /*0x10222712*/
}
return result; /*0x102226fa*/
}
