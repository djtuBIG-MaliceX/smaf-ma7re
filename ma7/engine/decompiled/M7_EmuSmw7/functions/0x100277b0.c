// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100277B0
// address: 0x100277b0
// end: 0x100277fd
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100277B0()
{
int result; // eax
int v1; // esi

result = sub_10005C20(); /*0x100277b5*/
if ( result == -101 ) /*0x100277c0*/
{
v1 = sub_1000A9C0(); /*0x100277c8*/
if ( v1 == 0 ) /*0x100277cc*/
{
dword_107CF900 = sub_1000A040(a1: 1u); /*0x100277d8*/
dword_107CF904 = 0; /*0x100277dd*/
dword_107CF908 = (int)sub_100E40C0; /*0x100277e3*/
dword_107CF90C = 0; /*0x100277ed*/
dword_107CF910 = 0; /*0x100277f3*/
}
return v1; /*0x100277f9*/
}
return result; /*0x100277fc*/
}
