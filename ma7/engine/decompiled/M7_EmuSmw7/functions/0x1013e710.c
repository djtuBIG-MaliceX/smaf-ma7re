// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013E710
// address: 0x1013e710
// end: 0x1013ebbb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1013E710(unsigned __int8 a1)
{
int result; // eax
__int16 v2; // ax
__int16 v3; // ax
int v4; // eax
__int16 v5; // cx
int v6; // ecx
int v7; // eax
int v8; // eax

result = a1; /*0x1013e710*/
switch ( a1 )
{
case 0u:
if ( (unsigned __int16)word_109DA6BE >= 0x34u ) /*0x1013e745*/
{
if ( (unsigned __int16)word_109DA6BE > 0x4Cu ) /*0x1013e756*/
word_109DA6BE = 76; /*0x1013e758*/
}
else
{
word_109DA6BE = 52; /*0x1013e747*/
}
goto LABEL_7; /*0x1013e750*/
case 1u:
if ( word_109DA6C0 != 0 ) /*0x1013e876*/
word_109DA6C0 = 0; /*0x1013e878*/
word_109DA440 = 40; /*0x1013e88b*/
word_109DA444 = 48; /*0x1013e892*/
word_109DA46A = 40; /*0x1013e898*/
word_109DA46E = 48; /*0x1013e89f*/
return 48; /*0x1013e8a5*/
case 2u:
LABEL_7:
v2 = word_109DA6C2; /*0x1013e761*/
if ( (unsigned __int16)word_109DA6C2 >= 0xEu ) /*0x1013e76b*/
{
if ( (unsigned __int16)word_109DA6C2 > 0x72u ) /*0x1013e77d*/
{
v2 = 114; /*0x1013e77f*/
word_109DA6C2 = 114; /*0x1013e783*/
}
}
else
{
v2 = 14; /*0x1013e76d*/
word_109DA6C2 = 14; /*0x1013e771*/
}
goto LABEL_12; /*0x1013e777*/
case 3u:
v2 = word_109DA6C2; /*0x1013e78b*/
LABEL_12:
if ( (unsigned __int16)word_109DA6C4 >= 0xEu ) /*0x1013e79c*/
{
if ( (unsigned __int16)word_109DA6C4 > 0x72u ) /*0x1013e7ad*/
word_109DA6C4 = 114; /*0x1013e7af*/
}
else
{
word_109DA6C4 = 14; /*0x1013e79e*/
}
sub_1013E610(a1: 0, a2: v2); /*0x1013e7bb*/
sub_1013E610(a1: 1u, a2: word_109DA6C4); /*0x1013e7cb*/
if ( word_109DA6BE == 64 )
{
word_109DA432 = (unsigned __int16)word_109DA6C2 > 0x40u ? 1039 : 980;
word_109DA44C = (unsigned __int16)word_109DA6C4 > 0x40u ? 1039 : 980;
}
else
{
word_109DA44C = word_104E1C00[(unsigned __int16)word_109DA6BE]; /*0x1013e853*/
word_109DA432 = word_109DA44C; /*0x1013e85d*/
}
return sub_1013CAF0(a1: 2u, a2: (unsigned __int8 *)&word_104E2FA4); /*0x1013e835*/
case 4u:
LOWORD(result) = word_109DA6C6; /*0x1013e8a6*/
if ( word_109DA6C6 != 0 ) /*0x1013e8b0*/
{
if ( (unsigned __int16)word_109DA6C6 <= 0x7Fu ) /*0x1013e8c0*/
goto LABEL_28; /*0x1013e8c0*/
result = 127; /*0x1013e8c4*/
}
else
{
LOWORD(result) = 1; /*0x1013e8b2*/
}
word_109DA6C6 = result; /*0x1013e8c7*/
LABEL_28:
word_109DA4AC = sub_10146940(a1: result); /*0x1013e8cd*/
word_109DA4B0 = word_109DA4AC; /*0x1013e8ef*/
result = sub_1013CAF0(a1: 2u, a2: (unsigned __int8 *)&word_104E3094); /*0x1013e8f7*/
break; /*0x1013e8ff*/
case 9u:
if ( (_WORD)dword_109DA6D0 != 0 ) /*0x1013e90a*/
{
if ( (unsigned __int16)dword_109DA6D0 > 0x7Fu ) /*0x1013e91a*/
LOWORD(dword_109DA6D0) = 127; /*0x1013e91c*/
}
else
{
LOWORD(dword_109DA6D0) = 1; /*0x1013e90c*/
}
case 0xAu:
if ( HIWORD(dword_109DA6D0) != 0 ) /*0x1013e92d*/
{
if ( HIWORD(dword_109DA6D0) > 0x7Fu ) /*0x1013e93d*/
HIWORD(dword_109DA6D0) = 127; /*0x1013e93f*/
}
else
{
HIWORD(dword_109DA6D0) = 1; /*0x1013e92f*/
}
case 0xBu:
if ( (unsigned __int16)word_109DA6D4 > 0x7Fu ) /*0x1013e94d*/
word_109DA6D4 = 127; /*0x1013e94f*/
case 0xCu:
if ( word_109DA6D6 != 0 ) /*0x1013e960*/
{
if ( (unsigned __int16)word_109DA6D6 > 0x7Fu ) /*0x1013e970*/
word_109DA6D6 = 127; /*0x1013e972*/
}
else
{
word_109DA6D6 = 1; /*0x1013e962*/
}
case 0xDu:
if ( (unsigned __int16)word_109DA6D8 > 0x7Fu ) /*0x1013e980*/
word_109DA6D8 = 127; /*0x1013e982*/
v3 = 127; /*0x1013e990*/
if ( (dword_109DA70E & 0x10000) == 0 ) /*0x1013e992*/
v3 = dword_109DA6D0; /*0x1013e994*/
v4 = 2 * v3; /*0x1013e99c*/
v5 = *(_WORD *)((char *)&unk_104E0D08 - v4); /*0x1013e9a5*/
LOWORD(v4) = *(__int16 *)((char *)word_104E0C08 + v4); /*0x1013e9a8*/
word_109DA49E = v5 >> 2; /*0x1013e9ba*/
word_109DA4A4 = v5 >> 2; /*0x1013e9c9*/
v6 = (__int16)v4 >> 2; /*0x1013e9dc*/
v7 = (v6 * dword_104E0A08[(unsigned __int16)word_109DA6D4]) >> 15; /*0x1013e9f3*/
word_109DA4A6 = (v7 * *((__int16 *)&unk_104E0D08 - HIWORD(dword_109DA6D0))) >> 15; /*0x1013ea0d*/
word_109DA4A2 = (v7 * word_104E0C08[HIWORD(dword_109DA6D0)]) >> 15; /*0x1013ea31*/
v8 = (v6 * dword_104E0A08[(unsigned __int16)word_109DA6D8]) >> 15; /*0x1013ea64*/
word_109DA4A8 = (v8 * *((__int16 *)&unk_104E0D08 - (unsigned __int16)word_109DA6D6)) >> 15; /*0x1013ea6d*/
word_109DA4A0 = (v8 * word_104E0C08[(unsigned __int16)word_109DA6D6]) >> 15; /*0x1013ea98*/
return sub_1013CAF0(a1: 6u, a2: (unsigned __int8 *)&byte_104E30E8); /*0x1013eaa9*/
case 0xFFu:
word_109DA46C = 0x8000; /*0x1013eab4*/
word_109DA468 = 0x8000; /*0x1013eaba*/
word_109DA442 = 0x8000; /*0x1013eac0*/
word_109DA43E = 0x8000; /*0x1013eac6*/
word_109DA40C = 0x8000; /*0x1013eacc*/
word_109DA40A = 0x8000; /*0x1013ead2*/
word_109DA434 = -16384; /*0x1013eadd*/
word_109DA42C = -16384; /*0x1013eae4*/
word_109DA422 = -16384; /*0x1013eaeb*/
word_109DA446 = -16384; /*0x1013eaf2*/
word_109DA448 = -16384; /*0x1013eaf9*/
byte_109DA720 = 1; /*0x1013eb07*/
word_109DA49A = 0x7FFF; /*0x1013eb0e*/
word_109DA494 = 0x7FFF; /*0x1013eb14*/
word_109DA48E = 0x7FFF; /*0x1013eb1a*/
word_109DA478 = 0x7FFF; /*0x1013eb20*/
word_109DA472 = 0x7FFF; /*0x1013eb26*/
word_109DA464 = 0x7FFF; /*0x1013eb2c*/
word_109DA41C = 0x7FFF; /*0x1013eb32*/
word_109DA416 = 0x7FFF; /*0x1013eb38*/
word_109DA426 = 0x7FFF; /*0x1013eb3e*/
word_109DA410 = 0x7FFF; /*0x1013eb44*/
word_109DA412 = 0x7FFF; /*0x1013eb4a*/
word_109DA408 = 0x7FFF; /*0x1013eb50*/
word_109DA41A = 0x2000; /*0x1013eb56*/
word_109DA418 = 0x2000; /*0x1013eb5d*/
word_109DA420 = 0x2000; /*0x1013eb64*/
word_109DA41E = 0x2000; /*0x1013eb6b*/
word_109DA43C = 0x7FFF; /*0x1013eb72*/
word_109DA43A = 0x7FFF; /*0x1013eb78*/
word_109DA42A = 0x7FFF; /*0x1013eb7e*/
word_109DA428 = 0x7FFF; /*0x1013eb84*/
word_109DA4AE = 0x7FFF; /*0x1013eb8a*/
word_109DA4AA = 0x7FFF; /*0x1013eb90*/
sub_1013E710(a1: 0); /*0x1013eb96*/
sub_1013E710(a1: 1); /*0x1013eb9d*/
sub_1013E710(a1: 4); /*0x1013eba4*/
result = sub_1013E710(a1: 9); /*0x1013ebab*/
byte_109DA720 = 0; /*0x1013ebb3*/
break;
default:
return result;
}
return result; /*0x1013e835*/
}
