// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10241AF0
// address: 0x10241af0
// end: 0x10241bcc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10241AF0@<eax>(unsigned __int8 *a1@<esi>, unsigned int a2)
{
unsigned __int8 *v3; // edi
int v4; // edx
unsigned int v5; // ecx
int v6; // eax

if ( dword_10792AA0 != 1 ) /*0x10241afb*/
return -1; /*0x10241b00*/
if ( a2 < 0x80 || a2 > 0x8F ) /*0x10241b11*/
return -2; /*0x10241bc6*/
if ( *a1 > 2u ) /*0x10241b1b*/
return -3; /*0x10241b1b*/
if ( *a1 == 2 && dword_107935CC == 0 ) /*0x10241b26*/
return -5; /*0x10241b2d*/
if ( sub_1023F4B0(a1: a1 + 1) < 0 ) /*0x10241b38*/
return -3; /*0x10241b3a*/
v3 = a1 + 3; /*0x10241b43*/
LABEL_12:
if ( sub_1023F4B0(a1: v3) >= 0 && a1[v4 + 19] <= 0x7Fu ) /*0x10241b57*/
{
v5 = a1[v4 + 27]; /*0x10241b59*/
if ( v5 <= 0x1F ) /*0x10241b61*/
{
v6 = 0; /*0x10241b63*/
while ( v5 != (unsigned __int8)byte_106D89F0[v6] ) /*0x10241b6e*/
{
if ( ++v6 >= 3 ) /*0x10241b74*/
{
byte_10793620[v4] = v5; /*0x10241b76*/
v3 += 2; /*0x10241b7d*/
if ( v4 + 1 < 8 ) /*0x10241b83*/
goto LABEL_12; /*0x10241b83*/
if ( sub_1023F4B0(a1: a1 + 35) >= 0 && a1[37] <= 1u ) /*0x10241b95*/
{
dword_10793470[a2] = (int)a1; /*0x10241b9b*/
if ( a2 == (unsigned __int8)byte_107936B0 ) /*0x10241bab*/
sub_10240130(a1: a2 - 112); /*0x10241bb1*/
return 0; /*0x10241bbd*/
}
return -3; /*0x10241b95*/
}
}
}
}
return -3; /*0x10241b00*/
}
