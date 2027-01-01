// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10182C50
// address: 0x10182c50
// end: 0x10182c7d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10182C50@<eax>(int a1@<eax>)
{
unsigned int v1; // eax
unsigned int v2; // eax

v1 = (unsigned __int8)byte_10599938[a1]; /*0x10182c50*/
if ( v1 < 0x18 ) /*0x10182c5a*/
return 127; /*0x10182c75*/
v2 = v1 - 24; /*0x10182c5c*/
if ( v2 > 0xC0 ) /*0x10182c64*/
v2 = 192; /*0x10182c66*/
return (unsigned __int8)byte_105999B8[v2]; /*0x10182c72*/
}
