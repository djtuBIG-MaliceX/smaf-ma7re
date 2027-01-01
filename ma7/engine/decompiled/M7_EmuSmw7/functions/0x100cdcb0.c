// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CDCB0
// address: 0x100cdcb0
// end: 0x100cdd07
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100CDCB0()
{
int v1; // eax
char *v2; // ecx

if ( (unsigned __int8)byte_10775BE5 >= 0x64u ) /*0x100cdcb7*/
return -1; /*0x100cdcb9*/
v1 = sub_100CD650(a1: 1u); /*0x100cdcc1*/
if ( v1 <= 0 || v1 > 5 ) /*0x100cdcd0*/
return -1; /*0x100cdd03*/
v2 = (char *)&unk_10775BF0 + 32 * (unsigned __int8)byte_10775BE5; /*0x100cdcdc*/
v2[5] = v1; /*0x100cdce2*/
*(_DWORD *)v2 = 4; /*0x100cdce5*/
*((_DWORD *)v2 + 2) = 0; /*0x100cdceb*/
*((_DWORD *)v2 + 7) = dword_10775BD8; /*0x100cdcf7*/
++byte_10775BE5; /*0x100cdcfa*/
return 0; /*0x100cdcbe*/
}
