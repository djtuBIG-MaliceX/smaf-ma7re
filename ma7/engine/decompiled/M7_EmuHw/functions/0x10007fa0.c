// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10007FA0
// address: 0x10007fa0
// end: 0x10007fe1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10007FA0(unsigned __int8 a1, int a2)
{
int result; // eax
int v3; // edx

if ( a1 <= 1u ) /*0x10007fa8*/
{
result = 139 * a1; /*0x10007fba*/
if ( a1 != 0 ) /*0x10007fbe*/
v3 = 16 * a2; /*0x10007fc4*/
else
v3 = a2 << 7; /*0x10007fcd*/
if ( v3 != dword_10221584[278 * a1] ) /*0x10007fd7*/
dword_10221584[278 * a1] = v3; /*0x10007fd9*/
}
return result; /*0x10007fe0*/
}
