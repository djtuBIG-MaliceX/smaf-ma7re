// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013EC00
// address: 0x1013ec00
// end: 0x1013effe
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1013EC00(unsigned __int8 a1)
{
int result; // eax
__int16 v2; // cx
int v3; // edx
int v4; // ecx
unsigned __int16 v5; // ax
int v6; // eax
__int16 *v7; // ecx

result = a1; /*0x1013ec00*/
if ( a1 <= 2u ) /*0x1013ec09*/
{
if ( a1 == 2 ) /*0x1013ec1e*/
{
LABEL_8:
if ( word_109DA6C2 != 0 ) /*0x1013ec50*/
word_109DA6C2 = 0; /*0x1013ec52*/
word_109DA46A = 40; /*0x1013ec59*/
word_109DA46E = 48; /*0x1013ec60*/
return result; /*0x1013ec68*/
}
if ( a1 != 0 ) /*0x1013ec22*/
{
result = a1 - 1; /*0x1013ec24*/
if ( a1 != 1 ) /*0x1013ec25*/
return result; /*0x1013ec25*/
if ( word_109DA6C0 != 0 ) /*0x1013ec32*/
word_109DA6C0 = 0; /*0x1013ec34*/
word_109DA440 = 40; /*0x1013ec3b*/
word_109DA444 = 48; /*0x1013ec42*/
goto LABEL_8; /*0x1013ec42*/
}
if ( (unsigned __int16)word_109DA6BE < 0xEu ) /*0x1013ec73*/
{
word_109DA6BE = 14; /*0x1013ec75*/
LABEL_16:
word_109DA432 = 1039; /*0x1013ec9e*/
word_109DA44C = 980; /*0x1013ecb9*/
word_109DA424 = 0x4000; /*0x1013ecce*/
word_109DA448 = 0x4000; /*0x1013ecd6*/
v2 = -16384; /*0x1013ecde*/
LABEL_17:
word_109DA436 = v2; /*0x1013ece3*/
word_109DA42E = v2; /*0x1013ecf9*/
v3 = (unsigned __int16)word_109DA6BE; /*0x1013ed08*/
v4 = 7680 * dword_104E1D50[v3]; /*0x1013ed1b*/
word_109DA430 = (7680 * *(_DWORD *)((char *)&unk_104E1F50 - v3 * 4)) >> 15; /*0x1013ed35*/
word_109DA414 = word_109DA430; /*0x1013ed44*/
word_109DA44A = v4 >> 15; /*0x1013ed5d*/
word_109DA438 = v4 >> 15; /*0x1013ed65*/
LABEL_21:
sub_1013CAF0(a1: 2u, a2: (unsigned __int8 *)&word_104E2FA4); /*0x1013edfa*/
sub_1013CAF0(a1: 4u, a2: (unsigned __int8 *)&dword_104E2FDC); /*0x1013ee0d*/
return sub_1013CAF0(a1: 4u, a2: (unsigned __int8 *)&byte_104E2FC0); /*0x1013ee22*/
}
if ( (unsigned __int16)word_109DA6BE <= 0x72u ) /*0x1013ec84*/
{
if ( (unsigned __int16)word_109DA6BE < 0x40u ) /*0x1013ec98*/
goto LABEL_16; /*0x1013ec98*/
if ( (unsigned __int16)word_109DA6BE <= 0x40u ) /*0x1013ed72*/
{
word_109DA44A = 0; /*0x1013edd3*/
word_109DA438 = 0; /*0x1013ede2*/
word_109DA430 = 0; /*0x1013edea*/
word_109DA414 = 0; /*0x1013edf2*/
goto LABEL_21; /*0x1013edf2*/
}
}
else
{
word_109DA6BE = 114; /*0x1013ec86*/
}
word_109DA432 = 980; /*0x1013ed85*/
word_109DA44C = 1039; /*0x1013ed8f*/
word_109DA424 = -16384; /*0x1013eda4*/
word_109DA448 = -16384; /*0x1013edac*/
v2 = 0x4000; /*0x1013edb4*/
goto LABEL_17; /*0x1013edb9*/
}
if ( a1 == 9 ) /*0x1013ee26*/
{
if ( (_WORD)dword_109DA6D0 != 0 ) /*0x1013ef5e*/
{
if ( (unsigned __int16)dword_109DA6D0 > 0x7Fu ) /*0x1013ef6f*/
LOWORD(dword_109DA6D0) = 127; /*0x1013ef71*/
}
else
{
LOWORD(dword_109DA6D0) = 1; /*0x1013ef60*/
}
v5 = 127; /*0x1013ef81*/
if ( (dword_109DA70E & 0x10000) == 0 ) /*0x1013ef86*/
v5 = dword_109DA6D0; /*0x1013ef88*/
v6 = 2 * v5; /*0x1013ef97*/
v7 = (__int16 *)((char *)&unk_104E0D08 - v6); /*0x1013ef9e*/
LOWORD(v6) = *(__int16 *)((char *)word_104E0C08 + v6) >> 2; /*0x1013efaa*/
word_109DA49E = *v7 >> 2; /*0x1013efb2*/
word_109DA4A4 = word_109DA49E; /*0x1013efc1*/
word_109DA4A0 = sub_10146960(a1: v6); /*0x1013efe2*/
word_109DA4A6 = word_109DA4A0; /*0x1013efec*/
return sub_1013CAF0(a1: 4u, a2: (unsigned __int8 *)&byte_104E30E8); /*0x1013eff4*/
}
else if ( a1 == 255 ) /*0x1013ee31*/
{
word_109DA46C = 0x8000; /*0x1013ee41*/
word_109DA468 = 0x8000; /*0x1013ee48*/
word_109DA442 = 0x8000; /*0x1013ee4f*/
word_109DA43E = 0x8000; /*0x1013ee56*/
word_109DA40C = 0x8000; /*0x1013ee5d*/
word_109DA40A = 0x8000; /*0x1013ee64*/
word_109DA434 = -16384; /*0x1013ee70*/
word_109DA42C = -16384; /*0x1013ee77*/
word_109DA422 = -16384; /*0x1013ee7e*/
word_109DA446 = -16384; /*0x1013ee85*/
word_109DA41E = 12800; /*0x1013ee93*/
word_109DA418 = 12800; /*0x1013ee9a*/
byte_109DA720 = 1; /*0x1013eea7*/
word_109DA4AE = 0x7FFF; /*0x1013eeae*/
word_109DA4B2 = 0; /*0x1013eeb4*/
word_109DA4AA = 0x7FFF; /*0x1013eebb*/
word_109DA49A = 0x7FFF; /*0x1013eec1*/
word_109DA494 = 0x7FFF; /*0x1013eec7*/
word_109DA48E = 0x7FFF; /*0x1013eecd*/
word_109DA478 = 0x7FFF; /*0x1013eed3*/
word_109DA472 = 0x7FFF; /*0x1013eed9*/
word_109DA464 = 0x7FFF; /*0x1013eedf*/
word_109DA41C = 0x7FFF; /*0x1013eee5*/
word_109DA416 = 0x7FFF; /*0x1013eeeb*/
word_109DA426 = 0x7FFF; /*0x1013eef1*/
word_109DA410 = 0x7FFF; /*0x1013eef7*/
word_109DA412 = 0x7FFF; /*0x1013eefd*/
word_109DA408 = 0x7FFF; /*0x1013ef03*/
word_109DA420 = 11776; /*0x1013ef09*/
word_109DA41A = 11776; /*0x1013ef10*/
word_109DA43C = 0x7FFF; /*0x1013ef17*/
word_109DA43A = 0x7FFF; /*0x1013ef1d*/
word_109DA42A = 0x7FFF; /*0x1013ef23*/
word_109DA428 = 0x7FFF; /*0x1013ef29*/
sub_1013EC00(a1: 0); /*0x1013ef2f*/
sub_1013EC00(a1: 1); /*0x1013ef36*/
sub_1013EC00(a1: 2); /*0x1013ef3d*/
result = sub_1013EC00(a1: 9); /*0x1013ef44*/
byte_109DA720 = 0; /*0x1013ef4c*/
}
return result; /*0x1013ec67*/
}
