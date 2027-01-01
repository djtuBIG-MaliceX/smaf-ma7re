// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10017C94
// address: 0x10017c94
// end: 0x10017cce
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_10017C94(_DWORD *a1)
{
_DWORD *v1; // edx

v1 = a1 + 901157; /*0x10017c95*/
do /*0x10017cbc*/
{
*v1 = 0; /*0x10017ca3*/
v1[32] = 0; /*0x10017ca5*/
v1[64] = 0; /*0x10017cab*/
v1[96] = 0; /*0x10017cb1*/
++v1; /*0x10017cb7*/
}
while ( a1 + 901189 > v1 ); /*0x10017cbc*/
a1[10791] = 0; /*0x10017cc0*/
a1[10792] = 0; /*0x10017cc6*/
return 0; /*0x10017ccc*/
}
