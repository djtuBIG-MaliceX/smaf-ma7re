// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10097B30
// address: 0x10097b30
// end: 0x10097c14
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10097B30(unsigned int a1, unsigned int a2)
{
int v2; // eax
int v3; // edi
CWnd *v4; // ecx

if ( a2 < a1 || a1 >= 0x300 || a2 >= 0x300 ) /*0x10097b54*/
return -2; /*0x10097c0d*/
sub_10096BD0(); /*0x10097b5a*/
sub_100DF850(a1: 1, a2: 48); /*0x10097b63*/
v2 = sub_1021E9D0(a1: 2); /*0x10097b6a*/
sub_100DF850(a1: 2, a2: v2 & 0xFFFFFFFE); /*0x10097b75*/
sub_100DF850(a1: 1, a2: 49); /*0x10097b7e*/
sub_100DF850(a1: 2, a2: (a1 >> 8) & 0xFFFF03); /*0x10097b90*/
sub_100DF850(a1: 1, a2: 50); /*0x10097b99*/
sub_100DF850(a1: 2, a2: a1); /*0x10097ba1*/
if ( a1 <= a2 ) /*0x10097bab*/
{
v3 = a2 - a1 + 1; /*0x10097baf*/
do /*0x10097bd8*/
{
sub_100DF850(a1: 1, a2: 55); /*0x10097bb4*/
sub_100DF850(a1: 2, a2: 0); /*0x10097bbd*/
sub_100DF850(a1: 1, a2: 56); /*0x10097bc6*/
sub_100DF850(a1: 2, a2: 0); /*0x10097bcf*/
--v3; /*0x10097bd7*/
}
while ( v3 != 0 ); /*0x10097bd8*/
}
sub_1014AC10(); /*0x10097bda*/
v4 = (CWnd *)dword_10975974; /*0x10097bdf*/
if ( *(_DWORD *)dword_10975974 != 0 ) /*0x10097be9*/
--*(_DWORD *)dword_10975974; /*0x10097bec*/
if ( *(_DWORD *)v4 == 0 ) /*0x10097bf1*/
sub_100DF850(a1: 0, a2: 128); /*0x10097bfa*/
CWnd::UnlockRenderTarget(this: v4); /*0x10097c02*/
return 0; /*0x10097c07*/
}
