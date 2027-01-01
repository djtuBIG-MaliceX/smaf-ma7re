// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CF610
// address: 0x100cf610
// end: 0x100cf650
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100CF610(int *a1)
{
int v1; // edi
_DWORD *v2; // esi

sub_1019DD40(a1: a1 + 7); /*0x100cf61a*/
v1 = *a1; /*0x100cf61f*/
if ( *a1 != 0 ) /*0x100cf626*/
{
v2 = a1 + 1; /*0x100cf629*/
do /*0x100cf63f*/
{
sub_1019DB10(a1: *v2++); /*0x100cf633*/
--v1; /*0x100cf63e*/
}
while ( v1 != 0 ); /*0x100cf63f*/
}
sub_1019DCA0(a1); /*0x100cf643*/
return 0; /*0x100cf64b*/
}
