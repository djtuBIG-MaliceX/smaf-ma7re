// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10231730
// address: 0x10231730
// end: 0x1023189d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10231730(int a1, int a2, int a3, int a4, unsigned int a5)
{
int v5; // ecx
int v6; // eax
_DWORD *v7; // esi
unsigned int v8; // ecx
int v9; // edi
unsigned int v10; // ebx
int result; // eax
int v12; // edx
unsigned int v13; // ecx

if ( a1 == 0 ) /*0x10231737*/
return -2; /*0x10231737*/
if ( a4 == 0 ) /*0x10231743*/
return -2; /*0x10231743*/
if ( a5 == 0 ) /*0x1023174f*/
return -2; /*0x1023174f*/
v5 = *(unsigned __int8 *)(a1 + 1); /*0x10231757*/
v6 = (unsigned __int8)*(_DWORD *)a1; /*0x1023175b*/
if ( *(_BYTE *)(a1 + 1) != 0 && v5 != 1 ) /*0x10231767*/
return -2; /*0x10231896*/
v7 = (_DWORD *)(dword_10A8CC70 + 552 * (unsigned __int8)byte_10698120[4 * v5 + v6]); /*0x10231787*/
v8 = v7[1]; /*0x1023178c*/
v9 = *v7; /*0x10231790*/
switch ( a3 ) /*0x10231798*/
{
case 0: /*0x10231798*/
v10 = a5; /*0x102317a1*/
if ( v8 < a5 ) /*0x102317a3*/
goto LABEL_8; /*0x102317a3*/
result = sub_10259D80(a1: v6, a2, a3: *v7); /*0x102317b6*/
if ( result >= 0 ) /*0x102317c0*/
{
result = sub_1023BB80(a1: v9, a2: a4, a3: a5); /*0x102317c9*/
goto LABEL_12; /*0x102317c9*/
}
break; /*0x102317c9*/
case 1: /*0x10231798*/
v10 = 7 * (a5 >> 3); /*0x102317f5*/
if ( (a5 & 7) != 0 ) /*0x102317fb*/
v10 = v10 + (a5 & 7) - 1; /*0x102317fd*/
if ( v8 < v10 ) /*0x10231803*/
goto LABEL_8; /*0x10231803*/
result = sub_10259D80(a1: v6, a2, a3: *v7); /*0x1023180c*/
if ( result >= 0 ) /*0x10231816*/
{
result = sub_1023C050(a1: v9, a2: a4, a3: a5); /*0x1023181f*/
goto LABEL_12; /*0x10231824*/
}
break; /*0x10231824*/
case 2: /*0x10231798*/
v10 = 2 * a5; /*0x10231826*/
if ( v8 < 2 * a5 ) /*0x1023182c*/
goto LABEL_8; /*0x1023182c*/
result = sub_10259D80(a1: v6, a2, a3: *v7); /*0x10231839*/
if ( result >= 0 ) /*0x10231843*/
{
result = sub_1023BCF0(a1: v9, a2: a4, a3: a5); /*0x10231850*/
goto LABEL_12; /*0x10231855*/
}
break; /*0x10231855*/
case 4: /*0x10231798*/
v10 = 2 * a5; /*0x1023185a*/
if ( v8 < 2 * a5 ) /*0x10231860*/
{
LABEL_8:
result = -3; /*0x102317a5*/
}
else
{
result = sub_10259D80(a1: v6, a2, a3: *v7); /*0x1023186d*/
if ( result >= 0 ) /*0x10231877*/
{
result = sub_1023BEA0(a1: v9, a2: a4, a3: a5); /*0x10231884*/
LABEL_12:
if ( result >= 0 ) /*0x102317d3*/
{
v12 = v7[1]; /*0x102317d7*/
v13 = (v10 + 1) & 0xFFFFFFFE; /*0x102317dd*/
*v7 += v13; /*0x102317e2*/
v7[1] = v12 - v13; /*0x102317e7*/
}
}
}
break; /*0x102317ed*/
default:
result = -1; /*0x10231891*/
break; /*0x10231895*/
}
return result; /*0x102317ad*/
}
