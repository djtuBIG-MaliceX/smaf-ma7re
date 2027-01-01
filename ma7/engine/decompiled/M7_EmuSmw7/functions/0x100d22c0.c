// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D22C0
// address: 0x100d22c0
// end: 0x100d240a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100D22C0@<eax>(int a1@<ebx>, unsigned int a2)
{
int result; // eax
int v3; // ecx
int v4; // edi
unsigned int v5; // esi
int v6; // esi

if ( dword_1099A580 == 0 ) /*0x100d22c7*/
return -1; /*0x100d22c9*/
if ( a2 > dword_1099A584 || dword_1099A588 != -1 && a2 > dword_1099A588 ) /*0x100d22ee*/
return -2; /*0x100d22db*/
result = sub_100D2080(a1, a2: 0); /*0x100d22f2*/
if ( result == 0 ) /*0x100d22fc*/
{
sub_10096BD0(); /*0x100d2302*/
sub_100DF850(a1: 17, a2: 4); /*0x100d230b*/
sub_100DF850(a1: 18, a2: 0); /*0x100d2314*/
if ( byte_1099A57C != 1 && (dword_1099A590 == 2 || dword_1099A590 == 3) && (unsigned int)dword_1099A598 <= 0x5DC0 ) /*0x100d234e*/
{
sub_100DF850(a1: 17, a2: 25); /*0x100d2367*/
sub_100DF850(a1: 18, a2: 3); /*0x100d2370*/
byte_1099A57A = 1; /*0x100d2375*/
}
else
{
sub_100DF850(a1: 17, a2: 25); /*0x100d2350*/
sub_100DF850(a1: 18, a2: 0); /*0x100d2359*/
byte_1099A57A = 0; /*0x100d235e*/
}
v4 = dword_1099A588; /*0x100d2381*/
dword_1099A58C = a2; /*0x100d238a*/
if ( dword_1099A588 == -1 || a2 != dword_1099A588 ) /*0x100d2394*/
{
v5 = sub_100D1880(a1: v3, a2: 0x4000u); /*0x100d23a0*/
if ( v5 >= 4 || byte_1099A579 != 1 ) /*0x100d23ae*/
{
sub_100D18B0(a1: a2 + dword_1099A580, a2: v5); /*0x100d23b9*/
v4 = dword_1099A588; /*0x100d23be*/
}
dword_1099A58C += v5; /*0x100d23c7*/
}
if ( v4 != -1 && dword_1099A58C == v4 ) /*0x100d23d8*/
byte_1099A578 = 1; /*0x100d23da*/
sub_100DF850(a1: 17, a2: 24); /*0x100d23e5*/
sub_100DF850(a1: 18, a2: 8); /*0x100d23ee*/
v6 = sub_100D2080(a1, a2: 1); /*0x100d23fd*/
sub_10096BA0(); /*0x100d23ff*/
return v6; /*0x100d2405*/
}
return result; /*0x100d22cc*/
}
