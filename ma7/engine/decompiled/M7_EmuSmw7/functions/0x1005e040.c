// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005E040
// address: 0x1005e040
// end: 0x1005e0a4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005E040(char a1)
{
int v1; // eax

if ( byte_1076CEEA == a1 ) /*0x1005e04a*/
{
if ( (unsigned __int8)byte_1076CEEB < 0x63u ) /*0x1005e061*/
++byte_1076CEEB; /*0x1005e065*/
}
else
{
byte_1076CEEA = a1; /*0x1005e04c*/
byte_1076CEEB = 1; /*0x1005e051*/
}
v1 = sub_1005DBD0(a1: 2u); /*0x1005e06c*/
if ( v1 > 1 ) /*0x1005e077*/
{
if ( v1 + (unsigned __int8)byte_1076CEEB <= 99 ) /*0x1005e085*/
{
byte_1076CEEB += v1 - 1; /*0x1005e091*/
return 0; /*0x1005e099*/
}
byte_1076CEEB = 99; /*0x1005e09a*/
}
return 0; /*0x1005e099*/
}
