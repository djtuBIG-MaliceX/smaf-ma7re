// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1016BDC0
// address: 0x1016bdc0
// end: 0x1016be9c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1016BDC0@<eax>(_BYTE *a1@<esi>, unsigned int a2)
{
_BYTE *v3; // edi
int v4; // edx
unsigned int v5; // ecx
int v6; // eax

if ( dword_107824F8 != 1 ) /*0x1016bdcb*/
return -1; /*0x1016bdd0*/
if ( a2 < 0x80 || a2 > 0x8F ) /*0x1016bde1*/
return -2; /*0x1016be96*/
if ( *a1 > 2u ) /*0x1016bdeb*/
return -3; /*0x1016bdeb*/
if ( *a1 == 2 && dword_10783024 == 0 ) /*0x1016bdf6*/
return -5; /*0x1016bdfd*/
if ( sub_1023F4B0() < 0 ) /*0x1016be08*/
return -3; /*0x1016be0a*/
v3 = a1 + 3; /*0x1016be13*/
LABEL_12:
if ( sub_1023F4B0() >= 0 && a1[v4 + 19] <= 0x7Fu ) /*0x1016be27*/
{
v5 = (unsigned __int8)a1[v4 + 27]; /*0x1016be29*/
if ( v5 <= 0x1F ) /*0x1016be31*/
{
v6 = 0; /*0x1016be33*/
while ( v5 != (unsigned __int8)byte_1053DDF0[v6] ) /*0x1016be3e*/
{
if ( ++v6 >= 3 ) /*0x1016be44*/
{
byte_10783078[v4] = v5; /*0x1016be46*/
v3 += 2; /*0x1016be4d*/
if ( v4 + 1 < 8 ) /*0x1016be53*/
goto LABEL_12; /*0x1016be53*/
if ( sub_1023F4B0() >= 0 && a1[37] <= 1u ) /*0x1016be65*/
{
dword_10782EC8[a2] = (int)a1; /*0x1016be6b*/
if ( a2 == (unsigned __int8)byte_10783108 ) /*0x1016be7b*/
sub_1016A550(a1: a2 - 112); /*0x1016be81*/
return 0; /*0x1016be8d*/
}
return -3; /*0x1016be65*/
}
}
}
}
return -3; /*0x1016bdd0*/
}
