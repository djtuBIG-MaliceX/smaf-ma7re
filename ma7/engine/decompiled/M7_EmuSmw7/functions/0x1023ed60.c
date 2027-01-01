// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023ED60
// address: 0x1023ed60
// end: 0x1023edad
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1023ED60()
{
int result; // eax
int v1; // esi

result = sub_10005C20(); /*0x1023ed65*/
if ( result == -101 ) /*0x1023ed70*/
{
v1 = sub_102231C0(); /*0x1023ed78*/
if ( v1 == 0 ) /*0x1023ed7c*/
{
dword_10A909D0 = sub_10222760(a1: 1u); /*0x1023ed88*/
dword_10A909D4 = 0; /*0x1023ed8d*/
dword_10A909D8 = (int)sub_100E40C0; /*0x1023ed93*/
dword_10A909DC = 0; /*0x1023ed9d*/
dword_10A909E0 = 0; /*0x1023eda3*/
}
return v1; /*0x1023eda9*/
}
return result; /*0x1023edac*/
}
