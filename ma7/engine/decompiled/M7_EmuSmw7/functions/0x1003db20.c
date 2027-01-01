// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003DB20
// address: 0x1003db20
// end: 0x1003db53
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003DB20@<eax>(_DWORD *a1@<eax>)
{
int v1; // ecx
unsigned int v2; // esi
unsigned int v3; // eax
unsigned int v4; // ecx

v1 = a1[14]; /*0x1003db20*/
v2 = a1[7]; /*0x1003db2c*/
v3 = a1[15]; /*0x1003db2f*/
v4 = v1 == -1 ? 0 : v1;
if ( v3 == -1 ) /*0x1003db38*/
v3 = v2; /*0x1003db3a*/
if ( v4 >= v3 || v4 > v2 || v3 > v2 ) /*0x1003db46*/
return -20; /*0x1003db4c*/
else
return 0; /*0x1003db48*/
}
