// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10076DD0
// address: 0x10076dd0
// end: 0x10076e2c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10076DD0(int a1)
{
int v1; // ecx
int result; // eax
int i; // edx

sub_10078850(a1, a2: 0, a3: 4452); /*0x10076dde*/
*(_DWORD *)(a1 + 4436) = &unk_10349978; /*0x10076de6*/
v1 = a1 + 258; /*0x10076df0*/
result = a1 + 1728; /*0x10076df6*/
for ( i = 6; i != 0; --i ) /*0x10076dfc*/
{
*(_DWORD *)(result + 120) = v1; /*0x10076e04*/
*(_WORD *)(result - 6) = 200; /*0x10076e07*/
*(_WORD *)result = 0x4000; /*0x10076e0d*/
*(_DWORD *)(result + 116) = v1 - 104; /*0x10076e12*/
v1 += 208; /*0x10076e15*/
result += 472; /*0x10076e1b*/
}
*(_DWORD *)(a1 + 4432) = a1; /*0x10076e23*/
return result; /*0x10076e29*/
}
