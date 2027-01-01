// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E0E90
// address: 0x100e0e90
// end: 0x100e0ee3
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_100E0E90(int a1, char a2)
{
char v3; // [esp+Ch] [ebp+8h]

sub_10004240(a1: 0x87u); /*0x100e0e96*/
sub_10004220(); /*0x100e0ea2*/
sub_10004240(a1: 0x96u); /*0x100e0eac*/
v3 = ~a2 & sub_10004230(); /*0x100e0ec7*/
sub_10004240(a1: 0x87u); /*0x100e0ecb*/
sub_10004220(); /*0x100e0ed7*/
return v3; /*0x100e0ee1*/
}
