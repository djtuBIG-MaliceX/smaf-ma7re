// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100188F0
// address: 0x100188f0
// end: 0x10018a53
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100188F0@<eax>(int a1@<edx>, unsigned int a2, unsigned int a3, _DWORD *a4)
{
int v4; // esi
int v5; // eax
char *v6; // esi
unsigned int v7; // edi
int result; // eax
int v9; // ebx

v4 = (unsigned __int8)byte_10295B38[a2]; /*0x10018907*/
v5 = *(_DWORD *)(552 * v4 + dword_107CBBA0 + 36); /*0x1001890f*/
v6 = (char *)dword_107CBBA4 + 140 * v4; /*0x1001891a*/
if ( a1 == 0 || a3 < 0x800 || (a3 & 1) != 0 ) /*0x1001893b*/
return -2; /*0x10018a4c*/
if ( v5 == 0 ) /*0x10018943*/
return -3; /*0x10018943*/
v7 = *(unsigned __int8 *)(v5 + 24); /*0x10018945*/
if ( v7 >= 4 ) /*0x1001894c*/
return -3; /*0x10018950*/
switch ( *a4 ) /*0x10018968*/
{
case 1: /*0x10018968*/
v9 = 0; /*0x1001896f*/
goto LABEL_12; /*0x10018971*/
case 2: /*0x10018968*/
v9 = 2; /*0x10018973*/
goto LABEL_12; /*0x10018978*/
case 3: /*0x10018968*/
v9 = 3; /*0x1001897a*/
goto LABEL_12; /*0x1001897f*/
case 4: /*0x10018968*/
v9 = 1; /*0x10018981*/
LABEL_12:
if ( a4[1] == 1 ) /*0x1001898a*/
v9 |= 0x40u; /*0x1001898c*/
result = sub_100577F0(a1: a2, a2: v7, a3: a4[2], a4: v9, a5: 100, a6: 64, a7: 0, a8: 0, a9: a1, a10: a3); /*0x100189a5*/
if ( result < 0 ) /*0x100189af*/
return result; /*0x100189af*/
if ( v6[54] >= 0 ) /*0x100189ba*/
{
result = sub_100584C0(a1: v7, a2: v6[47] == 1); /*0x100189ff*/
}
else
{
a2 = v7 + 4; /*0x100189c1*/
result = sub_10054E60(a1: 1, a2: 179, a3: v6[54] & 3, a4: &a2); /*0x100189d8*/
if ( result < 0 ) /*0x100189e2*/
return result; /*0x100189e2*/
result = sub_100584C0(a1: v7, a2: (v6[54] & 3) + 2); /*0x100189f0*/
}
if ( result >= 0 ) /*0x10018a09*/
{
sub_10024430(a1: v7 + 168, a2: 124); /*0x10018a14*/
if ( (v9 & 0x40) != 0 ) /*0x10018a1f*/
sub_10024430(a1: v7 + 169, a2: 124); /*0x10018a2a*/
*((_DWORD *)v6 + 15) = 0; /*0x10018a32*/
result = 0; /*0x10018a39*/
}
break; /*0x10018a39*/
default:
return -24; /*0x10018a49*/
}
return result; /*0x1001894e*/
}
