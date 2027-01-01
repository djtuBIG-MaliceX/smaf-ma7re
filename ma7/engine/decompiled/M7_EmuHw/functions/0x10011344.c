// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10011344
// address: 0x10011344
// end: 0x100113d4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10011344(_DWORD *this)
{
_DWORD *v2; // edx
_WORD *v3; // edx
int v4; // edx
int v5; // eax
int result; // eax

sub_1001813C(a1: this); /*0x10011349*/
sub_100113D4(a1: this); /*0x10011350*/
v2 = this + 10653; /*0x10011355*/
do /*0x1001136b*/
{
*v2 = v2[30]; /*0x10011364*/
++v2; /*0x10011366*/
}
while ( this + 10683 > v2 ); /*0x1001136b*/
v3 = this + 10713; /*0x1001136d*/
do /*0x10011388*/
{
*v3 = v3[65]; /*0x10011380*/
++v3; /*0x10011383*/
}
while ( (_WORD *)((char *)this + 42982) > v3 ); /*0x10011388*/
v4 = *(this + 1942); /*0x10011390*/
*(this + 1935) = *(this + 1941); /*0x10011396*/
v5 = *(this + 1943); /*0x1001139c*/
*(this + 1936) = v4; /*0x100113a2*/
*(this + 1937) = v5; /*0x100113a8*/
*(this + 1938) = *(this + 1944); /*0x100113b4*/
*(this + 1939) = *(this + 1945); /*0x100113c0*/
result = *(this + 1946); /*0x100113c6*/
*(this + 1940) = result; /*0x100113cc*/
return result; /*0x100113d2*/
}
