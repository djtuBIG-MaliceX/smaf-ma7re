// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F1DD0
// address: 0x101f1dd0
// end: 0x101f2036
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101F1DD0@<eax>(_DWORD *a1@<eax>, int a2@<edx>, unsigned int a3@<ecx>)
{
int v3; // edi
int v4; // esi
unsigned int v5; // ecx
int result; // eax
int v7; // ecx
int v8; // eax

v3 = (a3 >> 8) & 0x7F; /*0x101f1ddc*/
v4 = a3 & 0xF; /*0x101f1ddf*/
v5 = HIWORD(a3) & 0x7F; /*0x101f1de2*/
switch ( v3 ) /*0x101f1df5*/
{
case 0: /*0x101f1df5*/
*(_DWORD *)(a2 + 24 * v4 + 16) = (v5 << 8) | (unsigned __int8)*(_DWORD *)(a2 + 24 * v4 + 16); /*0x101f1e11*/
result = 0; /*0x101f1e13*/
break; /*0x101f1e16*/
case 1: /*0x101f1df5*/
a1[1] = 0; /*0x101f1e19*/
a1[2] = v4; /*0x101f1e1c*/
*a1 = 3; /*0x101f1e1f*/
v7 = (unsigned __int8)byte_10664E30[v5]; /*0x101f1e25*/
a1[4] = 0; /*0x101f1e2c*/
a1[3] = v7; /*0x101f1e30*/
result = 0; /*0x101f1e33*/
break; /*0x101f1e36*/
case 6: /*0x101f1df5*/
result = sub_10257300(a1: v5); /*0x101f1e37*/
break; /*0x101f1e3e*/
case 7: /*0x101f1df5*/
a1[1] = 0; /*0x101f1e41*/
a1[2] = v4; /*0x101f1e44*/
a1[4] = 0; /*0x101f1e47*/
*a1 = 4; /*0x101f1e4a*/
a1[3] = v5; /*0x101f1e50*/
*(_DWORD *)(a2 + 24 * v4 + 8) = v5; /*0x101f1e57*/
result = 0; /*0x101f1e5b*/
break; /*0x101f1e5e*/
case 10: /*0x101f1df5*/
a1[1] = 0; /*0x101f1e61*/
a1[4] = 0; /*0x101f1e64*/
a1[2] = v4; /*0x101f1e67*/
*a1 = 5; /*0x101f1e6b*/
a1[3] = v5; /*0x101f1e71*/
result = 0; /*0x101f1e74*/
break; /*0x101f1e77*/
case 11: /*0x101f1df5*/
*(_DWORD *)(a2 + 24 * v4 + 12) = v5; /*0x101f1e7b*/
a1[1] = 0; /*0x101f1e81*/
a1[4] = 0; /*0x101f1e84*/
a1[2] = v4; /*0x101f1e87*/
*a1 = 6; /*0x101f1e8b*/
a1[3] = v5; /*0x101f1e91*/
result = 0; /*0x101f1e94*/
break; /*0x101f1e97*/
case 32: /*0x101f1df5*/
*(_DWORD *)(a2 + 24 * v4 + 16) = v5 | *(_DWORD *)(a2 + 24 * v4 + 16) & 0xFF00; /*0x101f1eaa*/
result = 0; /*0x101f1eac*/
break; /*0x101f1eaf*/
case 38: /*0x101f1df5*/
result = sub_1004AFC0(a1, a2: v4, a3: a2, a4: v5); /*0x101f1eb6*/
break; /*0x101f1ec0*/
case 64: /*0x101f1df5*/
a1[1] = 0; /*0x101f1ec9*/
a1[4] = 0; /*0x101f1ecc*/
a1[2] = v4; /*0x101f1ecf*/
*a1 = 7; /*0x101f1ed3*/
a1[3] = v5 >= 0x40; /*0x101f1ed9*/
result = 0; /*0x101f1edc*/
break; /*0x101f1edf*/
case 71: /*0x101f1df5*/
a1[1] = 0; /*0x101f1ee2*/
a1[4] = 0; /*0x101f1ee5*/
a1[2] = v4; /*0x101f1ee8*/
*a1 = 8; /*0x101f1eec*/
a1[3] = v5; /*0x101f1ef2*/
result = 0; /*0x101f1ef5*/
break; /*0x101f1ef8*/
case 74: /*0x101f1df5*/
a1[1] = 0; /*0x101f1efb*/
a1[4] = 0; /*0x101f1efe*/
a1[2] = v4; /*0x101f1f01*/
*a1 = 9; /*0x101f1f05*/
a1[3] = v5; /*0x101f1f0b*/
result = 0; /*0x101f1f0e*/
break; /*0x101f1f11*/
case 90: /*0x101f1df5*/
a1[1] = 0; /*0x101f1f14*/
a1[4] = 0; /*0x101f1f17*/
a1[2] = v4; /*0x101f1f1a*/
*a1 = 10; /*0x101f1f1e*/
a1[3] = v5; /*0x101f1f24*/
result = 0; /*0x101f1f27*/
break; /*0x101f1f2a*/
case 91: /*0x101f1df5*/
a1[1] = 0; /*0x101f1f2d*/
a1[4] = 0; /*0x101f1f30*/
a1[2] = v4; /*0x101f1f33*/
*a1 = 11; /*0x101f1f37*/
a1[3] = v5; /*0x101f1f3d*/
result = 0; /*0x101f1f40*/
break; /*0x101f1f43*/
case 93: /*0x101f1df5*/
a1[1] = 0; /*0x101f1f46*/
a1[4] = 0; /*0x101f1f49*/
a1[2] = v4; /*0x101f1f4c*/
*a1 = 12; /*0x101f1f50*/
a1[3] = v5; /*0x101f1f56*/
result = 0; /*0x101f1f59*/
break; /*0x101f1f5c*/
case 98: /*0x101f1df5*/
case 99: /*0x101f1df5*/
*(_DWORD *)(a2 + 24 * v4 + 20) |= 0x8000u; /*0x101f1f6f*/
result = 0; /*0x101f1f71*/
break; /*0x101f1f74*/
case 100: /*0x101f1df5*/
*(_DWORD *)(a2 + 24 * v4 + 20) = v5 | *(_DWORD *)(a2 + 24 * v4 + 20) & 0x7F00; /*0x101f1f87*/
result = 0; /*0x101f1f89*/
break; /*0x101f1f8c*/
case 101: /*0x101f1df5*/
*(_DWORD *)(a2 + 24 * v4 + 20) = (v5 << 8) | *(_DWORD *)(a2 + 24 * v4 + 20) & 0x7F; /*0x101f1f9f*/
result = 0; /*0x101f1fa1*/
break; /*0x101f1fa4*/
case 120: /*0x101f1df5*/
*a1 = 16; /*0x101f1fa5*/
goto LABEL_22; /*0x101f1fab*/
case 121: /*0x101f1df5*/
a1[1] = 0; /*0x101f1faf*/
a1[2] = v4; /*0x101f1fb2*/
a1[3] = 0; /*0x101f1fb5*/
a1[4] = 0; /*0x101f1fb8*/
*a1 = 17; /*0x101f1fbb*/
v8 = a2 + 24 * v4; /*0x101f1fc4*/
*(_DWORD *)(v8 + 20) = 32639; /*0x101f1fc8*/
*(_DWORD *)(v8 + 12) = 127; /*0x101f1fcf*/
result = 0; /*0x101f1fd6*/
break; /*0x101f1fd9*/
case 123: /*0x101f1df5*/
*a1 = 18; /*0x101f1fda*/
LABEL_22:
a1[3] = 0; /*0x101f1fe0*/
a1[1] = 0; /*0x101f1fe5*/
a1[4] = 0; /*0x101f1fe8*/
a1[2] = v4; /*0x101f1feb*/
result = 0; /*0x101f1fef*/
break; /*0x101f1ff2*/
case 126: /*0x101f1df5*/
if ( v5 == 1 ) /*0x101f1ff8*/
{
*a1 = 19; /*0x101f1ffa*/
a1[1] = 0; /*0x101f2000*/
a1[2] = v4; /*0x101f2003*/
a1[3] = 0; /*0x101f2006*/
a1[4] = 0; /*0x101f2009*/
}
result = 0; /*0x101f200d*/
break; /*0x101f2010*/
case 127: /*0x101f1df5*/
if ( v5 == 0 ) /*0x101f2015*/
{
*a1 = 20; /*0x101f2017*/
a1[1] = 0; /*0x101f201d*/
a1[2] = v4; /*0x101f2020*/
a1[3] = 0; /*0x101f2023*/
a1[4] = 0; /*0x101f2026*/
}
result = 0; /*0x101f202a*/
break; /*0x101f202d*/
default:
result = -24; /*0x101f202f*/
break; /*0x101f202f*/
}
return result; /*0x101f1e10*/
}
