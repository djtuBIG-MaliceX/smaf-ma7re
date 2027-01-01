// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102576B0
// address: 0x102576b0
// end: 0x10257722
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_102576B0@<eax>(unsigned int a1@<eax>, _DWORD *a2@<edi>, int a3)
{
int v3; // ecx
unsigned int v4; // edx
int v5; // eax
int v6; // edx

v3 = a1 & 0xF; /*0x102576b7*/
v4 = *(_DWORD *)(a3 + 24 * v3 + 16); /*0x102576bd*/
v5 = (a1 >> 8) & 0x7F; /*0x102576cc*/
switch ( v4 >> 8 ) /*0x102576d4*/
{
case 'x': /*0x102576d4*/
goto LABEL_5;
case 'y': /*0x102576d4*/
goto LABEL_6;
case '|': /*0x102576d4*/
v6 = (unsigned __int8)byte_10731A78[v4 & 0x7F]; /*0x102576de*/
goto LABEL_7; /*0x102576e5*/
case '}': /*0x102576d4*/
v6 = (unsigned __int8)byte_10731A78[v5] + 128; /*0x102576ee*/
v5 = 0; /*0x102576f4*/
goto LABEL_7; /*0x102576f6*/
default:
if ( v3 == 9 ) /*0x102576fb*/
{
LABEL_5:
v6 = 128; /*0x102576fd*/
v5 = 0; /*0x10257702*/
}
else
{
LABEL_6:
v6 = 0; /*0x10257706*/
}
LABEL_7:
a2[4] = v5; /*0x10257708*/
*a2 = 2; /*0x1025770b*/
a2[1] = 0; /*0x10257711*/
a2[2] = v3; /*0x10257718*/
a2[3] = v6; /*0x1025771b*/
return 0; /*0x10257720*/
}
}
