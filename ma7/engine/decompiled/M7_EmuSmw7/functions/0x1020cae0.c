// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020CAE0
// address: 0x1020cae0
// end: 0x1020cb37
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1020CAE0()
{
int v1; // eax
char *v2; // ecx

if ( (unsigned __int8)byte_1078E46D >= 0x64u ) /*0x1020cae7*/
return -1; /*0x1020cae9*/
v1 = sub_1020C480(a1: 1u); /*0x1020caf1*/
if ( v1 <= 0 || v1 > 5 ) /*0x1020cb00*/
return -1; /*0x1020cb33*/
v2 = (char *)&unk_1078E478 + 32 * (unsigned __int8)byte_1078E46D; /*0x1020cb0c*/
v2[5] = v1; /*0x1020cb12*/
*(_DWORD *)v2 = 4; /*0x1020cb15*/
*((_DWORD *)v2 + 2) = 0; /*0x1020cb1b*/
*((_DWORD *)v2 + 7) = dword_1078E460; /*0x1020cb27*/
++byte_1078E46D; /*0x1020cb2a*/
return 0; /*0x1020caee*/
}
