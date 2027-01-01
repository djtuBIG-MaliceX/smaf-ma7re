// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10246B10
// address: 0x10246b10
// end: 0x10246bec
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10246B10@<eax>(unsigned __int8 *a1@<esi>, unsigned int a2)
{
unsigned __int8 *v3; // edi
int v4; // edx
unsigned int v5; // ecx
int v6; // eax

if ( dword_107943C0 != 1 ) /*0x10246b1b*/
return -1; /*0x10246b20*/
if ( a2 < 0x80 || a2 > 0x8F ) /*0x10246b31*/
return -2; /*0x10246be6*/
if ( *a1 > 2u ) /*0x10246b3b*/
return -3; /*0x10246b3b*/
if ( *a1 == 2 && dword_10794EE8 == 0 ) /*0x10246b46*/
return -5; /*0x10246b4d*/
if ( sub_1016EC30(a1: a1 + 1) < 0 ) /*0x10246b58*/
return -3; /*0x10246b5a*/
v3 = a1 + 3; /*0x10246b63*/
LABEL_12:
if ( sub_1016EC30(a1: v3) >= 0 && a1[v4 + 19] <= 0x7Fu ) /*0x10246b77*/
{
v5 = a1[v4 + 27]; /*0x10246b79*/
if ( v5 <= 0x1F ) /*0x10246b81*/
{
v6 = 0; /*0x10246b83*/
while ( v5 != (unsigned __int8)byte_10730C58[v6] ) /*0x10246b8e*/
{
if ( ++v6 >= 3 ) /*0x10246b94*/
{
byte_10794F3C[v4] = v5; /*0x10246b96*/
v3 += 2; /*0x10246b9d*/
if ( v4 + 1 < 8 ) /*0x10246ba3*/
goto LABEL_12; /*0x10246ba3*/
if ( sub_1016EC30(a1: a1 + 35) >= 0 && a1[37] <= 1u ) /*0x10246bb5*/
{
dword_10794D8C[a2] = (int)a1; /*0x10246bbb*/
if ( a2 == (unsigned __int8)byte_10794FCC ) /*0x10246bcb*/
sub_102453C0(a1: a2 - 112); /*0x10246bd1*/
return 0; /*0x10246bdd*/
}
return -3; /*0x10246bb5*/
}
}
}
}
return -3; /*0x10246b20*/
}
