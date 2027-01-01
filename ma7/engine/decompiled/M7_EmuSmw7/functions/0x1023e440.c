// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023E440
// address: 0x1023e440
// end: 0x1023e4b4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1023E440@<eax>(unsigned __int8 *a1@<eax>, _DWORD *a2@<edx>)
{
unsigned int v2; // ecx
int v3; // esi
unsigned __int16 v4; // cx
int result; // eax

v2 = *a1 | ((a1[1] | (*((unsigned __int16 *)a1 + 1) << 8)) << 8); /*0x1023e458*/
a2[1] = v2; /*0x1023e460*/
if ( v2 >= 0x80 ) /*0x1023e463*/
a2[1] = 128; /*0x1023e465*/
a2[2] = (a1[5] << 8) | a1[4] | (*((unsigned __int16 *)a1 + 3) << 16) & 0x7FFFFFFF; /*0x1023e492*/
v3 = a1[9]; /*0x1023e495*/
v4 = *((_WORD *)a1 + 5); /*0x1023e49e*/
result = a1[8]; /*0x1023e4a1*/
a2[3] = result | ((v3 | (v4 << 8)) << 8); /*0x1023e4af*/
return result; /*0x1023e4b2*/
}
