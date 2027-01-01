// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A38F0
// address: 0x101a38f0
// end: 0x101a3a2e
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_101A38F0@<eax>(unsigned int a1@<eax>, _DWORD *a2@<edx>, int a3@<ecx>)
{
int v3; // esi
unsigned int v4; // edi
int v5; // ebx
int v6; // eax
char *v7; // ecx
unsigned int result; // eax
int v9; // ecx

v3 = -6; /*0x101a38f6*/
if ( a1 < 0x80 ) /*0x101a38fb*/
return v3; /*0x101a38fb*/
v4 = a1 - 128; /*0x101a3903*/
v5 = *(unsigned __int8 *)(a3 + a1 - 128); /*0x101a3906*/
BYTE2(v6) = 0; /*0x101a390a*/
BYTE1(v6) = *(_BYTE *)(a3 + v4 + 1); /*0x101a390c*/
v7 = (char *)(v4 + a3); /*0x101a3910*/
LOBYTE(v6) = v7[2]; /*0x101a3915*/
if ( ((v5 << 16) | v6 & 0xFFFFFF) != 0x544147 ) /*0x101a3924*/
return v3; /*0x101a3a2a*/
switch ( *a2 ) /*0x101a3935*/
{
case 0: /*0x101a3935*/
a2[1] = 0; /*0x101a3941*/
a2[2] = 0; /*0x101a3944*/
a2[3] = v4 + 3; /*0x101a3947*/
result = sub_1006E1C0(a1: (int)a2, a2: 0x1Eu, a3: v7 + 3); /*0x101a3954*/
break; /*0x101a395e*/
case 1: /*0x101a3935*/
a2[1] = 0; /*0x101a3964*/
a2[2] = 0; /*0x101a3967*/
a2[3] = v4 + 33; /*0x101a396a*/
result = sub_1006E1C0(a1: (int)a2, a2: 0x1Eu, a3: v7 + 33); /*0x101a3977*/
break; /*0x101a3981*/
case 2: /*0x101a3935*/
a2[1] = 0; /*0x101a3987*/
a2[2] = 0; /*0x101a398a*/
a2[3] = v4 + 63; /*0x101a398d*/
result = sub_1006E1C0(a1: (int)a2, a2: 0x1Eu, a3: v7 + 63); /*0x101a399a*/
break; /*0x101a39a4*/
case 3: /*0x101a3935*/
a2[1] = 0; /*0x101a39aa*/
a2[2] = 0; /*0x101a39ad*/
a2[3] = v4 + 93; /*0x101a39b0*/
result = sub_1006E1C0(a1: (int)a2, a2: 4u, a3: v7 + 93); /*0x101a39bd*/
break; /*0x101a39c7*/
case 4: /*0x101a3935*/
a2[1] = 0; /*0x101a39cd*/
a2[2] = 0; /*0x101a39d0*/
a2[3] = v4 + 97; /*0x101a39d3*/
result = sub_1006E1C0(a1: (int)a2, a2: 0x1Eu, a3: v7 + 97); /*0x101a39e0*/
break; /*0x101a39ea*/
case 5: /*0x101a3935*/
a2[2] = 0; /*0x101a39ed*/
a2[1] = 2; /*0x101a39f0*/
v9 = (unsigned __int8)v7[127]; /*0x101a39f7*/
a2[4] = 0; /*0x101a39fe*/
a2[3] = v9; /*0x101a3a04*/
result = 0; /*0x101a3a02*/
break; /*0x101a3a08*/
case 6: /*0x101a3935*/
if ( v7[125] == 0 ) /*0x101a3a10*/
{
a2[1] = 2; /*0x101a3a12*/
a2[2] = 0; /*0x101a3a19*/
a2[3] = (unsigned __int8)v7[126]; /*0x101a3a20*/
a2[4] = 0; /*0x101a3a23*/
return 0; /*0x101a3a26*/
}
return v3; /*0x101a3a26*/
default:
return v3;
}
return result; /*0x101a395d*/
}
