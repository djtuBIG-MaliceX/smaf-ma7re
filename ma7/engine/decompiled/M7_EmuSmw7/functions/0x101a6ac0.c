// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A6AC0
// address: 0x101a6ac0
// end: 0x101a6f66
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A6AC0(unsigned __int8 a1)
{
int result; // eax
__int16 v2; // ax
unsigned __int16 v3; // ax
__int16 v4; // cx
__int16 v5; // si
int v6; // eax
unsigned __int16 v7; // cx
unsigned __int16 v8; // ax
unsigned __int8 v9[8]; // [esp+0h] [ebp-28h] BYREF
_WORD v10[4]; // [esp+8h] [ebp-20h] BYREF
int v11; // [esp+10h] [ebp-18h] BYREF
int v12; // [esp+14h] [ebp-14h]
int v13; // [esp+18h] [ebp-10h]
int v14; // [esp+1Ch] [ebp-Ch] BYREF
int v15; // [esp+20h] [ebp-8h]
int v16; // [esp+24h] [ebp-4h]

result = a1; /*0x101a6ac0*/
switch ( a1 ) /*0x101a6ad5*/
{
case 0u: /*0x101a6ad5*/
if ( (unsigned __int16)word_10A1A926 > 0x7Fu ) /*0x101a6af7*/
word_10A1A926 = 127; /*0x101a6af9*/
goto LABEL_5; /*0x101a6af9*/
case 1u: /*0x101a6ad5*/
case 2u: /*0x101a6ad5*/
sub_101ACF40(a1: 1, a2: 1); /*0x101a6b6e*/
return sub_101AC5B0( /*0x101a6ba1*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_10A1A928,
a4: word_10A1A92A,
a5: 0,
a6: "328",
a7: "328");
case 3u: /*0x101a6ad5*/
sub_101ACF40(a1: 6, a2: 3); /*0x101a6ba6*/
return sub_101AC5B0( /*0x101a6bd3*/
a1: 1,
a2: 0,
a3: (unsigned __int8)word_10A1A92C,
a4: 64,
a5: 0,
a6: asc_105AFAB0,
a7: asc_105AFAB0);
case 4u: /*0x101a6ad5*/
LABEL_5:
if ( (unsigned __int16)word_10A1A92E > 0x7Fu ) /*0x101a6b07*/
word_10A1A92E = 127; /*0x101a6b09*/
goto LABEL_7; /*0x101a6b09*/
case 6u: /*0x101a6ad5*/
case 7u: /*0x101a6ad5*/
case 8u: /*0x101a6ad5*/
sub_101ACF40(a1: 2, a2: 6); /*0x101a6bd8*/
return sub_101AC5B0( /*0x101a6c12*/
a1: 2,
a2: 10,
a3: (unsigned __int8)word_10A1A932,
a4: word_10A1A934,
a5: word_10A1A936,
a6: "-!*+,",
a7: "-!*+,");
case 9u: /*0x101a6ad5*/
v3 = dword_10A1A938; /*0x101a6c13*/
if ( (_WORD)dword_10A1A938 != 0 ) /*0x101a6c1d*/
{
if ( (unsigned __int16)dword_10A1A938 > 0x7Fu ) /*0x101a6c33*/
{
v3 = 127; /*0x101a6c35*/
LOWORD(dword_10A1A938) = 127; /*0x101a6c38*/
}
}
else
{
v3 = 1; /*0x101a6c1f*/
LOWORD(dword_10A1A938) = 1; /*0x101a6c23*/
}
goto LABEL_21; /*0x101a6c29*/
case 0xAu: /*0x101a6ad5*/
if ( HIWORD(dword_10A1A938) > 0x7Fu ) /*0x101a6b56*/
HIWORD(dword_10A1A938) = 127; /*0x101a6b58*/
return sub_101A6A10(); /*0x101a6b69*/
case 0xBu: /*0x101a6ad5*/
LABEL_7:
v2 = word_10A1A93C; /*0x101a6b10*/
if ( (unsigned __int16)word_10A1A93C > 1u ) /*0x101a6b1a*/
{
v2 = 1; /*0x101a6b1e*/
word_10A1A93C = 1; /*0x101a6b22*/
}
return sub_101A6930(a1: word_10A1A926, a2: word_10A1A92E, a3: v2); /*0x101a6b49*/
case 0xCu: /*0x101a6ad5*/
v3 = dword_10A1A938; /*0x101a6c40*/
LABEL_21:
v4 = word_10A1A93E; /*0x101a6c46*/
if ( (unsigned __int16)word_10A1A93E > 1u ) /*0x101a6c51*/
{
v4 = 1; /*0x101a6c53*/
word_10A1A93E = 1; /*0x101a6c57*/
}
if ( (dword_10A1A976 & 0x10000) != 0 ) /*0x101a6c65*/
{
v5 = 0; /*0x101a6c6c*/
word_10A1A6E2 = sub_101AD980(a1: 4096); /*0x101a6c81*/
word_10A1A6DE = word_10A1A6E2; /*0x101a6c89*/
}
else
{
v6 = v3; /*0x101a6c96*/
v5 = *(__int16 *)((char *)&unk_105AD8D0 - v6 * 2) >> 2; /*0x101a6ca2*/
if ( v4 == 1 ) /*0x101a6caa*/
word_10A1A6E2 = word_105AD7D0[v6] >> 2; /*0x101a6cc5*/
else
word_10A1A6E2 = sub_101AD980(a1: word_105AD7D0[v6] >> 4); /*0x101a6cf6*/
word_10A1A6DE = word_10A1A6E2; /*0x101a6ccd*/
}
word_10A1A6E0 = v5; /*0x101a6d1c*/
word_10A1A6DC = v5; /*0x101a6d26*/
return sub_101A3D90(a1: 4u, a2: (unsigned __int8 *)&byte_105AFC9C); /*0x101a6d3b*/
case 0xDu: /*0x101a6ad5*/
case 0xEu: /*0x101a6ad5*/
v7 = word_10A1A940; /*0x101a6d3c*/
if ( (unsigned __int16)word_10A1A940 >= 0x43u ) /*0x101a6d47*/
{
if ( (unsigned __int16)word_10A1A940 <= 0x67u ) /*0x101a6d53*/
goto LABEL_35; /*0x101a6d53*/
v7 = 103; /*0x101a6d55*/
}
else
{
v7 = 67; /*0x101a6d49*/
}
word_10A1A940 = v7; /*0x101a6d59*/
LABEL_35:
v8 = word_10A1A942[0]; /*0x101a6d60*/
if ( word_10A1A942[0] >= 0xAu ) /*0x101a6d6f*/
{
if ( word_10A1A942[0] <= 0x7Fu ) /*0x101a6d7a*/
goto LABEL_40; /*0x101a6d7a*/
v8 = 127; /*0x101a6d7c*/
}
else
{
v8 = 10; /*0x101a6d71*/
}
word_10A1A942[0] = v8; /*0x101a6d7f*/
LABEL_40:
qmemcpy(v9, "56:;<).", 7); /*0x101a6d85*/
v14 = 0; /*0x101a6dc5*/
v11 = 0; /*0x101a6dc9*/
v15 = 0; /*0x101a6dcd*/
v12 = 0; /*0x101a6dd1*/
v16 = 0; /*0x101a6dd5*/
v13 = 0; /*0x101a6dd9*/
sub_101AAC10(a1: v7 - 127, a2: v8, a3: &v14, a4: &v11, a5: v10, a6: 2); /*0x101a6ddd*/
word_10A1A6B2 = v16; /*0x101a6df1*/
word_10A1A6B0 = v15; /*0x101a6dfc*/
word_10A1A6BE = v13; /*0x101a6e08*/
word_10A1A6BA = v11; /*0x101a6e12*/
word_10A1A6BC = v12; /*0x101a6e1e*/
word_10A1A698 = v10[0]; /*0x101a6e2d*/
word_10A1A6A2 = v10[2]; /*0x101a6e34*/
result = sub_101A3D90(a1: 7u, a2: v9); /*0x101a6e3b*/
break; /*0x101a6e48*/
case 0xFFu: /*0x101a6ad5*/
word_10A1A6AE = 0x4000; /*0x101a6e5f*/
word_10A1A68C = 0x4000; /*0x101a6e65*/
word_10A1A68A = 0x4000; /*0x101a6e6b*/
word_10A1A678 = 0x4000; /*0x101a6e71*/
word_10A1A66E = 0x4000; /*0x101a6e77*/
word_10A1A66C = 0x4000; /*0x101a6e7d*/
word_10A1A67A = 0x4000; /*0x101a6e83*/
byte_10A1A988 = 1; /*0x101a6e96*/
word_10A1A6C8 = 0x7FFF; /*0x101a6e9d*/
word_10A1A6B8 = 0x7FFF; /*0x101a6ea4*/
word_10A1A690 = 0x7FFF; /*0x101a6eab*/
word_10A1A676 = 0x7FFF; /*0x101a6eb2*/
word_10A1A682 = -16384; /*0x101a6eb9*/
word_10A1A674 = 0x7FFF; /*0x101a6ec2*/
word_10A1A672 = 0x7FFF; /*0x101a6ec9*/
word_10A1A67C = 4080; /*0x101a6ed0*/
word_10A1A67E = 1; /*0x101a6ed9*/
word_10A1A680 = 16379; /*0x101a6ee0*/
if ( dword_10A1A62C == 1 ) /*0x101a6eeb*/
{
sub_101AC5B0(a1: 0, a2: 1, a3: 0, a4: 73, a5: 0, a6: "('&", a7: "('&"); /*0x101a6ef0*/
sub_101AC5B0(a1: 0, a2: 0, a3: 54, a4: 76, a5: 0, a6: "0/1", a7: "0/1"); /*0x101a6f04*/
}
else
{
sub_101AC5B0(a1: 0, a2: 1, a3: 8, a4: 73, a5: 0, a6: "('&", a7: "('&"); /*0x101a6f0a*/
sub_101AC5B0(a1: 0, a2: 0, a3: 44, a4: 76, a5: 0, a6: "0/1", a7: "0/1"); /*0x101a6f20*/
}
sub_101A6AC0(a1: 0); /*0x101a6f29*/
sub_101A6AC0(a1: 1); /*0x101a6f2f*/
sub_101A6AC0(a1: 3); /*0x101a6f36*/
sub_101A6AC0(a1: 6); /*0x101a6f3d*/
sub_101A6AC0(a1: 9); /*0x101a6f44*/
sub_101A6AC0(a1: 10); /*0x101a6f4b*/
result = sub_101A6AC0(a1: 13); /*0x101a6f52*/
byte_10A1A988 = 0; /*0x101a6f5a*/
break;
default:
return result;
}
return result; /*0x101a6b46*/
}
