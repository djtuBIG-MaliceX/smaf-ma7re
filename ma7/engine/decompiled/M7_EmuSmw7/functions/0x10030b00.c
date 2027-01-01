// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10030B00
// address: 0x10030b00
// end: 0x10030dcf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10030B00@<eax>(unsigned int a1@<eax>, int *a2@<ecx>, int a3@<ebp>, int a4@<esi>)
{
unsigned int v4; // edi
unsigned int v5; // edx
int result; // eax
int v7; // ecx

v4 = a1 & 0xF; /*0x10030b04*/
if ( (a1 & 0x1000000) != 0 ) /*0x10030b0c*/
v4 += 16; /*0x10030b0e*/
v5 = HIWORD(a1) & 0x7F; /*0x10030b1c*/
switch ( (a1 >> 8) & 0x7F ) /*0x10030b2f*/
{
case 0u: /*0x10030b2f*/
if ( v5 == 122 ) /*0x10030b39*/
{
v5 = 124; /*0x10030b3b*/
}
else if ( v5 == 123 ) /*0x10030b45*/
{
v5 = 125; /*0x10030b47*/
}
*(_DWORD *)(76 * v4 + a4 + 32) = (v5 << 8) | (unsigned __int8)*(_DWORD *)(76 * v4 + a4 + 32); /*0x10030b63*/
result = 0; /*0x10030b65*/
break; /*0x10030b68*/
case 1u: /*0x10030b2f*/
a2[2] = v4; /*0x10030b69*/
*a2 = 3; /*0x10030b71*/
a2[1] = 0; /*0x10030b77*/
a2[3] = (unsigned __int8)byte_1032EF38[v5]; /*0x10030b81*/
a2[4] = 0; /*0x10030b84*/
*(_DWORD *)(76 * v4 + a4 + 52) = v5; /*0x10030b87*/
result = 0; /*0x10030b6c*/
break; /*0x10030b8d*/
case 6u: /*0x10030b2f*/
result = sub_100309D0(a1: v5, a2, a3: v4, a4); /*0x10030b8f*/
break; /*0x10030b99*/
case 7u: /*0x10030b2f*/
a2[2] = v4; /*0x10030b9c*/
*a2 = 4; /*0x10030ba2*/
a2[1] = 0; /*0x10030ba8*/
a2[3] = v5; /*0x10030bab*/
a2[4] = 0; /*0x10030bae*/
*(_DWORD *)(76 * v4 + a4 + 24) = v5; /*0x10030bb1*/
result = 0; /*0x10030b9a*/
break; /*0x10030bb7*/
case 0xAu: /*0x10030b2f*/
a2[2] = v4; /*0x10030bba*/
*a2 = 5; /*0x10030bc0*/
a2[1] = 0; /*0x10030bc6*/
a2[3] = v5; /*0x10030bc9*/
a2[4] = 0; /*0x10030bcc*/
*(_DWORD *)(76 * v4 + a4 + 56) = v5; /*0x10030bcf*/
result = 0; /*0x10030bb8*/
break; /*0x10030bd5*/
case 0xBu: /*0x10030b2f*/
*(_DWORD *)(76 * v4 + a4 + 28) = v5; /*0x10030bdb*/
a2[2] = v4; /*0x10030be1*/
*a2 = 6; /*0x10030be5*/
a2[1] = 0; /*0x10030beb*/
a2[3] = v5; /*0x10030bee*/
a2[4] = 0; /*0x10030bf1*/
result = 0; /*0x10030bdf*/
break; /*0x10030bf5*/
case 0x20u: /*0x10030b2f*/
*(_DWORD *)(76 * v4 + a4 + 32) = v5 | *(_DWORD *)(76 * v4 + a4 + 32) & 0xFF00; /*0x10030c0a*/
result = 0; /*0x10030c0c*/
break; /*0x10030c0f*/
case 0x26u: /*0x10030b2f*/
result = sub_10030A30(a1: a2, a2: v4, a3: a4, a4: v5); /*0x10030c12*/
break; /*0x10030c1c*/
case 0x40u: /*0x10030b2f*/
a2[2] = v4; /*0x10030c24*/
a2[3] = v5 >= 0x40; /*0x10030c2b*/
*a2 = 7; /*0x10030c2e*/
a2[1] = 0; /*0x10030c34*/
a2[4] = 0; /*0x10030c37*/
*(_DWORD *)(76 * v4 + a4 + 60) = v5; /*0x10030c3a*/
result = 0; /*0x10030c1d*/
break; /*0x10030c40*/
case 0x47u: /*0x10030b2f*/
a2[2] = v4; /*0x10030c43*/
*a2 = 8; /*0x10030c49*/
a2[1] = 0; /*0x10030c4f*/
a2[3] = v5; /*0x10030c52*/
a2[4] = 0; /*0x10030c55*/
*(_DWORD *)(76 * v4 + a4 + 80) = v5; /*0x10030c58*/
result = 0; /*0x10030c41*/
break; /*0x10030c5e*/
case 0x4Au: /*0x10030b2f*/
a2[2] = v4; /*0x10030c61*/
*a2 = 9; /*0x10030c67*/
a2[1] = 0; /*0x10030c6d*/
a2[3] = v5; /*0x10030c70*/
a2[4] = 0; /*0x10030c73*/
*(_DWORD *)(76 * v4 + a4 + 84) = v5; /*0x10030c76*/
result = 0; /*0x10030c5f*/
break; /*0x10030c7c*/
case 0x4Fu: /*0x10030b2f*/
v7 = HIWORD(a1) & 0x7F; /*0x10030c80*/
if ( v4 <= 0x1F ) /*0x10030a83*/
{
if ( v5 > 5 || v5 == 1 ) /*0x10030a91*/
v7 = 0; /*0x10030a93*/
*((_BYTE *)&dword_10954D38 + v4) = v7; /*0x10030a95*/
result = sub_10023610(a1: a3, a2: 256, a3: (__int16 *)0x20000000, a4: v7 | (v4 << 16), a5: nullptr); /*0x10030aad*/
}
else
{
result = -1; /*0x10030a85*/
}
break; /*0x10030a88*/
case 0x5Au: /*0x10030b2f*/
a2[2] = v4; /*0x10030c8a*/
*a2 = 10; /*0x10030c90*/
a2[1] = 0; /*0x10030c96*/
a2[3] = v5; /*0x10030c99*/
a2[4] = 0; /*0x10030c9c*/
*(_DWORD *)(76 * v4 + a4 + 88) = v5; /*0x10030c9f*/
result = 0; /*0x10030c88*/
break; /*0x10030ca5*/
case 0x5Bu: /*0x10030b2f*/
result = 0; /*0x10030cac*/
if ( byte_107F0699 == 0 ) /*0x10030cb0*/
{
*a2 = 11; /*0x10030cb2*/
a2[1] = 0; /*0x10030cb8*/
a2[2] = v4; /*0x10030cbb*/
a2[3] = v5; /*0x10030cbe*/
a2[4] = 0; /*0x10030cc1*/
}
*(_DWORD *)(76 * v4 + a4 + 92) = v5; /*0x10030cc7*/
break; /*0x10030ccd*/
case 0x5Du: /*0x10030b2f*/
result = 0; /*0x10030cd4*/
if ( byte_107F0699 == 0 ) /*0x10030cd8*/
{
*a2 = 12; /*0x10030cda*/
a2[1] = 0; /*0x10030ce0*/
a2[2] = v4; /*0x10030ce3*/
a2[3] = v5; /*0x10030ce6*/
a2[4] = 0; /*0x10030ce9*/
}
*(_DWORD *)(76 * v4 + a4 + 96) = v5; /*0x10030cef*/
break; /*0x10030cf5*/
case 0x62u: /*0x10030b2f*/
case 0x63u: /*0x10030b2f*/
*(_DWORD *)(76 * v4 + a4 + 36) |= 0x8000u; /*0x10030d08*/
result = 0; /*0x10030d0a*/
break; /*0x10030d0d*/
case 0x64u: /*0x10030b2f*/
*(_DWORD *)(76 * v4 + a4 + 36) = v5 | *(_DWORD *)(76 * v4 + a4 + 36) & 0x7F00; /*0x10030d22*/
result = 0; /*0x10030d24*/
break; /*0x10030d27*/
case 0x65u: /*0x10030b2f*/
*(_DWORD *)(76 * v4 + a4 + 36) = (v5 << 8) | *(_DWORD *)(76 * v4 + a4 + 36) & 0x7F; /*0x10030d3c*/
result = 0; /*0x10030d3e*/
break; /*0x10030d41*/
case 0x78u: /*0x10030b2f*/
a2[2] = v4; /*0x10030d44*/
*a2 = 16; /*0x10030d48*/
a2[1] = 0; /*0x10030d4e*/
a2[3] = 0; /*0x10030d51*/
a2[4] = 0; /*0x10030d54*/
result = 0; /*0x10030d42*/
break; /*0x10030d58*/
case 0x79u: /*0x10030b2f*/
result = sub_10030AC0(a1: a2, a2: v4, a3: a4); /*0x10030d5e*/
break; /*0x10030d68*/
case 0x7Bu: /*0x10030b2f*/
a2[2] = v4; /*0x10030d6b*/
*a2 = 18; /*0x10030d6f*/
a2[1] = 0; /*0x10030d75*/
a2[3] = 0; /*0x10030d78*/
a2[4] = 0; /*0x10030d7b*/
result = 0; /*0x10030d69*/
break; /*0x10030d7f*/
case 0x7Eu: /*0x10030b2f*/
result = 0; /*0x10030d80*/
if ( v5 == 1 ) /*0x10030d85*/
{
a2[2] = v4; /*0x10030d87*/
*a2 = 19; /*0x10030d8d*/
a2[1] = 0; /*0x10030d93*/
a2[3] = 0; /*0x10030d96*/
a2[4] = 0; /*0x10030d99*/
*(_DWORD *)(76 * v4 + a4 + 72) = 0; /*0x10030d9c*/
}
break; /*0x10030da2*/
case 0x7Fu: /*0x10030b2f*/
result = 0; /*0x10030da3*/
if ( v5 == 0 ) /*0x10030da7*/
{
a2[2] = v4; /*0x10030da9*/
*a2 = 20; /*0x10030daf*/
a2[1] = 0; /*0x10030db5*/
a2[3] = 0; /*0x10030db8*/
a2[4] = 0; /*0x10030dbb*/
*(_DWORD *)(76 * v4 + a4 + 72) = 1; /*0x10030dbe*/
}
break; /*0x10030dc8*/
default:
result = -1; /*0x10030dc9*/
break; /*0x10030dc9*/
}
return result; /*0x10030b62*/
}
