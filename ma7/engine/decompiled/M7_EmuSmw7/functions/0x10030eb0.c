// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10030EB0
// address: 0x10030eb0
// end: 0x10030f33
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10030EB0@<eax>(unsigned int a1@<eax>, _DWORD *a2@<ebx>, int a3)
{
int v3; // edx
int v4; // edi
unsigned int v5; // ecx
int v6; // eax
int v7; // ecx

v3 = a1 & 0xF; /*0x10030eb2*/
if ( (a1 & 0x1000000) != 0 ) /*0x10030eba*/
v3 += 16; /*0x10030ebc*/
v4 = 76 * v3 + a3; /*0x10030eca*/
v5 = *(_DWORD *)(v4 + 32); /*0x10030ecd*/
v6 = (a1 >> 8) & 0x7F; /*0x10030edb*/
switch ( v5 >> 8 ) /*0x10030ee3*/
{
case 'x': /*0x10030ee3*/
goto LABEL_7;
case 'y': /*0x10030ee3*/
goto LABEL_8;
case '|': /*0x10030ee3*/
v7 = (unsigned __int8)byte_1032EFB8[v5 & 0x7F]; /*0x10030eed*/
goto LABEL_9; /*0x10030ef4*/
case '}': /*0x10030ee3*/
v7 = (unsigned __int8)byte_1032EFB8[v6] + 128; /*0x10030efd*/
goto LABEL_9; /*0x10030f03*/
default:
if ( v3 == 9 ) /*0x10030f08*/
{
LABEL_7:
v7 = 128; /*0x10030f0a*/
v6 = 0; /*0x10030f0f*/
}
else
{
LABEL_8:
v7 = 0; /*0x10030f13*/
}
LABEL_9:
*(_DWORD *)(v4 + 48) = v6; /*0x10030f15*/
a2[4] = v6; /*0x10030f19*/
*a2 = 2; /*0x10030f1c*/
a2[1] = 0; /*0x10030f22*/
a2[2] = v3; /*0x10030f29*/
a2[3] = v7; /*0x10030f2c*/
return 0; /*0x10030f32*/
}
}
