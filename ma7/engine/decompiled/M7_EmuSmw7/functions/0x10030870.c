// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10030870
// address: 0x10030870
// end: 0x100309ab
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10030870@<eax>(int a1@<edi>, int a2)
{
unsigned __int8 v2; // bl
int v3; // eax
int v4; // ecx
int v5; // edx
int v6; // ecx
int result; // eax

*(_BYTE *)a1 = *(_BYTE *)(a2 + 4); /*0x1003087a*/
*(_BYTE *)(a1 + 4) = *(_BYTE *)(a2 + 8); /*0x1003087f*/
*(_WORD *)(a1 + 2) = *(_WORD *)(a2 + 12); /*0x10030886*/
*(_BYTE *)(a1 + 5) = *(_BYTE *)(a2 + 16); /*0x1003088d*/
*(_BYTE *)(a1 + 6) = *(_BYTE *)(a2 + 20); /*0x10030893*/
*(_BYTE *)(a1 + 7) = *(_BYTE *)(a2 + 21); /*0x1003089a*/
v2 = 0; /*0x1003089d*/
do /*0x100309a0*/
{
v3 = v2; /*0x100308a0*/
v4 = 76 * v2; /*0x100308a5*/
v5 = *(_DWORD *)(v4 + a2 + 48); /*0x100308a8*/
v6 = a2 + v4; /*0x100308ac*/
switch ( *(_DWORD *)(v6 + 32) >> 8 ) /*0x100308c5*/
{
case 'x': /*0x100308c5*/
*(_BYTE *)(26 * v2 + a1 + 10) = 0x80; /*0x100308d1*/
break; /*0x100308d6*/
case 'y': /*0x100308c5*/
goto LABEL_8;
case '|': /*0x100308c5*/
*(_BYTE *)(26 * v2 + a1 + 10) = byte_1032EEB8[*(_DWORD *)(v6 + 32) & 0x7F]; /*0x100308e7*/
v3 = v2; /*0x100308eb*/
break; /*0x100308ef*/
case '}': /*0x100308c5*/
*(_BYTE *)(26 * v2 + a1 + 10) = byte_1032EEB8[v5] + 0x80; /*0x10030903*/
break; /*0x10030907*/
default:
if ( v2 == 9 ) /*0x1003090c*/
*(_BYTE *)(a1 + 244) = 0x80; /*0x1003090e*/
else
LABEL_8:
*(_BYTE *)(26 * v2 + a1 + 10) = 0; /*0x10030917*/
break; /*0x10030915*/
}
result = a1 + 26 * v3; /*0x10030928*/
*(_BYTE *)(result + 11) = v5; /*0x1003092a*/
*(_BYTE *)(result + 12) = *(_BYTE *)(v6 + 52); /*0x10030930*/
*(_BYTE *)(result + 13) = *(_BYTE *)(v6 + 24); /*0x10030936*/
*(_BYTE *)(result + 24) = *(_BYTE *)(v6 + 56); /*0x1003093c*/
*(_BYTE *)(result + 15) = *(_BYTE *)(v6 + 28); /*0x10030942*/
*(_BYTE *)(result + 16) = *(_BYTE *)(v6 + 60); /*0x10030948*/
*(_WORD *)(result + 28) = *(_WORD *)(v6 + 64); /*0x1003094f*/
*(_BYTE *)(result + 17) = *(_BYTE *)(v6 + 68); /*0x10030956*/
*(_BYTE *)(result + 18) = *(_BYTE *)(v6 + 72); /*0x1003095c*/
*(_BYTE *)(result + 19) = *(_BYTE *)(v6 + 76); /*0x10030962*/
*(_WORD *)(result + 30) = *(_WORD *)(v6 + 40); /*0x10030969*/
*(_BYTE *)(result + 20) = *(_BYTE *)(v6 + 80); /*0x10030970*/
*(_BYTE *)(result + 21) = *(_BYTE *)(v6 + 84); /*0x10030976*/
*(_BYTE *)(result + 22) = *(_BYTE *)(v6 + 88); /*0x1003097c*/
*(_BYTE *)(result + 23) = *(_BYTE *)(v6 + 92); /*0x10030982*/
*(_BYTE *)(result + 25) = *(_BYTE *)(v6 + 96); /*0x10030988*/
++v2; /*0x1003098f*/
*(_WORD *)(result + 32) = *(_WORD *)(v6 + 44); /*0x10030994*/
*(_BYTE *)(result + 8) = 0; /*0x10030998*/
*(_BYTE *)(result + 9) = 0; /*0x1003099c*/
}
while ( v2 < 0x20u ); /*0x100309a0*/
return result; /*0x100309a6*/
}
