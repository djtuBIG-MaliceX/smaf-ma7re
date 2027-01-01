// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D8800
// address: 0x101d8800
// end: 0x101d88dc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D8800@<eax>(unsigned __int8 *a1@<esi>, unsigned int a2)
{
unsigned __int8 *v3; // edi
int v4; // edx
unsigned int v5; // ecx
int v6; // eax

if ( dword_1078C0F0 != 1 ) /*0x101d880b*/
return -1; /*0x101d8810*/
if ( a2 < 0x80 || a2 > 0x8F ) /*0x101d8821*/
return -2; /*0x101d88d6*/
if ( *a1 > 2u ) /*0x101d882b*/
return -3; /*0x101d882b*/
if ( *a1 == 2 && dword_1078CC18 == 0 ) /*0x101d8836*/
return -5; /*0x101d883d*/
if ( sub_1016EC30(a1: a1 + 1) < 0 ) /*0x101d8848*/
return -3; /*0x101d884a*/
v3 = a1 + 3; /*0x101d8853*/
LABEL_12:
if ( sub_1016EC30(a1: v3) >= 0 && a1[v4 + 19] <= 0x7Fu ) /*0x101d8867*/
{
v5 = a1[v4 + 27]; /*0x101d8869*/
if ( v5 <= 0x1F ) /*0x101d8871*/
{
v6 = 0; /*0x101d8873*/
while ( v5 != (unsigned __int8)byte_10662CA0[v6] ) /*0x101d887e*/
{
if ( ++v6 >= 3 ) /*0x101d8884*/
{
byte_1078CC6C[v4] = v5; /*0x101d8886*/
v3 += 2; /*0x101d888d*/
if ( v4 + 1 < 8 ) /*0x101d8893*/
goto LABEL_12; /*0x101d8893*/
if ( sub_1016EC30(a1: a1 + 35) >= 0 && a1[37] <= 1u ) /*0x101d88a5*/
{
dword_1078CABC[a2] = (int)a1; /*0x101d88ab*/
if ( a2 == (unsigned __int8)byte_1078CCFC ) /*0x101d88bb*/
sub_101D70B0(a1: a2 - 112); /*0x101d88c1*/
return 0; /*0x101d88cd*/
}
return -3; /*0x101d88a5*/
}
}
}
}
return -3; /*0x101d8810*/
}
