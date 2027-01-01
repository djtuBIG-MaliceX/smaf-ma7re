// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013C650
// address: 0x1013c650
// end: 0x1013c78e
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_1013C650@<eax>(unsigned int a1@<eax>, _DWORD *a2@<edx>, int a3@<ecx>)
{
int v3; // esi
unsigned int v4; // edi
int v5; // ebx
int v6; // eax
char *v7; // ecx
unsigned int result; // eax
int v9; // ecx

v3 = -6; /*0x1013c656*/
if ( a1 < 0x80 ) /*0x1013c65b*/
return v3; /*0x1013c65b*/
v4 = a1 - 128; /*0x1013c663*/
v5 = *(unsigned __int8 *)(a3 + a1 - 128); /*0x1013c666*/
BYTE2(v6) = 0; /*0x1013c66a*/
BYTE1(v6) = *(_BYTE *)(a3 + v4 + 1); /*0x1013c66c*/
v7 = (char *)(v4 + a3); /*0x1013c670*/
LOBYTE(v6) = v7[2]; /*0x1013c675*/
if ( ((v5 << 16) | v6 & 0xFFFFFF) != 0x544147 ) /*0x1013c684*/
return v3; /*0x1013c78a*/
switch ( *a2 ) /*0x1013c695*/
{
case 0: /*0x1013c695*/
a2[1] = 0; /*0x1013c6a1*/
a2[2] = 0; /*0x1013c6a4*/
a2[3] = v4 + 3; /*0x1013c6a7*/
result = sub_1006E1C0(a1: (int)a2, a2: 0x1Eu, a3: v7 + 3); /*0x1013c6b4*/
break; /*0x1013c6be*/
case 1: /*0x1013c695*/
a2[1] = 0; /*0x1013c6c4*/
a2[2] = 0; /*0x1013c6c7*/
a2[3] = v4 + 33; /*0x1013c6ca*/
result = sub_1006E1C0(a1: (int)a2, a2: 0x1Eu, a3: v7 + 33); /*0x1013c6d7*/
break; /*0x1013c6e1*/
case 2: /*0x1013c695*/
a2[1] = 0; /*0x1013c6e7*/
a2[2] = 0; /*0x1013c6ea*/
a2[3] = v4 + 63; /*0x1013c6ed*/
result = sub_1006E1C0(a1: (int)a2, a2: 0x1Eu, a3: v7 + 63); /*0x1013c6fa*/
break; /*0x1013c704*/
case 3: /*0x1013c695*/
a2[1] = 0; /*0x1013c70a*/
a2[2] = 0; /*0x1013c70d*/
a2[3] = v4 + 93; /*0x1013c710*/
result = sub_1006E1C0(a1: (int)a2, a2: 4u, a3: v7 + 93); /*0x1013c71d*/
break; /*0x1013c727*/
case 4: /*0x1013c695*/
a2[1] = 0; /*0x1013c72d*/
a2[2] = 0; /*0x1013c730*/
a2[3] = v4 + 97; /*0x1013c733*/
result = sub_1006E1C0(a1: (int)a2, a2: 0x1Eu, a3: v7 + 97); /*0x1013c740*/
break; /*0x1013c74a*/
case 5: /*0x1013c695*/
a2[2] = 0; /*0x1013c74d*/
a2[1] = 2; /*0x1013c750*/
v9 = (unsigned __int8)v7[127]; /*0x1013c757*/
a2[4] = 0; /*0x1013c75e*/
a2[3] = v9; /*0x1013c764*/
result = 0; /*0x1013c762*/
break; /*0x1013c768*/
case 6: /*0x1013c695*/
if ( v7[125] == 0 ) /*0x1013c770*/
{
a2[1] = 2; /*0x1013c772*/
a2[2] = 0; /*0x1013c779*/
a2[3] = (unsigned __int8)v7[126]; /*0x1013c780*/
a2[4] = 0; /*0x1013c783*/
return 0; /*0x1013c786*/
}
return v3; /*0x1013c786*/
default:
return v3;
}
return result; /*0x1013c6bd*/
}
