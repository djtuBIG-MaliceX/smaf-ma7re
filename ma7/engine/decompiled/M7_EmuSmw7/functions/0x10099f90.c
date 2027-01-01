// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10099F90
// address: 0x10099f90
// end: 0x10099fdd
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10099F90()
{
int result; // eax
int v1; // esi

result = sub_10005C20(); /*0x10099f95*/
if ( result == -101 ) /*0x10099fa0*/
{
v1 = sub_1007D010(); /*0x10099fa8*/
if ( v1 == 0 ) /*0x10099fac*/
{
dword_10975978 = sub_1007C5B0(a1: 1u); /*0x10099fb8*/
dword_1097597C = 0; /*0x10099fbd*/
dword_10975980 = (int)sub_100E40C0; /*0x10099fc3*/
dword_10975984 = 0; /*0x10099fcd*/
dword_10975988 = 0; /*0x10099fd3*/
}
return v1; /*0x10099fd9*/
}
return result; /*0x10099fdc*/
}
