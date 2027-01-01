// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1026AD90
// address: 0x1026ad90
// end: 0x1026adf4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1026AD90(char a1)
{
int v1; // eax

if ( byte_107966D6 == a1 ) /*0x1026ad9a*/
{
if ( (unsigned __int8)byte_107966D7 < 0x63u ) /*0x1026adb1*/
++byte_107966D7; /*0x1026adb5*/
}
else
{
byte_107966D6 = a1; /*0x1026ad9c*/
byte_107966D7 = 1; /*0x1026ada1*/
}
v1 = sub_1026A810(a1: 2u); /*0x1026adbc*/
if ( v1 > 1 ) /*0x1026adc7*/
{
if ( v1 + (unsigned __int8)byte_107966D7 > 99 ) /*0x1026add5*/
{
byte_107966D7 = 99; /*0x1026add7*/
return 0; /*0x1026ade0*/
}
byte_107966D7 += v1 - 1; /*0x1026adeb*/
}
return 0; /*0x1026ade0*/
}
