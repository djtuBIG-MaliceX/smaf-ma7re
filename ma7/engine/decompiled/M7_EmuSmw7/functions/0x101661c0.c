// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101661C0
// address: 0x101661c0
// end: 0x101661d1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101661C0(int a1)
{
int result; // eax

sub_100DF850(); /*0x101661c4*/
switch ( a1 ) /*0x100df87a*/
{
case 0: /*0x100df87a*/
case 1: /*0x100df87a*/
case 2: /*0x100df87a*/
case 3: /*0x100df87a*/
do /*0x100df8b5*/
sub_10004240(a1: 0x96u); /*0x100df8a0*/
while ( sub_10004230() >= 0 ); /*0x100df8b5*/
result = 0; /*0x100df8b7*/
break; /*0x100df8ba*/
default:
result = -2; /*0x100df8bb*/
break; /*0x100df8bb*/
}
return result; /*0x100df8ba*/
}
