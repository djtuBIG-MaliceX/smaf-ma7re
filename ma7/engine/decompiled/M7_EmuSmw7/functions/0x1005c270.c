// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005C270
// address: 0x1005c270
// end: 0x1005c2a2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005C270(char *a1)
{
if ( a1[1] != 0 ) /*0x1005c27b*/
{
if ( a1[1] == 1 ) /*0x1005c27e*/
{
if ( (unsigned __int8)*a1 < 0x20u ) /*0x1005c288*/
{
byte_10954D88 = *a1; /*0x1005c290*/
return 0; /*0x1005c295*/
}
else
{
return -1; /*0x1005c28a*/
}
}
else
{
return -1; /*0x1005c280*/
}
}
else
{
byte_10954D88 = -1; /*0x1005c298*/
return 0; /*0x1005c29f*/
}
}
