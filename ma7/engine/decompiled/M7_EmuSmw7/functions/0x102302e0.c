// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102302E0
// address: 0x102302e0
// end: 0x10230443
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_102302E0@<eax>(int a1@<edx>, unsigned int a2, unsigned int a3, _DWORD *a4)
{
int v4; // esi
int v5; // eax
char *v6; // esi
unsigned int v7; // edi
int result; // eax
int v9; // ebx

v4 = (unsigned __int8)byte_10698138[a2]; /*0x102302f7*/
v5 = *(_DWORD *)(552 * v4 + dword_10A8CC70 + 36); /*0x102302ff*/
v6 = (char *)dword_10A8CC74 + 140 * v4; /*0x1023030a*/
if ( a1 == 0 || a3 < 0x800 || (a3 & 1) != 0 ) /*0x1023032b*/
return -2; /*0x1023043c*/
if ( v5 == 0 ) /*0x10230333*/
return -3; /*0x10230333*/
v7 = *(unsigned __int8 *)(v5 + 24); /*0x10230335*/
if ( v7 >= 4 ) /*0x1023033c*/
return -3; /*0x10230340*/
switch ( *a4 ) /*0x10230358*/
{
case 1: /*0x10230358*/
v9 = 0; /*0x1023035f*/
goto LABEL_12; /*0x10230361*/
case 2: /*0x10230358*/
v9 = 2; /*0x10230363*/
goto LABEL_12; /*0x10230368*/
case 3: /*0x10230358*/
v9 = 3; /*0x1023036a*/
goto LABEL_12; /*0x1023036f*/
case 4: /*0x10230358*/
v9 = 1; /*0x10230371*/
LABEL_12:
if ( a4[1] == 1 ) /*0x1023037a*/
v9 |= 0x40u; /*0x1023037c*/
result = sub_10263660(a1: a2, a2: v7, a3: a4[2], a4: v9, a5: 100, a6: 64, a7: 0, a8: 0, a9: a1, a10: a3); /*0x10230395*/
if ( result < 0 ) /*0x1023039f*/
return result; /*0x1023039f*/
if ( v6[54] >= 0 ) /*0x102303aa*/
{
result = sub_10264420(a1: v7, a2: v6[47] == 1); /*0x102303ef*/
}
else
{
a2 = v7 + 4; /*0x102303b1*/
result = sub_10260BF0(a1: 1, a2: 179, a3: v6[54] & 3, a4: &a2); /*0x102303c8*/
if ( result < 0 ) /*0x102303d2*/
return result; /*0x102303d2*/
result = sub_10264420(a1: v7, a2: (v6[54] & 3) + 2); /*0x102303e0*/
}
if ( result >= 0 ) /*0x102303f9*/
{
sub_1023B800(a1: v7 + 168, a2: 124); /*0x10230404*/
if ( (v9 & 0x40) != 0 ) /*0x1023040f*/
sub_1023B800(a1: v7 + 169, a2: 124); /*0x1023041a*/
*((_DWORD *)v6 + 15) = 0; /*0x10230422*/
result = 0; /*0x10230429*/
}
break; /*0x10230429*/
default:
return -24; /*0x10230439*/
}
return result; /*0x1023033e*/
}
