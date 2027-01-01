// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100605B0
// address: 0x100605b0
// end: 0x10060608
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100605B0()
{
int v1; // eax
int *v2; // ecx

if ( (unsigned __int8)byte_1076CF2D >= 0x64u ) /*0x100605b7*/
return -1; /*0x100605b9*/
v1 = sub_1005FF50(a1: 1u); /*0x100605c1*/
if ( v1 <= 0 || v1 > 5 ) /*0x100605d0*/
return -1; /*0x10060604*/
v2 = &dword_1076CF38[6 * (unsigned __int8)byte_1076CF2D]; /*0x100605dc*/
*((_BYTE *)v2 + 5) = v1; /*0x100605e3*/
*v2 = 4; /*0x100605e6*/
v2[2] = 0; /*0x100605ec*/
v2[5] = dword_1076CF20; /*0x100605f8*/
++byte_1076CF2D; /*0x100605fb*/
return 0; /*0x100605be*/
}
