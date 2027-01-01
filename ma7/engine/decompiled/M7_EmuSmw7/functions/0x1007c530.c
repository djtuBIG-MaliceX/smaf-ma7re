// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007C530
// address: 0x1007c530
// end: 0x1007c587
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1007C530(char a1)
{
int result; // eax
int v2; // [esp+0h] [ebp-4h] BYREF

result = -1; /*0x1007c537*/
v2 = 0; /*0x1007c53d*/
if ( byte_1076F3C4 != -2 ) /*0x1007c544*/
return -1; /*0x1007c546*/
if ( a1 == 11 ) /*0x1007c553*/
{
result = sub_10095EE0(a1: 6, a2: 0, a3: 0, a4: (int)&v2); /*0x1007c576*/
if ( result >= 0 ) /*0x1007c580*/
return v2; /*0x1007c582*/
}
else if ( a1 == 13 ) /*0x1007c558*/
{
return sub_10095EE0(a1: 0, a2: 0, a3: 0, a4: 0); /*0x1007c562*/
}
return result; /*0x1007c54a*/
}
