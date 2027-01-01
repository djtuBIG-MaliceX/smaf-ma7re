// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100328C4
// address: 0x100328c4
// end: 0x100328e1
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100328C4()
{
int v0; // edx
int result; // eax

v0 = 44; /*0x100328c4*/
result = 44; /*0x100328c9*/
do /*0x100328de*/
{
byte_10237880[result] = 0; /*0x100328ce*/
result = (unsigned __int8)++v0; /*0x100328d8*/
}
while ( (unsigned __int8)v0 <= 0x4Cu ); /*0x100328de*/
return result; /*0x100328e0*/
}
