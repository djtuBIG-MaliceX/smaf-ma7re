// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A59B0
// address: 0x101a59b0
// end: 0x101a5e5b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A59B0(unsigned __int8 a1)
{
int result; // eax
__int16 v2; // ax
__int16 v3; // ax
int v4; // eax
__int16 v5; // cx
int v6; // ecx
int v7; // eax
int v8; // eax

result = a1; /*0x101a59b0*/
switch ( a1 )
{
case 0u:
if ( (unsigned __int16)word_10A1A926 >= 0x34u ) /*0x101a59e5*/
{
if ( (unsigned __int16)word_10A1A926 > 0x4Cu ) /*0x101a59f6*/
word_10A1A926 = 76; /*0x101a59f8*/
}
else
{
word_10A1A926 = 52; /*0x101a59e7*/
}
goto LABEL_7; /*0x101a59f0*/
case 1u:
if ( word_10A1A928 != 0 ) /*0x101a5b16*/
word_10A1A928 = 0; /*0x101a5b18*/
word_10A1A6A8 = 40; /*0x101a5b2b*/
word_10A1A6AC = 48; /*0x101a5b32*/
word_10A1A6D2 = 40; /*0x101a5b38*/
word_10A1A6D6 = 48; /*0x101a5b3f*/
return 48; /*0x101a5b45*/
case 2u:
LABEL_7:
v2 = word_10A1A92A; /*0x101a5a01*/
if ( (unsigned __int16)word_10A1A92A >= 0xEu ) /*0x101a5a0b*/
{
if ( (unsigned __int16)word_10A1A92A > 0x72u ) /*0x101a5a1d*/
{
v2 = 114; /*0x101a5a1f*/
word_10A1A92A = 114; /*0x101a5a23*/
}
}
else
{
v2 = 14; /*0x101a5a0d*/
word_10A1A92A = 14; /*0x101a5a11*/
}
goto LABEL_12; /*0x101a5a17*/
case 3u:
v2 = word_10A1A92A; /*0x101a5a2b*/
LABEL_12:
if ( (unsigned __int16)word_10A1A92C >= 0xEu ) /*0x101a5a3c*/
{
if ( (unsigned __int16)word_10A1A92C > 0x72u ) /*0x101a5a4d*/
word_10A1A92C = 114; /*0x101a5a4f*/
}
else
{
word_10A1A92C = 14; /*0x101a5a3e*/
}
sub_101A58B0(a1: 0, a2: v2); /*0x101a5a5b*/
sub_101A58B0(a1: 1u, a2: word_10A1A92C); /*0x101a5a6b*/
if ( word_10A1A926 == 64 )
{
word_10A1A69A = (unsigned __int16)word_10A1A92A > 0x40u ? 1039 : 980;
word_10A1A6B4 = (unsigned __int16)word_10A1A92C > 0x40u ? 1039 : 980;
}
else
{
word_10A1A6B4 = word_105AE7C8[(unsigned __int16)word_10A1A926]; /*0x101a5af3*/
word_10A1A69A = word_10A1A6B4; /*0x101a5afd*/
}
return sub_101A3D90(a1: 2u, a2: (unsigned __int8 *)&word_105AFB6C); /*0x101a5ad5*/
case 4u:
LOWORD(result) = word_10A1A92E; /*0x101a5b46*/
if ( word_10A1A92E != 0 ) /*0x101a5b50*/
{
if ( (unsigned __int16)word_10A1A92E <= 0x7Fu ) /*0x101a5b60*/
goto LABEL_28; /*0x101a5b60*/
result = 127; /*0x101a5b64*/
}
else
{
LOWORD(result) = 1; /*0x101a5b52*/
}
word_10A1A92E = result; /*0x101a5b67*/
LABEL_28:
word_10A1A714 = sub_10146940(a1: result); /*0x101a5b6d*/
word_10A1A718 = word_10A1A714; /*0x101a5b8f*/
result = sub_101A3D90(a1: 2u, a2: (unsigned __int8 *)&word_105AFC5C); /*0x101a5b97*/
break; /*0x101a5b9f*/
case 9u:
if ( (_WORD)dword_10A1A938 != 0 ) /*0x101a5baa*/
{
if ( (unsigned __int16)dword_10A1A938 > 0x7Fu ) /*0x101a5bba*/
LOWORD(dword_10A1A938) = 127; /*0x101a5bbc*/
}
else
{
LOWORD(dword_10A1A938) = 1; /*0x101a5bac*/
}
case 0xAu:
if ( HIWORD(dword_10A1A938) != 0 ) /*0x101a5bcd*/
{
if ( HIWORD(dword_10A1A938) > 0x7Fu ) /*0x101a5bdd*/
HIWORD(dword_10A1A938) = 127; /*0x101a5bdf*/
}
else
{
HIWORD(dword_10A1A938) = 1; /*0x101a5bcf*/
}
case 0xBu:
if ( (unsigned __int16)word_10A1A93C > 0x7Fu ) /*0x101a5bed*/
word_10A1A93C = 127; /*0x101a5bef*/
case 0xCu:
if ( word_10A1A93E != 0 ) /*0x101a5c00*/
{
if ( (unsigned __int16)word_10A1A93E > 0x7Fu ) /*0x101a5c10*/
word_10A1A93E = 127; /*0x101a5c12*/
}
else
{
word_10A1A93E = 1; /*0x101a5c02*/
}
case 0xDu:
if ( (unsigned __int16)word_10A1A940 > 0x7Fu ) /*0x101a5c20*/
word_10A1A940 = 127; /*0x101a5c22*/
v3 = 127; /*0x101a5c30*/
if ( (dword_10A1A976 & 0x10000) == 0 ) /*0x101a5c32*/
v3 = dword_10A1A938; /*0x101a5c34*/
v4 = 2 * v3; /*0x101a5c3c*/
v5 = *(_WORD *)((char *)&unk_105AD8D0 - v4); /*0x101a5c45*/
LOWORD(v4) = *(__int16 *)((char *)word_105AD7D0 + v4); /*0x101a5c48*/
word_10A1A706 = v5 >> 2; /*0x101a5c5a*/
word_10A1A70C = v5 >> 2; /*0x101a5c69*/
v6 = (__int16)v4 >> 2; /*0x101a5c7c*/
v7 = (v6 * dword_105AD5D0[(unsigned __int16)word_10A1A93C]) >> 15; /*0x101a5c93*/
word_10A1A70E = (v7 * *((__int16 *)&unk_105AD8D0 - HIWORD(dword_10A1A938))) >> 15; /*0x101a5cad*/
word_10A1A70A = (v7 * word_105AD7D0[HIWORD(dword_10A1A938)]) >> 15; /*0x101a5cd1*/
v8 = (v6 * dword_105AD5D0[(unsigned __int16)word_10A1A940]) >> 15; /*0x101a5d04*/
word_10A1A710 = (v8 * *((__int16 *)&unk_105AD8D0 - (unsigned __int16)word_10A1A93E)) >> 15; /*0x101a5d0d*/
word_10A1A708 = (v8 * word_105AD7D0[(unsigned __int16)word_10A1A93E]) >> 15; /*0x101a5d38*/
return sub_101A3D90(a1: 6u, a2: (unsigned __int8 *)&byte_105AFCB0); /*0x101a5d49*/
case 0xFFu:
word_10A1A6D4 = 0x8000; /*0x101a5d54*/
word_10A1A6D0 = 0x8000; /*0x101a5d5a*/
word_10A1A6AA = 0x8000; /*0x101a5d60*/
word_10A1A6A6 = 0x8000; /*0x101a5d66*/
word_10A1A674 = 0x8000; /*0x101a5d6c*/
word_10A1A672 = 0x8000; /*0x101a5d72*/
word_10A1A69C = -16384; /*0x101a5d7d*/
word_10A1A694 = -16384; /*0x101a5d84*/
word_10A1A68A = -16384; /*0x101a5d8b*/
word_10A1A6AE = -16384; /*0x101a5d92*/
word_10A1A6B0 = -16384; /*0x101a5d99*/
byte_10A1A988 = 1; /*0x101a5da7*/
word_10A1A702 = 0x7FFF; /*0x101a5dae*/
word_10A1A6FC = 0x7FFF; /*0x101a5db4*/
word_10A1A6F6 = 0x7FFF; /*0x101a5dba*/
word_10A1A6E0 = 0x7FFF; /*0x101a5dc0*/
word_10A1A6DA = 0x7FFF; /*0x101a5dc6*/
word_10A1A6CC = 0x7FFF; /*0x101a5dcc*/
word_10A1A684 = 0x7FFF; /*0x101a5dd2*/
word_10A1A67E = 0x7FFF; /*0x101a5dd8*/
word_10A1A68E = 0x7FFF; /*0x101a5dde*/
word_10A1A678 = 0x7FFF; /*0x101a5de4*/
word_10A1A67A = 0x7FFF; /*0x101a5dea*/
word_10A1A670 = 0x7FFF; /*0x101a5df0*/
word_10A1A682 = 0x2000; /*0x101a5df6*/
word_10A1A680 = 0x2000; /*0x101a5dfd*/
word_10A1A688 = 0x2000; /*0x101a5e04*/
word_10A1A686 = 0x2000; /*0x101a5e0b*/
word_10A1A6A4 = 0x7FFF; /*0x101a5e12*/
word_10A1A6A2 = 0x7FFF; /*0x101a5e18*/
word_10A1A692 = 0x7FFF; /*0x101a5e1e*/
word_10A1A690 = 0x7FFF; /*0x101a5e24*/
word_10A1A716 = 0x7FFF; /*0x101a5e2a*/
word_10A1A712 = 0x7FFF; /*0x101a5e30*/
sub_101A59B0(a1: 0); /*0x101a5e36*/
sub_101A59B0(a1: 1); /*0x101a5e3d*/
sub_101A59B0(a1: 4); /*0x101a5e44*/
result = sub_101A59B0(a1: 9); /*0x101a5e4b*/
byte_10A1A988 = 0; /*0x101a5e53*/
break;
default:
return result;
}
return result; /*0x101a5ad5*/
}
