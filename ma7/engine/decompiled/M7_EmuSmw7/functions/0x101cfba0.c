// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CFBA0
// address: 0x101cfba0
// end: 0x101cfbed
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101CFBA0()
{
int result; // eax
int v1; // esi

result = sub_10005C20(); /*0x101cfba5*/
if ( result == -101 ) /*0x101cfbb0*/
{
v1 = sub_101B26D0(); /*0x101cfbb8*/
if ( v1 == 0 ) /*0x101cfbbc*/
{
dword_10A50240 = sub_101B1C70(a1: 1u); /*0x101cfbc8*/
dword_10A50244 = 0; /*0x101cfbcd*/
dword_10A50248 = (int)sub_100E40C0; /*0x101cfbd3*/
dword_10A5024C = 0; /*0x101cfbdd*/
dword_10A50250 = 0; /*0x101cfbe3*/
}
return v1; /*0x101cfbe9*/
}
return result; /*0x101cfbec*/
}
