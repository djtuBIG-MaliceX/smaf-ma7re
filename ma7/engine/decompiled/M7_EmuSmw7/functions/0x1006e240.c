// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006E240
// address: 0x1006e240
// end: 0x1006e37e
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_1006E240@<eax>(unsigned int a1@<eax>, _DWORD *a2@<edx>, int a3@<ecx>)
{
int v3; // esi
unsigned int v4; // edi
int v5; // ebx
int v6; // eax
char *v7; // ecx
unsigned int result; // eax
int v9; // ecx

v3 = -6; /*0x1006e246*/
if ( a1 < 0x80 ) /*0x1006e24b*/
return v3; /*0x1006e24b*/
v4 = a1 - 128; /*0x1006e253*/
v5 = *(unsigned __int8 *)(a3 + a1 - 128); /*0x1006e256*/
BYTE2(v6) = 0; /*0x1006e25a*/
BYTE1(v6) = *(_BYTE *)(a3 + v4 + 1); /*0x1006e25c*/
v7 = (char *)(v4 + a3); /*0x1006e260*/
LOBYTE(v6) = v7[2]; /*0x1006e265*/
if ( ((v5 << 16) | v6 & 0xFFFFFF) != 0x544147 ) /*0x1006e274*/
return v3; /*0x1006e37a*/
switch ( *a2 ) /*0x1006e285*/
{
case 0: /*0x1006e285*/
a2[1] = 0; /*0x1006e291*/
a2[2] = 0; /*0x1006e294*/
a2[3] = v4 + 3; /*0x1006e297*/
result = sub_1006E1C0(a1: (int)a2, a2: 0x1Eu, a3: v7 + 3); /*0x1006e2a4*/
break; /*0x1006e2ae*/
case 1: /*0x1006e285*/
a2[1] = 0; /*0x1006e2b4*/
a2[2] = 0; /*0x1006e2b7*/
a2[3] = v4 + 33; /*0x1006e2ba*/
result = sub_1006E1C0(a1: (int)a2, a2: 0x1Eu, a3: v7 + 33); /*0x1006e2c7*/
break; /*0x1006e2d1*/
case 2: /*0x1006e285*/
a2[1] = 0; /*0x1006e2d7*/
a2[2] = 0; /*0x1006e2da*/
a2[3] = v4 + 63; /*0x1006e2dd*/
result = sub_1006E1C0(a1: (int)a2, a2: 0x1Eu, a3: v7 + 63); /*0x1006e2ea*/
break; /*0x1006e2f4*/
case 3: /*0x1006e285*/
a2[1] = 0; /*0x1006e2fa*/
a2[2] = 0; /*0x1006e2fd*/
a2[3] = v4 + 93; /*0x1006e300*/
result = sub_1006E1C0(a1: (int)a2, a2: 4u, a3: v7 + 93); /*0x1006e30d*/
break; /*0x1006e317*/
case 4: /*0x1006e285*/
a2[1] = 0; /*0x1006e31d*/
a2[2] = 0; /*0x1006e320*/
a2[3] = v4 + 97; /*0x1006e323*/
result = sub_1006E1C0(a1: (int)a2, a2: 0x1Eu, a3: v7 + 97); /*0x1006e330*/
break; /*0x1006e33a*/
case 5: /*0x1006e285*/
a2[2] = 0; /*0x1006e33d*/
a2[1] = 2; /*0x1006e340*/
v9 = (unsigned __int8)v7[127]; /*0x1006e347*/
a2[4] = 0; /*0x1006e34e*/
a2[3] = v9; /*0x1006e354*/
result = 0; /*0x1006e352*/
break; /*0x1006e358*/
case 6: /*0x1006e285*/
if ( v7[125] == 0 ) /*0x1006e360*/
{
a2[1] = 2; /*0x1006e362*/
a2[2] = 0; /*0x1006e369*/
a2[3] = (unsigned __int8)v7[126]; /*0x1006e370*/
a2[4] = 0; /*0x1006e373*/
return 0; /*0x1006e376*/
}
return v3; /*0x1006e376*/
default:
return v3;
}
return result; /*0x1006e2ad*/
}
