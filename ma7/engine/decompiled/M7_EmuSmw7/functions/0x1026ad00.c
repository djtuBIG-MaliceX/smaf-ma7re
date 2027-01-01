// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1026AD00
// address: 0x1026ad00
// end: 0x1026ad64
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1026AD00(char a1)
{
int v1; // eax

if ( byte_107966D4 == a1 ) /*0x1026ad0a*/
{
if ( (unsigned __int8)byte_107966D5 < 0x63u ) /*0x1026ad21*/
++byte_107966D5; /*0x1026ad25*/
}
else
{
byte_107966D4 = a1; /*0x1026ad0c*/
byte_107966D5 = 1; /*0x1026ad11*/
}
v1 = sub_1026A810(a1: 2u); /*0x1026ad2c*/
if ( v1 > 1 ) /*0x1026ad37*/
{
if ( v1 + (unsigned __int8)byte_107966D5 > 99 ) /*0x1026ad45*/
{
byte_107966D5 = 99; /*0x1026ad47*/
return 0; /*0x1026ad50*/
}
byte_107966D5 += v1 - 1; /*0x1026ad5b*/
}
return 0; /*0x1026ad50*/
}
