// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A77F0
// address: 0x101a77f0
// end: 0x101a7d8d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A77F0(unsigned __int8 a1)
{
int result; // eax
unsigned __int16 v2; // ax
int v3; // kr00_4
unsigned int v4; // edx
unsigned __int16 v5; // ax
int v6; // eax
int v7; // eax
unsigned __int16 v8; // ax
__int16 v9; // cx
__int16 v10; // si
int v11; // eax

result = a1; /*0x101a77f0*/
switch ( a1 ) /*0x101a7801*/
{
case 0u: /*0x101a7801*/
if ( (unsigned __int16)word_10A1A926 > 0x7Fu ) /*0x101a7887*/
word_10A1A926 = 127; /*0x101a7889*/
return sub_101ACD70(a1: word_10A1A926, a2: &unk_105AFB6A, a3: &unk_105AFB6A); /*0x101a78ae*/
case 1u: /*0x101a7801*/
if ( (unsigned __int16)word_10A1A928 > 0x7Fu ) /*0x101a78b7*/
word_10A1A928 = 127; /*0x101a78b9*/
case 2u: /*0x101a7801*/
v2 = word_10A1A92A; /*0x101a78c2*/
if ( (unsigned __int16)word_10A1A92A > 0x7Fu ) /*0x101a78cc*/
{
v2 = 127; /*0x101a78ce*/
word_10A1A92A = 127; /*0x101a78d2*/
}
v3 = v2 << 15; /*0x101a78e9*/
word_10A1A67E = v3 / -128; /*0x101a78f3*/
v4 = (int)((unsigned __int64)(2164392969LL /*0x101a7918*/
* (unsigned __int16)word_10A1A928
* (0x7FFF - (unsigned __int16)(v3 / 128))) >> 32) >> 6;
word_10A1A66C = v4 + (v4 >> 31); /*0x101a7930*/
sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)&byte_105AFB90); /*0x101a7938*/
return sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)&byte_105AFB84); /*0x101a794d*/
case 3u: /*0x101a7801*/
LOWORD(result) = word_10A1A92C; /*0x101a794e*/
if ( word_10A1A92C != 0 ) /*0x101a7958*/
{
if ( (unsigned __int16)word_10A1A92C <= 0x7Fu ) /*0x101a7964*/
goto LABEL_18; /*0x101a7964*/
result = 127; /*0x101a7968*/
}
else
{
LOWORD(result) = 1; /*0x101a795a*/
}
word_10A1A92C = result; /*0x101a796c*/
LABEL_18:
word_10A1A68A = sub_10146940(a1: result); /*0x101a7972*/
return sub_101A3D90(a1: 1u, a2: (unsigned __int8 *)&byte_105AFC5A); /*0x101a7997*/
case 5u: /*0x101a7801*/
case 6u: /*0x101a7801*/
sub_101ACF40(a1: 1, a2: 5); /*0x101a781b*/
return sub_101AC5B0( /*0x101a784a*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_10A1A930,
a4: word_10A1A932,
a5: 0,
a6: "@?F",
a7: "@?F");
case 7u: /*0x101a7801*/
case 8u: /*0x101a7801*/
sub_101ACF40(a1: 0, a2: 7); /*0x101a7850*/
return sub_101AC5B0( /*0x101a787e*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_10A1A934,
a4: word_10A1A936,
a5: 0,
a6: byte_105AFAA4,
a7: byte_105AFAA4);
case 9u: /*0x101a7801*/
v8 = dword_10A1A938; /*0x101a7b26*/
if ( (_WORD)dword_10A1A938 != 0 ) /*0x101a7b30*/
{
if ( (unsigned __int16)dword_10A1A938 > 0x7Fu ) /*0x101a7b42*/
{
v8 = 127; /*0x101a7b44*/
LOWORD(dword_10A1A938) = 127; /*0x101a7b48*/
}
}
else
{
v8 = 1; /*0x101a7b32*/
LOWORD(dword_10A1A938) = 1; /*0x101a7b36*/
}
goto LABEL_36; /*0x101a7b3c*/
case 0xAu: /*0x101a7801*/
v5 = HIWORD(dword_10A1A938); /*0x101a7998*/
if ( HIWORD(dword_10A1A938) >= 4u ) /*0x101a79a2*/
{
if ( HIWORD(dword_10A1A938) <= 6u ) /*0x101a79ae*/
goto LABEL_24; /*0x101a79ae*/
v5 = 6; /*0x101a79b0*/
}
else
{
v5 = 4; /*0x101a79a4*/
}
HIWORD(dword_10A1A938) = v5; /*0x101a79b4*/
LABEL_24:
v6 = v5 - 4; /*0x101a79ba*/
if ( v6 != 0 ) /*0x101a79c0*/
{
v7 = v6 - 1; /*0x101a79c6*/
if ( v7 == 0 ) /*0x101a79c7*/
{
word_10A1A682 = 0; /*0x101a7a59*/
word_10A1A684 = 0x7FFF; /*0x101a7a66*/
word_10A1A686 = 0; /*0x101a7a75*/
word_10A1A674 = 0; /*0x101a7a84*/
word_10A1A676 = 0x7FFF; /*0x101a7a8c*/
word_10A1A678 = 0; /*0x101a7aa2*/
return sub_101A3D90(a1: 6u, a2: (unsigned __int8 *)&byte_105AFC70); /*0x101a7ab3*/
}
if ( v7 == 1 ) /*0x101a79ca*/
{
word_10A1A682 = 0; /*0x101a79e7*/
word_10A1A684 = 0; /*0x101a79f6*/
word_10A1A686 = 0x7FFF; /*0x101a7a03*/
word_10A1A674 = 0; /*0x101a7a12*/
word_10A1A676 = 0; /*0x101a7a26*/
word_10A1A678 = 0x7FFF; /*0x101a7a30*/
return sub_101A3D90(a1: 6u, a2: (unsigned __int8 *)&byte_105AFC70); /*0x101a7a41*/
}
}
else
{
word_10A1A682 = 0x7FFF; /*0x101a7ac7*/
word_10A1A684 = 0; /*0x101a7ad8*/
word_10A1A686 = 0; /*0x101a7ae7*/
word_10A1A674 = 0x7FFF; /*0x101a7af6*/
word_10A1A676 = 0; /*0x101a7b05*/
word_10A1A678 = 0; /*0x101a7b0d*/
}
result = sub_101A3D90(a1: 6u, a2: (unsigned __int8 *)&byte_105AFC70); /*0x101a7b1c*/
break; /*0x101a7b25*/
case 0xBu: /*0x101a7801*/
v8 = dword_10A1A938; /*0x101a7b50*/
LABEL_36:
if ( (unsigned __int16)word_10A1A93C > 1u ) /*0x101a7b62*/
word_10A1A93C = 1; /*0x101a7b64*/
if ( (dword_10A1A976 & 0x10000) != 0 ) /*0x101a7b77*/
{
v9 = 0; /*0x101a7b79*/
v10 = 0x4000; /*0x101a7b7b*/
}
else
{
v11 = v8; /*0x101a7b85*/
v9 = *(__int16 *)((char *)&unk_105AD8D0 - v11 * 2) >> 2; /*0x101a7b9a*/
v10 = word_105AD7D0[v11] >> 2; /*0x101a7b9e*/
}
word_10A1A6DE = v9; /*0x101a7bb0*/
word_10A1A6D6 = v9; /*0x101a7bb8*/
if ( (word_10A1A93C & 1) != 0 ) /*0x101a7bc8*/
{
word_10A1A6D8 = sub_101AD980(a1: v10); /*0x101a7bd7*/
word_10A1A6E0 = -(__int16)sub_101AD980(a1: v10); /*0x101a7bf0*/
word_10A1A6E4 = 0; /*0x101a7bff*/
}
else
{
word_10A1A6D8 = 0; /*0x101a7c10*/
word_10A1A6E4 = sub_101AD980(a1: v10); /*0x101a7c2b*/
word_10A1A6E0 = word_10A1A6E4; /*0x101a7c36*/
}
return sub_101A3D90(a1: 5u, a2: (unsigned __int8 *)&byte_105AFC94); /*0x101a7c4f*/
case 0xFFu: /*0x101a7801*/
byte_10A1A988 = 1; /*0x101a7c5d*/
word_10A1A71E = 0x7FFF; /*0x101a7c64*/
word_10A1A712 = 0x7FFF; /*0x101a7c6a*/
word_10A1A708 = 0x7FFF; /*0x101a7c70*/
word_10A1A6FC = 0x7FFF; /*0x101a7c76*/
word_10A1A6F2 = 0x7FFF; /*0x101a7c7c*/
word_10A1A6E6 = 0x7FFF; /*0x101a7c82*/
word_10A1A6E2 = 0x7FFF; /*0x101a7c88*/
word_10A1A6DA = 0x7FFF; /*0x101a7c8e*/
word_10A1A6D4 = 0x7FFF; /*0x101a7c94*/
word_10A1A6CE = 0x7FFF; /*0x101a7c9a*/
word_10A1A6C8 = 0x7FFF; /*0x101a7ca0*/
word_10A1A6C0 = 0x7FFF; /*0x101a7ca6*/
word_10A1A6BC = 0x7FFF; /*0x101a7cac*/
word_10A1A6B4 = 0x7FFF; /*0x101a7cb2*/
word_10A1A6AE = 0x7FFF; /*0x101a7cb8*/
word_10A1A6AA = 0x7FFF; /*0x101a7cbe*/
word_10A1A6A4 = 0x7FFF; /*0x101a7cc4*/
word_10A1A69C = 0x7FFF; /*0x101a7cca*/
word_10A1A69A = 0x7FFF; /*0x101a7cd0*/
word_10A1A694 = 0x7FFF; /*0x101a7cd6*/
word_10A1A68E = 0x7FFF; /*0x101a7cdc*/
word_10A1A688 = 0x7FFF; /*0x101a7ce2*/
word_10A1A680 = 0x7FFF; /*0x101a7ce8*/
word_10A1A67C = 0x7FFF; /*0x101a7cee*/
word_10A1A6F6 = 0x8000; /*0x101a7cf4*/
word_10A1A6BA = 0x4000; /*0x101a7cfd*/
word_10A1A6B8 = 0x4000; /*0x101a7d04*/
word_10A1A6CC = 0x7FFF; /*0x101a7d0b*/
word_10A1A714 = 0x7FFF; /*0x101a7d11*/
word_10A1A6B2 = 0x7FFF; /*0x101a7d17*/
word_10A1A6FE = 0x7FFF; /*0x101a7d1d*/
word_10A1A6A8 = 0x7FFF; /*0x101a7d23*/
word_10A1A6E8 = 0x7FFF; /*0x101a7d29*/
word_10A1A6A2 = 0x7FFF; /*0x101a7d2f*/
word_10A1A6D0 = 0x7FFF; /*0x101a7d35*/
word_10A1A698 = 0x7FFF; /*0x101a7d3b*/
word_10A1A6B6 = 0x7FFF; /*0x101a7d41*/
word_10A1A692 = 0x7FFF; /*0x101a7d47*/
word_10A1A69E = 0x7FFF; /*0x101a7d4d*/
sub_101A77F0(a1: 0); /*0x101a7d53*/
sub_101A77F0(a1: 1); /*0x101a7d5a*/
sub_101A77F0(a1: 3); /*0x101a7d61*/
sub_101A77F0(a1: 5); /*0x101a7d68*/
sub_101A77F0(a1: 7); /*0x101a7d6f*/
sub_101A77F0(a1: 9); /*0x101a7d76*/
result = sub_101A77F0(a1: 10); /*0x101a7d7d*/
byte_10A1A988 = 0; /*0x101a7d85*/
break;
default:
return result;
}
return result; /*0x101a784a*/
}
