// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1008B200
// address: 0x1008b200
// end: 0x1008b460
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1008B200@<eax>(int a1@<ecx>, _DWORD *a2@<edi>, int a3, unsigned int a4)
{
char v5; // bl
int v6; // esi
unsigned int v7; // eax
char v8; // bl
int v9; // eax
int v10; // eax
unsigned int i; // eax

if ( (sub_10096C80(a1: 159) & 1) != 0 ) /*0x1008b210*/
return -3; /*0x1008b218*/
if ( a3 == 0 || a4 < 0x800 || (a4 & 3) != 0 ) /*0x1008b236*/
return -2; /*0x1008b459*/
switch ( *a2 ) /*0x1008b24a*/
{
case 1: /*0x1008b24a*/
if ( dword_10771EC0 != 35 ) /*0x1008b258*/
return -24; /*0x1008b258*/
v5 = 0; /*0x1008b25e*/
goto LABEL_9; /*0x1008b25e*/
case 2: /*0x1008b24a*/
v5 = 4; /*0x1008b2c3*/
goto LABEL_24; /*0x1008b2c8*/
case 3: /*0x1008b24a*/
v5 = 6; /*0x1008b2ca*/
goto LABEL_24; /*0x1008b2cf*/
case 4: /*0x1008b24a*/
v5 = 2; /*0x1008b2d1*/
LABEL_24:
if ( dword_10771EC0 == 34 ) /*0x1008b2dd*/
{
if ( a2[1] != 1 ) /*0x1008b2e3*/
return -2; /*0x1008b2e3*/
v6 = 0; /*0x1008b2e5*/
}
else
{
LABEL_9:
if ( a2[1] > 1u ) /*0x1008b264*/
return -2; /*0x1008b264*/
v6 = sub_10096C80(a1: 238) & 0x10; /*0x1008b27a*/
}
v7 = a2[2]; /*0x1008b27c*/
switch ( v7 ) /*0x1008b284*/
{
case 0x1F40u: /*0x1008b284*/
v6 |= 0xAu; /*0x1008b2e9*/
goto LABEL_18; /*0x1008b2ec*/
case 0x2B11u: /*0x1008b284*/
v6 |= 9u; /*0x1008b2a3*/
LABEL_18:
if ( dword_10771EC0 == 34 ) /*0x1008b2af*/
{
LOBYTE(a1) = v5 | sub_10096C80(a1: 241) & 0x18; /*0x1008b38f*/
sub_10096C00(a1: 241, a2: a1); /*0x1008b39d*/
}
else
{
if ( dword_10771EC0 != 35 ) /*0x1008b2b6*/
return -1; /*0x1008b2c2*/
LOBYTE(a1) = v5; /*0x1008b346*/
if ( v7 == 48000 ) /*0x1008b34a*/
{
if ( byte_10771EEA != 0 ) /*0x1008b353*/
v8 = v5 | 0x80; /*0x1008b35a*/
else
v8 = v5 | 0x40; /*0x1008b355*/
LOBYTE(a1) = v8; /*0x1008b35d*/
}
if ( a2[1] == 0 ) /*0x1008b366*/
LOBYTE(a1) = a1 | 0x20; /*0x1008b368*/
sub_10096C00(a1: 241, a2: a1); /*0x1008b377*/
}
v9 = sub_10096C80(a1: 237); /*0x1008b3aa*/
sub_10096C00(a1: 237, a2: v9 | 1); /*0x1008b3b8*/
sub_10096C00(a1: 238, a2: v6); /*0x1008b3c3*/
sub_10096C00(a1: 242, a2: 1); /*0x1008b3cf*/
sub_10096C00(a1: 242, a2: 0); /*0x1008b3db*/
v10 = sub_10025ED0(a1: 0); /*0x1008b3e2*/
if ( (v10 & 0x20) != 0 ) /*0x1008b3ec*/
sub_10025EE0(a1: 0, a2: v10 & 0xFFFFFFB9); /*0x1008b3f4*/
sub_10096C00(a1: 243, a2: 4); /*0x1008b403*/
dword_10974D38 = a3; /*0x1008b413*/
dword_10974D30 = 0; /*0x1008b418*/
dword_10974D34 = a4; /*0x1008b422*/
byte_10974D3C = 0; /*0x1008b428*/
for ( i = 0; i < 8; i += 2 ) /*0x1008b42f*/
{
dword_10974D40[i] = 0; /*0x1008b431*/
byte_10974D44[i * 4] = 0; /*0x1008b43b*/
}
return 0; /*0x1008b218*/
case 0x2EE0u: /*0x1008b284*/
v6 |= 8u; /*0x1008b2ee*/
goto LABEL_18; /*0x1008b2f1*/
case 0x3E80u: /*0x1008b284*/
v6 |= 6u; /*0x1008b2fa*/
goto LABEL_18; /*0x1008b2fd*/
case 0x5622u: /*0x1008b284*/
v6 |= 5u; /*0x1008b2ff*/
goto LABEL_18; /*0x1008b302*/
case 0x5DC0u: /*0x1008b284*/
v6 |= 4u; /*0x1008b320*/
goto LABEL_18; /*0x1008b323*/
case 0x7D00u: /*0x1008b284*/
v6 |= 2u; /*0x1008b31b*/
goto LABEL_18; /*0x1008b31e*/
case 0xAC44u: /*0x1008b284*/
v6 |= 1u; /*0x1008b325*/
goto LABEL_18; /*0x1008b328*/
case 0xBB80u: /*0x1008b284*/
goto LABEL_18; /*0x1008b332*/
default:
return -2; /*0x1008b319*/
}
default:
return -24; /*0x1008b458*/
}
}
