// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10060130
// address: 0x10060130
// end: 0x10060190
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10060130(char a1)
{
int *v2; // esi
unsigned int v3; // eax

if ( (unsigned __int8)byte_1076CF2D >= 0x64u ) /*0x10060137*/
return -1; /*0x10060139*/
v2 = &dword_1076CF38[6 * (unsigned __int8)byte_1076CF2D]; /*0x10060146*/
*v2 = 5; /*0x1006014d*/
v2[5] = dword_1076CF20; /*0x1006015a*/
v3 = sub_1005FF50(a1: 2u); /*0x1006015d*/
if ( v3 >= 0x64 ) /*0x10060167*/
return -1; /*0x1006018b*/
*((_BYTE *)v2 + 5) = v3 + (a1 << 7); /*0x10060177*/
v2[2] = 0; /*0x1006017a*/
++byte_1076CF2D; /*0x10060181*/
return 0; /*0x1006013e*/
}
