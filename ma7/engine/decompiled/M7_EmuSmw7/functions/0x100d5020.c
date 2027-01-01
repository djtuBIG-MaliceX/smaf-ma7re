// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D5020
// address: 0x100d5020
// end: 0x100d515e
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_100D5020@<eax>(unsigned int a1@<eax>, _DWORD *a2@<edx>, int a3@<ecx>)
{
int v3; // esi
unsigned int v4; // edi
int v5; // ebx
int v6; // eax
char *v7; // ecx
unsigned int result; // eax
int v9; // ecx

v3 = -6; /*0x100d5026*/
if ( a1 < 0x80 ) /*0x100d502b*/
return v3; /*0x100d502b*/
v4 = a1 - 128; /*0x100d5033*/
v5 = *(unsigned __int8 *)(a3 + a1 - 128); /*0x100d5036*/
BYTE2(v6) = 0; /*0x100d503a*/
BYTE1(v6) = *(_BYTE *)(a3 + v4 + 1); /*0x100d503c*/
v7 = (char *)(v4 + a3); /*0x100d5040*/
LOBYTE(v6) = v7[2]; /*0x100d5045*/
if ( ((v5 << 16) | v6 & 0xFFFFFF) != 0x544147 ) /*0x100d5054*/
return v3; /*0x100d515a*/
switch ( *a2 ) /*0x100d5065*/
{
case 0: /*0x100d5065*/
a2[1] = 0; /*0x100d5071*/
a2[2] = 0; /*0x100d5074*/
a2[3] = v4 + 3; /*0x100d5077*/
result = sub_1006E1C0(a1: (int)a2, a2: 0x1Eu, a3: v7 + 3); /*0x100d5084*/
break; /*0x100d508e*/
case 1: /*0x100d5065*/
a2[1] = 0; /*0x100d5094*/
a2[2] = 0; /*0x100d5097*/
a2[3] = v4 + 33; /*0x100d509a*/
result = sub_1006E1C0(a1: (int)a2, a2: 0x1Eu, a3: v7 + 33); /*0x100d50a7*/
break; /*0x100d50b1*/
case 2: /*0x100d5065*/
a2[1] = 0; /*0x100d50b7*/
a2[2] = 0; /*0x100d50ba*/
a2[3] = v4 + 63; /*0x100d50bd*/
result = sub_1006E1C0(a1: (int)a2, a2: 0x1Eu, a3: v7 + 63); /*0x100d50ca*/
break; /*0x100d50d4*/
case 3: /*0x100d5065*/
a2[1] = 0; /*0x100d50da*/
a2[2] = 0; /*0x100d50dd*/
a2[3] = v4 + 93; /*0x100d50e0*/
result = sub_1006E1C0(a1: (int)a2, a2: 4u, a3: v7 + 93); /*0x100d50ed*/
break; /*0x100d50f7*/
case 4: /*0x100d5065*/
a2[1] = 0; /*0x100d50fd*/
a2[2] = 0; /*0x100d5100*/
a2[3] = v4 + 97; /*0x100d5103*/
result = sub_1006E1C0(a1: (int)a2, a2: 0x1Eu, a3: v7 + 97); /*0x100d5110*/
break; /*0x100d511a*/
case 5: /*0x100d5065*/
a2[2] = 0; /*0x100d511d*/
a2[1] = 2; /*0x100d5120*/
v9 = (unsigned __int8)v7[127]; /*0x100d5127*/
a2[4] = 0; /*0x100d512e*/
a2[3] = v9; /*0x100d5134*/
result = 0; /*0x100d5132*/
break; /*0x100d5138*/
case 6: /*0x100d5065*/
if ( v7[125] == 0 ) /*0x100d5140*/
{
a2[1] = 2; /*0x100d5142*/
a2[2] = 0; /*0x100d5149*/
a2[3] = (unsigned __int8)v7[126]; /*0x100d5150*/
a2[4] = 0; /*0x100d5153*/
return 0; /*0x100d5156*/
}
return v3; /*0x100d5156*/
default:
return v3;
}
return result; /*0x100d508d*/
}
