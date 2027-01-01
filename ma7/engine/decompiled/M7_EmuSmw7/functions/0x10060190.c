// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10060190
// address: 0x10060190
// end: 0x100601e7
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10060190()
{
int *v1; // esi
unsigned int v2; // eax

if ( (unsigned __int8)byte_1076CF2D >= 0x64u ) /*0x10060197*/
return -1; /*0x10060199*/
v1 = &dword_1076CF38[6 * (unsigned __int8)byte_1076CF2D]; /*0x100601a6*/
*v1 = 3; /*0x100601ad*/
v1[5] = dword_1076CF20; /*0x100601ba*/
v2 = sub_1005FF50(a1: 1u); /*0x100601bd*/
if ( v2 > 9 ) /*0x100601c7*/
return -1; /*0x100601e2*/
*((_BYTE *)v1 + 5) = v2; /*0x100601ce*/
++byte_1076CF2D; /*0x100601d1*/
v1[2] = 0; /*0x100601d7*/
return 0; /*0x1006019e*/
}
