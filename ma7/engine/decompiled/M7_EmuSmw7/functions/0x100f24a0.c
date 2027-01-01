// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F24A0
// address: 0x100f24a0
// end: 0x100f2700
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100F24A0@<eax>(int a1@<ecx>, _DWORD *a2@<edi>, int a3, unsigned int a4)
{
char v5; // bl
int v6; // esi
unsigned int v7; // eax
char v8; // bl
int v9; // eax
int v10; // eax
unsigned int i; // eax

if ( (sub_100FDF20(a1: 159) & 1) != 0 ) /*0x100f24b0*/
return -3; /*0x100f24b8*/
if ( a3 == 0 || a4 < 0x800 || (a4 & 3) != 0 ) /*0x100f24d6*/
return -2; /*0x100f26f9*/
switch ( *a2 ) /*0x100f24ea*/
{
case 1: /*0x100f24ea*/
if ( dword_1077A198 != 35 ) /*0x100f24f8*/
return -24; /*0x100f24f8*/
v5 = 0; /*0x100f24fe*/
goto LABEL_9; /*0x100f24fe*/
case 2: /*0x100f24ea*/
v5 = 4; /*0x100f2563*/
goto LABEL_24; /*0x100f2568*/
case 3: /*0x100f24ea*/
v5 = 6; /*0x100f256a*/
goto LABEL_24; /*0x100f256f*/
case 4: /*0x100f24ea*/
v5 = 2; /*0x100f2571*/
LABEL_24:
if ( dword_1077A198 == 34 ) /*0x100f257d*/
{
if ( a2[1] != 1 ) /*0x100f2583*/
return -2; /*0x100f2583*/
v6 = 0; /*0x100f2585*/
}
else
{
LABEL_9:
if ( a2[1] > 1u ) /*0x100f2504*/
return -2; /*0x100f2504*/
v6 = sub_100FDF20(a1: 238) & 0x10; /*0x100f251a*/
}
v7 = a2[2]; /*0x100f251c*/
switch ( v7 ) /*0x100f2524*/
{
case 0x1F40u: /*0x100f2524*/
v6 |= 0xAu; /*0x100f2589*/
goto LABEL_18; /*0x100f258c*/
case 0x2B11u: /*0x100f2524*/
v6 |= 9u; /*0x100f2543*/
LABEL_18:
if ( dword_1077A198 == 34 ) /*0x100f254f*/
{
LOBYTE(a1) = v5 | sub_100FDF20(a1: 241) & 0x18; /*0x100f262f*/
sub_100FDEA0(a1: 241, a2: a1); /*0x100f263d*/
}
else
{
if ( dword_1077A198 != 35 ) /*0x100f2556*/
return -1; /*0x100f2562*/
LOBYTE(a1) = v5; /*0x100f25e6*/
if ( v7 == 48000 ) /*0x100f25ea*/
{
if ( byte_1077A1C2 != 0 ) /*0x100f25f3*/
v8 = v5 | 0x80; /*0x100f25fa*/
else
v8 = v5 | 0x40; /*0x100f25f5*/
LOBYTE(a1) = v8; /*0x100f25fd*/
}
if ( a2[1] == 0 ) /*0x100f2606*/
LOBYTE(a1) = a1 | 0x20; /*0x100f2608*/
sub_100FDEA0(a1: 241, a2: a1); /*0x100f2617*/
}
v9 = sub_100FDF20(a1: 237); /*0x100f264a*/
sub_100FDEA0(a1: 237, a2: v9 | 1); /*0x100f2658*/
sub_100FDEA0(a1: 238, a2: v6); /*0x100f2663*/
sub_100FDEA0(a1: 242, a2: 1); /*0x100f266f*/
sub_100FDEA0(a1: 242, a2: 0); /*0x100f267b*/
v10 = sub_10025ED0(a1: 0); /*0x100f2682*/
if ( (v10 & 0x20) != 0 ) /*0x100f268c*/
sub_10025EE0(a1: 0, a2: v10 & 0xFFFFFFB9); /*0x100f2694*/
sub_100FDEA0(a1: 243, a2: 4); /*0x100f26a3*/
dword_109B4FA0 = a3; /*0x100f26b3*/
dword_109B4F98 = 0; /*0x100f26b8*/
dword_109B4F9C = a4; /*0x100f26c2*/
byte_109B4FA4 = 0; /*0x100f26c8*/
for ( i = 0; i < 8; i += 2 ) /*0x100f26cf*/
{
dword_109B4FA8[i] = 0; /*0x100f26d1*/
byte_109B4FAC[i * 4] = 0; /*0x100f26db*/
}
return 0; /*0x100f24b8*/
case 0x2EE0u: /*0x100f2524*/
v6 |= 8u; /*0x100f258e*/
goto LABEL_18; /*0x100f2591*/
case 0x3E80u: /*0x100f2524*/
v6 |= 6u; /*0x100f259a*/
goto LABEL_18; /*0x100f259d*/
case 0x5622u: /*0x100f2524*/
v6 |= 5u; /*0x100f259f*/
goto LABEL_18; /*0x100f25a2*/
case 0x5DC0u: /*0x100f2524*/
v6 |= 4u; /*0x100f25c0*/
goto LABEL_18; /*0x100f25c3*/
case 0x7D00u: /*0x100f2524*/
v6 |= 2u; /*0x100f25bb*/
goto LABEL_18; /*0x100f25be*/
case 0xAC44u: /*0x100f2524*/
v6 |= 1u; /*0x100f25c5*/
goto LABEL_18; /*0x100f25c8*/
case 0xBB80u: /*0x100f2524*/
goto LABEL_18; /*0x100f25d2*/
default:
return -2; /*0x100f25b9*/
}
default:
return -24; /*0x100f26f8*/
}
}
