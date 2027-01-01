// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10206070
// address: 0x10206070
// end: 0x102060c7
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10206070()
{
int *v1; // esi
unsigned int v2; // eax

if ( (unsigned __int8)byte_1078DA8D >= 0x64u ) /*0x10206077*/
return -1; /*0x10206079*/
v1 = &dword_1078DA98[6 * (unsigned __int8)byte_1078DA8D]; /*0x10206086*/
*v1 = 3; /*0x1020608d*/
v1[5] = dword_1078DA80; /*0x1020609a*/
v2 = sub_10205E30(a1: 1u); /*0x1020609d*/
if ( v2 > 9 ) /*0x102060a7*/
return -1; /*0x102060c2*/
*((_BYTE *)v1 + 5) = v2; /*0x102060ae*/
++byte_1078DA8D; /*0x102060b1*/
v1[2] = 0; /*0x102060b7*/
return 0; /*0x1020607e*/
}
