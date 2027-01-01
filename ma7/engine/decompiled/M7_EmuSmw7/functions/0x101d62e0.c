// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D62E0
// address: 0x101d62e0
// end: 0x101d63bc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D62E0@<eax>(unsigned __int8 *a1@<esi>, unsigned int a2)
{
unsigned __int8 *v3; // edi
int v4; // edx
unsigned int v5; // ecx
int v6; // eax

if ( dword_1078B438 != 1 ) /*0x101d62eb*/
return -1; /*0x101d62f0*/
if ( a2 < 0x80 || a2 > 0x8F ) /*0x101d6301*/
return -2; /*0x101d63b6*/
if ( *a1 > 2u ) /*0x101d630b*/
return -3; /*0x101d630b*/
if ( *a1 == 2 && dword_1078BFB4 == 0 ) /*0x101d6316*/
return -5; /*0x101d631d*/
if ( sub_1016EC30(a1: a1 + 1) < 0 ) /*0x101d6328*/
return -3; /*0x101d632a*/
v3 = a1 + 3; /*0x101d6333*/
LABEL_12:
if ( sub_1016EC30(a1: v3) >= 0 && a1[v4 + 19] <= 0x7Fu ) /*0x101d6347*/
{
v5 = a1[v4 + 27]; /*0x101d6349*/
if ( v5 <= 0x1F ) /*0x101d6351*/
{
v6 = 0; /*0x101d6353*/
while ( v5 != (unsigned __int8)byte_1064FE08[v6] ) /*0x101d635e*/
{
if ( ++v6 >= 3 ) /*0x101d6364*/
{
byte_1078C008[v4] = v5; /*0x101d6366*/
v3 += 2; /*0x101d636d*/
if ( v4 + 1 < 8 ) /*0x101d6373*/
goto LABEL_12; /*0x101d6373*/
if ( sub_1016EC30(a1: a1 + 35) >= 0 && a1[37] <= 1u ) /*0x101d6385*/
{
dword_1078BE58[a2] = (int)a1; /*0x101d638b*/
if ( a2 == (unsigned __int8)byte_1078C098 ) /*0x101d639b*/
sub_101D4930(a1: a2 - 112); /*0x101d63a1*/
return 0; /*0x101d63ad*/
}
return -3; /*0x101d6385*/
}
}
}
}
return -3; /*0x101d62f0*/
}
