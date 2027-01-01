// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10030AC0
// address: 0x10030ac0
// end: 0x10030afb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10030AC0@<eax>(_DWORD *a1@<eax>, int a2@<ecx>, int a3)
{
_DWORD *v3; // eax

a1[2] = a2; /*0x10030ac0*/
*a1 = 17; /*0x10030ac6*/
a1[1] = 0; /*0x10030ace*/
a1[3] = 0; /*0x10030ad1*/
a1[4] = 0; /*0x10030ad4*/
v3 = (_DWORD *)(76 * a2 + a3); /*0x10030adb*/
v3[9] = 32639; /*0x10030add*/
v3[7] = 127; /*0x10030ae4*/
v3[13] = 0; /*0x10030aeb*/
v3[15] = 0; /*0x10030aee*/
v3[16] = 0x2000; /*0x10030af1*/
return 0; /*0x10030afa*/
}
