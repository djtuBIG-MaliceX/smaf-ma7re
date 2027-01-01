// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E5570
// address: 0x100e5570
// end: 0x100e5696
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100E5570@<eax>(unsigned int a1@<eax>)
{
int v3; // esi
unsigned int v4; // eax
int v5; // [esp+4h] [ebp-8h] BYREF
int v6; // [esp+8h] [ebp-4h] BYREF

if ( byte_1099A680 == 0 ) /*0x100e557d*/
return 0; /*0x100e5585*/
v6 = 1; /*0x100e558b*/
v5 = 1; /*0x100e558f*/
if ( dword_1099A678 == 11 ) /*0x100e559b*/
{
sub_10102400(a1: dword_1099A670, a2: dword_1099A674, a3: 286326888, a4: &v5); /*0x100e55b9*/
v3 = sub_101020D0(a1: dword_1099A670, a2: dword_1099A674); /*0x100e55d0*/
if ( v3 >= 0 ) /*0x100e55d7*/
{
v4 = sub_10102400(a1: dword_1099A670, a2: dword_1099A674, a3: (char *)&loc_10100004 + 1, a4: 0); /*0x100e55f1*/
if ( v4 <= a1 ) /*0x100e55fb*/
a1 = v4 - 1; /*0x100e55fd*/
v3 = sub_10102180(a1: dword_1099A670, a2: dword_1099A674, a3: a1); /*0x100e5616*/
if ( v3 >= 0 ) /*0x100e561d*/
{
v3 = sub_10102400(a1: dword_1099A670, a2: dword_1099A674, a3: 286326827, a4: 0); /*0x100e5643*/
sub_10102400(a1: dword_1099A670, a2: dword_1099A674, a3: 286326836, a4: &v6); /*0x100e5651*/
if ( v3 >= 0 ) /*0x100e565b*/
return v3; /*0x100e565b*/
}
}
}
else
{
v3 = -1; /*0x100e5691*/
}
if ( byte_1099A680 != 0 && dword_1099A678 == 11 ) /*0x100e566d*/
sub_10102000(a1: dword_1099A670, a2: dword_1099A674); /*0x100e567c*/
sub_100E5450(); /*0x100e5684*/
return v3; /*0x100e5581*/
}
