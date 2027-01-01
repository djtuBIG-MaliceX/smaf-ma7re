// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000675C
// address: 0x1000675c
// end: 0x1000702e
// pseudocode: provider-specific Hex-Rays C (not original source)

_BYTE *__usercall sub_1000675C@<eax>(_BYTE *result@<eax>, char a2@<dl>)
{
char v3; // bp
char v4; // bp

v3 = (char)result; /*0x10006765*/
switch ( (char)result ) /*0x10006788*/
{
case 0: /*0x10006788*/
if ( (sub_100327B4(a1: 0, a2: 0) & 0x80) == 0 && (a2 & 0x80) == 0x80 ) /*0x10006894*/
sub_10006348(); /*0x10006ecf*/
if ( (sub_100327B4(a1: 0, a2: 0) & 0x40) == 0 && (a2 & 0x40) == 0x40 ) /*0x100068b7*/
{
byte_102214F4 |= 4u; /*0x10006ee8*/
sub_100022C0(a1: 1); /*0x10006eee*/
byte_102214F4 &= ~4u; /*0x10006efe*/
}
else
{
sub_100022C0(a1: 0); /*0x100068bf*/
}
if ( (sub_100327B4(a1: 0, a2: 0) & 0x20) == 0 && (a2 & 0x20) == 0x20 ) /*0x100068dd*/
sub_10007094(); /*0x10006f09*/
return (_BYTE *)sub_10032794(a1: 0, a2: 0, a3: a2 & 0xE0); /*0x100068fd*/
case 1: /*0x10006788*/
v4 = sub_100327B4(a1: 0, a2: 1); /*0x100067c5*/
if ( (v4 & 0x80) == 0 && (a2 & 0x80) == 0x80 ) /*0x100067e1*/
{
dword_10221510 = 0; /*0x100067e5*/
dword_10221514 = 0; /*0x100067eb*/
dword_1022150C = 3; /*0x100067f6*/
dword_1022151C = 0; /*0x100067fc*/
dword_10221520 = 0; /*0x10006802*/
dword_10221518 = 3; /*0x10006808*/
}
if ( (v4 & 0x40) == 0 && (a2 & 0x40) == 0x40 ) /*0x10006823*/
sub_10007E58(a1: 0); /*0x10006ead*/
if ( (v4 & 0x20) == 0 && (a2 & 0x20) == 0x20 ) /*0x10006839*/
sub_10007E58(a1: 1); /*0x10006eba*/
if ( (v4 & 0x10) == 0 && (a2 & 0x10) == 0x10 ) /*0x1000684f*/
sub_10008920(); /*0x10006ec5*/
return (_BYTE *)sub_10032794(a1: 0, a2: 1, a3: a2 & 0xF0); /*0x1000686f*/
case 2: /*0x10006788*/
return (_BYTE *)sub_10032794(a1: 0, a2: 2, a3: a2 & 0x80); /*0x100067b8*/
case 3: /*0x10006788*/
return result;
case 4: /*0x10006788*/
case 5: /*0x10006788*/
case 6: /*0x10006788*/
case 7: /*0x10006788*/
return (_BYTE *)sub_10032794(a1: 0, a2: (char)result, a3: a2);
default:
if ( (((int)(unsigned __int8)byte_102214F4 >> 3) & 1) != 0 ) /*0x1000690b*/
return result; /*0x1000690b*/
if ( (unsigned __int8)result >= 8u && (unsigned __int8)result <= 0x2Bu ) /*0x1000691d*/
{
if ( (unsigned int)(unsigned __int8)result - 8 <= 0x21 ) /*0x10006929*/
__asm { jmp ecx; switch jump } /*0x10006936*/
return result; /*0x10006929*/
}
if ( (unsigned __int8)result < 0x2Cu || (unsigned __int8)result > 0x2Fu ) /*0x10006c5f*/
{
if ( (unsigned __int8)result == 48 ) /*0x10006c76*/
{
if ( (sub_100327B4(a1: 0, a2: 48) & 0x80) != 0 || (a2 & 0x80) != 0x80 ) /*0x10006fe1*/
return (_BYTE *)sub_10001D1C(a1: v3); /*0x10006fe5*/
byte_102214F4 |= 4u; /*0x10007002*/
sub_100328C4(); /*0x10007008*/
sub_10001D1C(a1: v3); /*0x1000700f*/
result = (_BYTE *)(byte_102214F4 & 0xFB); /*0x1000701e*/
byte_102214F4 &= ~4u; /*0x10007021*/
return result; /*0x10006ff4*/
}
if ( (unsigned __int8)result < 0x31u || (unsigned __int8)result > 0x4Cu ) /*0x10006c84*/
{
if ( (unsigned __int8)result >= 0x4Du && (unsigned __int8)result <= 0x55u ) /*0x10006ca0*/
return (_BYTE *)sub_100023DC(a1: (unsigned __int8)result); /*0x10006cb3*/
if ( (unsigned __int8)result >= 0x56u && (unsigned __int8)result <= 0x63u ) /*0x10006cbc*/
return sub_1000177C(a1: (unsigned __int8)result, a2); /*0x10006ccf*/
if ( (unsigned __int8)result >= 0x64u && (unsigned __int8)result <= 0x69u ) /*0x10006cd8*/
{
if ( (unsigned __int8)result == 102 ) /*0x10006cdd*/
sub_1000705C(); /*0x10006fb6*/
return (_BYTE *)sub_10032794(a1: 0, a2: v3, a3: a2); /*0x10006cf6*/
}
if ( (unsigned __int8)result >= 0x6Au && (unsigned __int8)result <= 0x80u ) /*0x10006d02*/
{
if ( (unsigned __int8)result == 128 ) /*0x10006d04*/
return result; /*0x10006d04*/
return (_BYTE *)sub_10032794(a1: 0, a2: (char)result, a3: a2); /*0x10006d41*/
}
if ( (unsigned __int8)result >= 0x81u && (unsigned __int8)result <= 0x85u ) /*0x10006d2c*/
return (_BYTE *)sub_10032794(a1: 0, a2: (char)result, a3: a2); /*0x10006d2c*/
if ( (unsigned __int8)result >= 0x86u && (unsigned __int8)result <= 0x8Du ) /*0x10006d54*/
{
if ( (unsigned int)(unsigned __int8)result - 134 <= 7 ) /*0x10006d63*/
__asm { jmp ecx; switch jump } /*0x10006d70*/
return (_BYTE *)sub_10032794(a1: 0, a2: v3, a3: a2); /*0x10006d63*/
}
if ( (unsigned __int8)result >= 0x8Eu && (unsigned __int8)result <= 0x9Eu ) /*0x10006e0a*/
return (_BYTE *)sub_10008F98(a1: (char)result, a2); /*0x10006e0e*/
if ( (unsigned __int8)result != 159 ) /*0x10006e24*/
{
if ( (unsigned __int8)result < 0xA0u || (unsigned __int8)result > 0xA3u ) /*0x10006e34*/
{
if ( (unsigned __int8)result < 0xA5u || (unsigned __int8)result > 0xA7u ) /*0x10006e56*/
{
if ( (unsigned __int8)result >= 0xA8u && (unsigned __int8)result <= 0xABu ) /*0x10006e78*/
{
sub_10032794(a1: 0, a2: (char)result, a3: a2 & 0x7F); /*0x10006e86*/
return (_BYTE *)sub_10008A60(a1: v3, a2: a2 & 3, a3: *(int *)((char *)&dword_100456E0 + (a2 & 0x7C))); /*0x10006e9b*/
}
}
else
{
return (_BYTE *)sub_10003510(a1: (unsigned __int8)result, a2); /*0x10006e5a*/
}
}
else
{
return (_BYTE *)sub_10009104(a1: (char)result, a2); /*0x10006e38*/
}
}
return result; /*0x10006796*/
}
}
return (_BYTE *)sub_10001D1C(a1: (unsigned __int8)result); /*0x10006c72*/
}
}
