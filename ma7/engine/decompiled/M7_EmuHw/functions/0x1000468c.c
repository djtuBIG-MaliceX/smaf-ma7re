// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000468C
// address: 0x1000468c
// end: 0x10004903
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1000468C@<eax>(unsigned __int8 a1@<al>)
{
char v1; // si
char v2; // si
char v3; // si
unsigned __int8 v4; // si
unsigned int v5; // esi
char v7; // al
char v8; // al
char v9; // al
char v10; // al
char v11; // al
int v12; // eax
unsigned int v13; // eax
__int16 v14; // bp

if ( a1 < 8u ) /*0x10004694*/
{
if ( a1 != 3 ) /*0x10004699*/
return sub_100327B4(a1: 0, a2: byte_10221508); /*0x1000470a*/
v1 = (2 * (sub_10007D80(a1: 0) & 1)) | 1; /*0x100046ab*/
v2 = (4 * (sub_10007D80(a1: 1) & 1)) | v1; /*0x100046bf*/
v3 = (16 * (sub_10007D80(a1: 0) & 2)) | v2; /*0x100046ce*/
v4 = (32 * (sub_10007D80(a1: 1) & 2)) | v3; /*0x100046de*/
return (unsigned __int8)((sub_100088C8() & 0xFE) << 6) | v4; /*0x100046f3*/
}
if ( (byte_102214F4 & 8) == 0 ) /*0x1000471b*/
{
switch ( a1 ) /*0x10004724*/
{
case 0x10u: /*0x10004724*/
v12 = sub_100327B4(a1: 0, a2: 8); /*0x100048a7*/
v13 = sub_10007FE4(a1: (v12 >> 7) & 1); /*0x100048b3*/
v14 = v13; /*0x100048b8*/
v5 = HIBYTE(v13); /*0x100048bc*/
sub_10032794(a1: 0, a2: 17, a3: SBYTE2(v13)); /*0x100048cc*/
sub_10032794(a1: 0, a2: 18, a3: SHIBYTE(v14)); /*0x100048de*/
sub_10032794(a1: 0, a2: 19, a3: v14); /*0x100048ee*/
return v5; /*0x100048f6*/
case 0x21u: /*0x10004724*/
return sub_10009414(a1: 0); /*0x1000489e*/
case 0x26u: /*0x10004724*/
return sub_10009414(a1: 1); /*0x1000488f*/
case 0x3Fu: /*0x10004724*/
return sub_100327B4(a1: 0, a2: 63); /*0x10004880*/
case 0x5Fu: /*0x10004724*/
v11 = sub_100327B4(a1: 0, a2: 94); /*0x10004858*/
return *(unsigned __int8 *)(sub_10032778(a1: v11 & 3) + 1); /*0x1000486d*/
case 0x60u: /*0x10004724*/
v10 = sub_100327B4(a1: 0, a2: 94); /*0x1000483e*/
return *(unsigned __int8 *)sub_10032778(a1: v10 & 3); /*0x10004852*/
case 0x61u: /*0x10004724*/
v9 = sub_100327B4(a1: 0, a2: 94); /*0x10004823*/
return *(unsigned __int8 *)(sub_10032778(a1: v9 & 3) + 2); /*0x10004838*/
case 0x62u: /*0x10004724*/
v8 = sub_100327B4(a1: 0, a2: 94); /*0x10004808*/
return *(unsigned __int8 *)(sub_10032778(a1: v8 & 3) + 3); /*0x1000481d*/
case 0x63u: /*0x10004724*/
v7 = sub_100327B4(a1: 0, a2: 94); /*0x100047ed*/
return *(unsigned __int8 *)(sub_10032778(a1: v7 & 3) + 4); /*0x10004802*/
default:
break; /*0x10004774*/
}
if ( a1 != 128 ) /*0x10004774*/
{
if ( a1 == 252 ) /*0x1000477c*/
{
v5 = sub_100327B4(a1: 0, a2: 252); /*0x1000478a*/
sub_10032794(a1: 0, a2: 252, a3: 0); /*0x10004795*/
return v5; /*0x100047e8*/
}
if ( a1 == 253 ) /*0x100047a5*/
{
v5 = sub_100327B4(a1: 0, a2: 253); /*0x100047b3*/
sub_10032794(a1: 0, a2: 253, a3: 0); /*0x100047be*/
return v5; /*0x100047c6*/
}
}
return sub_100327B4(a1: 0, a2: a1); /*0x100047e2*/
}
return 255; /*0x100047e6*/
}
