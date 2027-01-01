// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B2D80
// address: 0x100b2d80
// end: 0x100b2e3f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100B2D80@<eax>(int a1@<eax>, _DWORD *a2@<ecx>, _DWORD *a3@<esi>)
{
int v3; // edi
int result; // eax
int v5; // edx
int v6; // edx

if ( a1 != 0 ) /*0x100b2d85*/
{
if ( a1 == 1 ) /*0x100b2d8f*/
{
*a3 = a2[403]; /*0x100b2dbc*/
a3[1] = (unsigned int)(a2[404] + a2[9] % a2[8]) / a2[8]; /*0x100b2dd3*/
a3[2] = a2[405]; /*0x100b2ddc*/
a3[3] = a2[406]; /*0x100b2de5*/
a3[4] = a2[407]; /*0x100b2dee*/
result = a2[404]; /*0x100b2df4*/
v5 = result + a2[9]; /*0x100b2dfa*/
a2[6] = 0; /*0x100b2dfc*/
a2[403] = 27; /*0x100b2dff*/
a2[9] = v5; /*0x100b2e09*/
}
else
{
v3 = a2[6] * a2[7]; /*0x100b2d9c*/
a3[1] = (unsigned int)(v3 + a2[9] % a2[8]) / a2[8]; /*0x100b2da8*/
result = v3 + a2[9]; /*0x100b2dae*/
a2[9] = result; /*0x100b2db1*/
}
}
else
{
v6 = a2[6] * a2[7]; /*0x100b2e11*/
a2[405] = 0; /*0x100b2e15*/
a2[403] = 1; /*0x100b2e1b*/
a2[404] = v6; /*0x100b2e25*/
result = a3[3]; /*0x100b2e2b*/
a2[407] = 0; /*0x100b2e2e*/
a2[406] = result; /*0x100b2e34*/
a3[1] = 0; /*0x100b2e3a*/
}
return result; /*0x100b2db4*/
}
