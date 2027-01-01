// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010B160
// address: 0x1010b160
// end: 0x1010b1c2
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int __usercall sub_1010B160@<eax>(unsigned int a1@<ecx>, unsigned __int8 *a2@<esi>, int a3)
{
unsigned __int16 v3; // ax
unsigned __int16 v4; // dx
int v5; // esi
unsigned __int8 *v6; // eax
unsigned int v7; // edx
int v8; // esi
unsigned __int16 v9; // cx
int v10; // edi
unsigned __int8 *v11; // eax
int v12; // esi
unsigned int v13; // ecx
signed int result; // eax
unsigned __int8 *v15; // ecx
int v16; // ecx

if ( a1 == 0 || a2 == nullptr ) /*0x1010b166*/
return -2; /*0x1010b168*/
if ( a3 == 1 ) /*0x1010b173*/
{
result = sub_100A3C80(a1: a2, a2: a1); /*0x1010b19a*/
if ( result < 0 ) /*0x1010b1a1*/
return result; /*0x1010b1a1*/
result = sub_1010AF60(a1: a2, a2: v16); /*0x1010b1a7*/
if ( result < 0 ) /*0x1010b1ae*/
return result; /*0x1010b1ae*/
result = sub_1003BBE0(a1: a2); /*0x1010b1b2*/
if ( result < 0 ) /*0x1010b1b9*/
return result; /*0x1010b1b9*/
v15 = a2; /*0x1010b1bb*/
goto LABEL_15; /*0x1010b1bb*/
}
if ( a3 != 2 ) /*0x1010b176*/
return 0; /*0x1010b17a*/
result = sub_100A3C80(a1: a2, a2: a1); /*0x1010b17d*/
if ( result >= 0 ) /*0x1010b184*/
{
result = sub_1003BBE0(a1: a2); /*0x1010b188*/
if ( result >= 0 ) /*0x1010b18f*/
{
v15 = a2; /*0x1010b191*/
LABEL_15:
HIBYTE(v3) = v15[12]; /*0x1010b0a0*/
LOBYTE(v3) = v15[13]; /*0x1010b0af*/
HIBYTE(v4) = v15[4]; /*0x1010b0c2*/
v5 = v15[15] | ((v15[14] | (v3 << 8)) << 8); /*0x1010b0c5*/
v6 = &v15[v5 + 16]; /*0x1010b0c7*/
LOBYTE(v4) = v15[5]; /*0x1010b0cb*/
v7 = (v15[7] | ((v15[6] | (v4 << 8)) << 8)) - v5 - 8; /*0x1010b0de*/
if ( v7 < 0xA ) /*0x1010b0e4*/
{
return -20; /*0x1010b13b*/
}
else
{
while ( 1 ) /*0x1010b0e6*/
{
v8 = v6[2]; /*0x1010b0e6*/
HIBYTE(v9) = *v6; /*0x1010b0ec*/
v10 = v6[6]; /*0x1010b0ee*/
v11 = v6 + 8; /*0x1010b0f2*/
LOBYTE(v9) = *(v11 - 7); /*0x1010b0f5*/
v12 = ((v8 | (v9 << 8)) << 8) | *(v11 - 5); /*0x1010b104*/
HIBYTE(v9) = *(v11 - 4); /*0x1010b108*/
LOBYTE(v9) = *(v11 - 3); /*0x1010b10b*/
v13 = *(v11 - 1) | ((v10 | (v9 << 8)) << 8); /*0x1010b11a*/
if ( v7 < v13 + 10 ) /*0x1010b121*/
return -19; /*0x1010b14a*/
if ( v12 == 1296911687 ) /*0x1010b129*/
break; /*0x1010b129*/
v7 += -8 - v13; /*0x1010b132*/
v6 = &v11[v13]; /*0x1010b134*/
if ( v7 < 0xA ) /*0x1010b139*/
return -20; /*0x1010b139*/
}
return sub_1010AFB0(a1: v11, a2: v13); /*0x1010b14c*/
}
}
}
return result; /*0x1010b16d*/
}
