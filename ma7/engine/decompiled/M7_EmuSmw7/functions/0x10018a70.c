// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10018A70
// address: 0x10018a70
// end: 0x10018cd0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10018A70@<eax>(int a1@<ecx>, _DWORD *a2@<edi>, int a3, unsigned int a4)
{
char v5; // bl
int v6; // esi
unsigned int v7; // eax
char v8; // bl
int v9; // eax
int v10; // eax
unsigned int i; // eax

if ( (sub_100244B0(a1: 159) & 1) != 0 ) /*0x10018a80*/
return -3; /*0x10018a88*/
if ( a3 == 0 || a4 < 0x800 || (a4 & 3) != 0 ) /*0x10018aa6*/
return -2; /*0x10018cc9*/
switch ( *a2 ) /*0x10018aba*/
{
case 1: /*0x10018aba*/
if ( dword_10769BE8 != 35 ) /*0x10018ac8*/
return -24; /*0x10018ac8*/
v5 = 0; /*0x10018ace*/
goto LABEL_9; /*0x10018ace*/
case 2: /*0x10018aba*/
v5 = 4; /*0x10018b33*/
goto LABEL_24; /*0x10018b38*/
case 3: /*0x10018aba*/
v5 = 6; /*0x10018b3a*/
goto LABEL_24; /*0x10018b3f*/
case 4: /*0x10018aba*/
v5 = 2; /*0x10018b41*/
LABEL_24:
if ( dword_10769BE8 == 34 ) /*0x10018b4d*/
{
if ( a2[1] != 1 ) /*0x10018b53*/
return -2; /*0x10018b53*/
v6 = 0; /*0x10018b55*/
}
else
{
LABEL_9:
if ( a2[1] > 1u ) /*0x10018ad4*/
return -2; /*0x10018ad4*/
v6 = sub_100244B0(a1: 238) & 0x10; /*0x10018aea*/
}
v7 = a2[2]; /*0x10018aec*/
switch ( v7 ) /*0x10018af4*/
{
case 0x1F40u: /*0x10018af4*/
v6 |= 0xAu; /*0x10018b59*/
goto LABEL_18; /*0x10018b5c*/
case 0x2B11u: /*0x10018af4*/
v6 |= 9u; /*0x10018b13*/
LABEL_18:
if ( dword_10769BE8 == 34 ) /*0x10018b1f*/
{
LOBYTE(a1) = v5 | sub_100244B0(a1: 241) & 0x18; /*0x10018bff*/
sub_10024430(a1: 241, a2: a1); /*0x10018c0d*/
}
else
{
if ( dword_10769BE8 != 35 ) /*0x10018b26*/
return -1; /*0x10018b32*/
LOBYTE(a1) = v5; /*0x10018bb6*/
if ( v7 == 48000 ) /*0x10018bba*/
{
if ( byte_10769C12 != 0 ) /*0x10018bc3*/
v8 = v5 | 0x80; /*0x10018bca*/
else
v8 = v5 | 0x40; /*0x10018bc5*/
LOBYTE(a1) = v8; /*0x10018bcd*/
}
if ( a2[1] == 0 ) /*0x10018bd6*/
LOBYTE(a1) = a1 | 0x20; /*0x10018bd8*/
sub_10024430(a1: 241, a2: a1); /*0x10018be7*/
}
v9 = sub_100244B0(a1: 237); /*0x10018c1a*/
sub_10024430(a1: 237, a2: v9 | 1); /*0x10018c28*/
sub_10024430(a1: 238, a2: v6); /*0x10018c33*/
sub_10024430(a1: 242, a2: 1); /*0x10018c3f*/
sub_10024430(a1: 242, a2: 0); /*0x10018c4b*/
v10 = sub_10025ED0(a1: 0); /*0x10018c52*/
if ( (v10 & 0x20) != 0 ) /*0x10018c5c*/
sub_10025EE0(a1: 0, a2: v10 & 0xFFFFFFB9); /*0x10018c64*/
sub_10024430(a1: 243, a2: 4); /*0x10018c73*/
dword_107CECC0 = a3; /*0x10018c83*/
dword_107CECB8 = 0; /*0x10018c88*/
dword_107CECBC = a4; /*0x10018c92*/
byte_107CECC4 = 0; /*0x10018c98*/
for ( i = 0; i < 8; i += 2 ) /*0x10018c9f*/
{
dword_107CECC8[i] = 0; /*0x10018ca1*/
byte_107CECCC[i * 4] = 0; /*0x10018cab*/
}
return 0; /*0x10018a88*/
case 0x2EE0u: /*0x10018af4*/
v6 |= 8u; /*0x10018b5e*/
goto LABEL_18; /*0x10018b61*/
case 0x3E80u: /*0x10018af4*/
v6 |= 6u; /*0x10018b6a*/
goto LABEL_18; /*0x10018b6d*/
case 0x5622u: /*0x10018af4*/
v6 |= 5u; /*0x10018b6f*/
goto LABEL_18; /*0x10018b72*/
case 0x5DC0u: /*0x10018af4*/
v6 |= 4u; /*0x10018b90*/
goto LABEL_18; /*0x10018b93*/
case 0x7D00u: /*0x10018af4*/
v6 |= 2u; /*0x10018b8b*/
goto LABEL_18; /*0x10018b8e*/
case 0xAC44u: /*0x10018af4*/
v6 |= 1u; /*0x10018b95*/
goto LABEL_18; /*0x10018b98*/
case 0xBB80u: /*0x10018af4*/
goto LABEL_18; /*0x10018ba2*/
default:
return -2; /*0x10018b89*/
}
default:
return -24; /*0x10018cc8*/
}
}
