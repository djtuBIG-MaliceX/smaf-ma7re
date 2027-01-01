// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10159AD0
// address: 0x10159ad0
// end: 0x10159d30
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10159AD0@<eax>(int a1@<ecx>, _DWORD *a2@<edi>, int a3, unsigned int a4)
{
char v5; // bl
int v6; // esi
unsigned int v7; // eax
char v8; // bl
int v9; // eax
int v10; // eax
unsigned int i; // eax

if ( (sub_10165100(a1: 159) & 1) != 0 ) /*0x10159ae0*/
return -3; /*0x10159ae8*/
if ( a3 == 0 || a4 < 0x800 || (a4 & 3) != 0 ) /*0x10159b06*/
return -2; /*0x10159d29*/
switch ( *a2 ) /*0x10159b1a*/
{
case 1: /*0x10159b1a*/
if ( dword_10782470 != 35 ) /*0x10159b28*/
return -24; /*0x10159b28*/
v5 = 0; /*0x10159b2e*/
goto LABEL_9; /*0x10159b2e*/
case 2: /*0x10159b1a*/
v5 = 4; /*0x10159b93*/
goto LABEL_24; /*0x10159b98*/
case 3: /*0x10159b1a*/
v5 = 6; /*0x10159b9a*/
goto LABEL_24; /*0x10159b9f*/
case 4: /*0x10159b1a*/
v5 = 2; /*0x10159ba1*/
LABEL_24:
if ( dword_10782470 == 34 ) /*0x10159bad*/
{
if ( a2[1] != 1 ) /*0x10159bb3*/
return -2; /*0x10159bb3*/
v6 = 0; /*0x10159bb5*/
}
else
{
LABEL_9:
if ( a2[1] > 1u ) /*0x10159b34*/
return -2; /*0x10159b34*/
v6 = sub_10165100(a1: 238) & 0x10; /*0x10159b4a*/
}
v7 = a2[2]; /*0x10159b4c*/
switch ( v7 ) /*0x10159b54*/
{
case 0x1F40u: /*0x10159b54*/
v6 |= 0xAu; /*0x10159bb9*/
goto LABEL_18; /*0x10159bbc*/
case 0x2B11u: /*0x10159b54*/
v6 |= 9u; /*0x10159b73*/
LABEL_18:
if ( dword_10782470 == 34 ) /*0x10159b7f*/
{
LOBYTE(a1) = v5 | sub_10165100(a1: 241) & 0x18; /*0x10159c5f*/
sub_10165080(a1: 241, a2: a1); /*0x10159c6d*/
}
else
{
if ( dword_10782470 != 35 ) /*0x10159b86*/
return -1; /*0x10159b92*/
LOBYTE(a1) = v5; /*0x10159c16*/
if ( v7 == 48000 ) /*0x10159c1a*/
{
if ( byte_1078249A != 0 ) /*0x10159c23*/
v8 = v5 | 0x80; /*0x10159c2a*/
else
v8 = v5 | 0x40; /*0x10159c25*/
LOBYTE(a1) = v8; /*0x10159c2d*/
}
if ( a2[1] == 0 ) /*0x10159c36*/
LOBYTE(a1) = a1 | 0x20; /*0x10159c38*/
sub_10165080(a1: 241, a2: a1); /*0x10159c47*/
}
v9 = sub_10165100(a1: 237); /*0x10159c7a*/
sub_10165080(a1: 237, a2: v9 | 1); /*0x10159c88*/
sub_10165080(a1: 238, a2: v6); /*0x10159c93*/
sub_10165080(a1: 242, a2: 1); /*0x10159c9f*/
sub_10165080(a1: 242, a2: 0); /*0x10159cab*/
v10 = sub_10025ED0(a1: 0); /*0x10159cb2*/
if ( (v10 & 0x20) != 0 ) /*0x10159cbc*/
sub_10025EE0(a1: 0, a2: v10 & 0xFFFFFFB9); /*0x10159cc4*/
sub_10165080(a1: 243, a2: 4); /*0x10159cd3*/
dword_109F5208 = a3; /*0x10159ce3*/
dword_109F5200 = 0; /*0x10159ce8*/
dword_109F5204 = a4; /*0x10159cf2*/
byte_109F520C = 0; /*0x10159cf8*/
for ( i = 0; i < 8; i += 2 ) /*0x10159cff*/
{
dword_109F5210[i] = 0; /*0x10159d01*/
byte_109F5214[i * 4] = 0; /*0x10159d0b*/
}
return 0; /*0x10159ae8*/
case 0x2EE0u: /*0x10159b54*/
v6 |= 8u; /*0x10159bbe*/
goto LABEL_18; /*0x10159bc1*/
case 0x3E80u: /*0x10159b54*/
v6 |= 6u; /*0x10159bca*/
goto LABEL_18; /*0x10159bcd*/
case 0x5622u: /*0x10159b54*/
v6 |= 5u; /*0x10159bcf*/
goto LABEL_18; /*0x10159bd2*/
case 0x5DC0u: /*0x10159b54*/
v6 |= 4u; /*0x10159bf0*/
goto LABEL_18; /*0x10159bf3*/
case 0x7D00u: /*0x10159b54*/
v6 |= 2u; /*0x10159beb*/
goto LABEL_18; /*0x10159bee*/
case 0xAC44u: /*0x10159b54*/
v6 |= 1u; /*0x10159bf5*/
goto LABEL_18; /*0x10159bf8*/
case 0xBB80u: /*0x10159b54*/
goto LABEL_18; /*0x10159c02*/
default:
return -2; /*0x10159be9*/
}
default:
return -24; /*0x10159d28*/
}
}
