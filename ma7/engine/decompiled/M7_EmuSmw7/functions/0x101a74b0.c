// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A74B0
// address: 0x101a74b0
// end: 0x101a77ba
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A74B0(unsigned __int8 a1)
{
int result; // eax
__int16 v2; // ax
int v3; // ebx
__int16 v4; // ax
int v5; // ebx

result = a1; /*0x101a74b0*/
switch ( a1 )
{
case 0u:
goto LABEL_7;
case 1u:
case 2u:
case 3u:
sub_101ACF40(a1: 2, a2: 1); /*0x101a7582*/
return sub_101AC5B0( /*0x101a75b8*/
a1: 2,
a2: 10,
a3: (unsigned __int8)word_10A1A928,
a4: word_10A1A92A,
a5: word_10A1A92C,
a6: "-!*+,",
a7: "-!*+,");
case 4u:
goto LABEL_18;
case 5u:
if ( (unsigned __int16)word_10A1A930 <= 0x28u ) /*0x101a74e1*/
{
if ( (unsigned __int16)word_10A1A930 < 8u ) /*0x101a74f2*/
word_10A1A930 = 8; /*0x101a74f4*/
}
else
{
word_10A1A930 = 40; /*0x101a74e3*/
}
LABEL_7:
v2 = word_10A1A926; /*0x101a74fd*/
if ( (unsigned __int16)word_10A1A926 <= 0x4Cu ) /*0x101a7507*/
{
if ( (unsigned __int16)word_10A1A926 >= 0x34u ) /*0x101a7513*/
goto LABEL_12; /*0x101a7513*/
v2 = 52; /*0x101a7515*/
}
else
{
v2 = 76; /*0x101a7509*/
}
word_10A1A926 = v2; /*0x101a7519*/
LABEL_12:
v3 = (v2 - 64) / 2; /*0x101a751f*/
sub_101AC5B0(a1: 0, a2: 2, a3: (unsigned __int8)word_10A1A930, a4: v3 + 64, a5: 0, a6: "('&", a7: "('&"); /*0x101a754c*/
return sub_101AC5B0( /*0x101a757d*/
a1: 0,
a2: 2,
a3: (unsigned __int8)word_10A1A930,
a4: word_10A1A926 - v3,
a5: 0,
a6: "0/1",
a7: "0/1");
case 6u:
if ( (unsigned __int16)word_10A1A932 <= 0x3Au ) /*0x101a75c3*/
{
if ( (unsigned __int16)word_10A1A932 < 0x1Cu ) /*0x101a75d4*/
word_10A1A932 = 28; /*0x101a75d6*/
}
else
{
word_10A1A932 = 58; /*0x101a75c5*/
}
LABEL_18:
v4 = word_10A1A92E; /*0x101a75df*/
if ( (unsigned __int16)word_10A1A92E <= 0x4Cu ) /*0x101a75e9*/
{
if ( (unsigned __int16)word_10A1A92E >= 0x34u ) /*0x101a75f5*/
goto LABEL_23; /*0x101a75f5*/
v4 = 52; /*0x101a75f7*/
}
else
{
v4 = 76; /*0x101a75eb*/
}
word_10A1A92E = v4; /*0x101a75fb*/
LABEL_23:
v5 = (v4 - 64) / 2; /*0x101a7601*/
sub_101AC5B0( /*0x101a762f*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_10A1A932,
a4: v5 + 64,
a5: 0,
a6: asc_105AFAB0,
a7: asc_105AFAB0);
result = sub_101AC5B0( /*0x101a7657*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_10A1A932,
a4: word_10A1A92E - v5,
a5: 0,
a6: "328",
a7: "328");
break; /*0x101a7660*/
case 9u:
word_10A1A6E2 = (dword_10A1A976 & 0x10000) != 0 ? 0x4000 : 0x2000;
word_10A1A6DE = word_10A1A6E2; /*0x101a7692*/
return sub_101A3D90(a1: 2u, a2: (unsigned __int8 *)&dword_105AFC9E); /*0x101a76a3*/
case 0xFFu:
word_10A1A6AE = 0x4000; /*0x101a76ae*/
word_10A1A68C = 0x4000; /*0x101a76b4*/
word_10A1A68A = 0x4000; /*0x101a76ba*/
word_10A1A678 = 0x4000; /*0x101a76c0*/
word_10A1A66E = 0x4000; /*0x101a76c6*/
word_10A1A66C = 0x4000; /*0x101a76cc*/
word_10A1A67A = 0x2000; /*0x101a76d7*/
word_10A1A718 = 0x2000; /*0x101a76dd*/
word_10A1A70E = 0x2000; /*0x101a76e3*/
word_10A1A704 = 0x2000; /*0x101a76e9*/
word_10A1A6FA = 0x2000; /*0x101a76ef*/
word_10A1A6F0 = 0x2000; /*0x101a76f5*/
word_10A1A6E4 = 0x2000; /*0x101a76fb*/
word_10A1A6D6 = 0x2000; /*0x101a7701*/
word_10A1A6CA = 0x2000; /*0x101a7707*/
word_10A1A6C0 = 0x2000; /*0x101a770d*/
word_10A1A6B4 = 0x2000; /*0x101a7713*/
word_10A1A6C8 = 0x7FFF; /*0x101a771b*/
word_10A1A6B8 = 0x7FFF; /*0x101a7722*/
word_10A1A690 = 0x7FFF; /*0x101a7729*/
word_10A1A676 = 0x7FFF; /*0x101a7730*/
word_10A1A670 = 0x7FFF; /*0x101a7737*/
byte_10A1A988 = 1; /*0x101a7744*/
word_10A1A682 = -16384; /*0x101a774b*/
word_10A1A67C = 0; /*0x101a7754*/
word_10A1A67E = 0; /*0x101a775a*/
word_10A1A680 = 0; /*0x101a7760*/
word_10A1A6B0 = 0; /*0x101a7766*/
word_10A1A6B2 = 0; /*0x101a776c*/
word_10A1A6BA = 128; /*0x101a7772*/
word_10A1A6BC = 0; /*0x101a777b*/
word_10A1A6BE = 0; /*0x101a7781*/
word_10A1A698 = 4096; /*0x101a7787*/
word_10A1A6A2 = 4096; /*0x101a778e*/
sub_101A74B0(a1: 0); /*0x101a7795*/
sub_101A74B0(a1: 1); /*0x101a779c*/
sub_101A74B0(a1: 4); /*0x101a77a3*/
result = sub_101A74B0(a1: 9); /*0x101a77aa*/
byte_10A1A988 = 0; /*0x101a77b2*/
break;
default:
return result;
}
return result; /*0x101a757d*/
}
