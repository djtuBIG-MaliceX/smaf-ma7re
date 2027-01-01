// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013D540
// address: 0x1013d540
// end: 0x1013d94f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1013D540(int a1)
{
int result; // eax
unsigned __int16 v2; // ax
int v3; // ecx
int v4; // esi
int v5; // ecx
unsigned __int16 v6; // ax
int v7; // edi
int v8; // esi
__int16 v9; // ax
int v10; // ecx
__int16 v11; // kr00_2
__int16 v12; // kr02_2

result = (unsigned __int8)a1; /*0x1013d540*/
if ( (unsigned __int8)a1 > 0x10u ) /*0x1013d548*/
{
if ( (unsigned __int8)a1 == 255 ) /*0x1013d922*/
{
byte_109DA720 = 1; /*0x1013d92a*/
sub_1013D540(a1: 0); /*0x1013d931*/
sub_1013D540(a1: 2); /*0x1013d938*/
result = sub_1013D540(a1: 5); /*0x1013d93f*/
byte_109DA720 = 0; /*0x1013d947*/
}
}
else if ( (unsigned __int8)a1 == 16 ) /*0x1013d54e*/
{
sub_1013D4C0(); /*0x1013d906*/
sub_1013D540(a1: 2); /*0x1013d90d*/
return sub_1013D540(a1: 4); /*0x1013d914*/
}
else
{
switch ( (char)a1 ) /*0x1013d564*/
{
case 0: /*0x1013d564*/
if ( (unsigned __int16)dword_109DA6FE > 0x7Fu ) /*0x1013d577*/
LOWORD(dword_109DA6FE) = 127; /*0x1013d579*/
case 1: /*0x1013d564*/
v2 = HIWORD(dword_109DA6FE); /*0x1013d580*/
if ( HIWORD(dword_109DA6FE) != 0 ) /*0x1013d58a*/
{
if ( HIWORD(dword_109DA6FE) <= 0x7Fu ) /*0x1013d595*/
goto LABEL_11; /*0x1013d595*/
v2 = 127; /*0x1013d597*/
}
else
{
v2 = 1; /*0x1013d58c*/
}
HIWORD(dword_109DA6FE) = v2; /*0x1013d59a*/
LABEL_11:
v3 = v2; /*0x1013d5a0*/
v4 = (unsigned __int16)dword_109DA6FE * *(__int16 *)((char *)&unk_104E0D08 - v3 * 2); /*0x1013d5bd*/
v5 = (unsigned __int16)dword_109DA6FE * word_104E0C08[v3]; /*0x1013d5c5*/
BYTE1(a1) = v4 / 127; /*0x1013d5db*/
LOBYTE(a1) = (unsigned __int16)(v4 / 127) >> 8; /*0x1013d5df*/
BYTE2(a1) = (unsigned __int16)(v5 / 127) >> 8; /*0x1013d607*/
HIBYTE(a1) = v5 / 127; /*0x1013d60b*/
sub_100FEB90(a1: 209, a2: (int)&a1, a3: 2u); /*0x1013d60f*/
return sub_100FEB90(a1: 211, a2: (int)&a1 + 2, a3: 2u); /*0x1013d620*/
case 2: /*0x1013d564*/
if ( (unsigned __int16)dword_109DA702 > 0x7Fu ) /*0x1013d632*/
LOWORD(dword_109DA702) = 127; /*0x1013d634*/
case 3: /*0x1013d564*/
v6 = HIWORD(dword_109DA702); /*0x1013d63b*/
if ( HIWORD(dword_109DA702) != 0 ) /*0x1013d645*/
{
if ( HIWORD(dword_109DA702) <= 0x7Fu ) /*0x1013d650*/
goto LABEL_20; /*0x1013d650*/
v6 = 127; /*0x1013d652*/
}
else
{
v6 = 1; /*0x1013d647*/
}
HIWORD(dword_109DA702) = v6; /*0x1013d655*/
LABEL_20:
v7 = (unsigned __int16)dword_109DA702; /*0x1013d65b*/
v8 = v6; /*0x1013d665*/
v9 = sub_1013D500(result: (unsigned __int16)dword_109DA702 * *(__int16 *)((char *)&unk_104E0D08 - v8 * 2) / 127); /*0x1013d687*/
v10 = v7 * word_104E0C08[v8]; /*0x1013d693*/
LOBYTE(a1) = HIBYTE(v9); /*0x1013d69f*/
BYTE1(a1) = v9; /*0x1013d69f*/
v11 = sub_1013D500(result: v10 / 127); /*0x1013d6d0*/
BYTE2(a1) = HIBYTE(v11); /*0x1013d6d0*/
HIBYTE(a1) = v11; /*0x1013d6d0*/
sub_100FEB90(a1: 210, a2: (int)&a1, a3: 2u); /*0x1013d6d4*/
result = sub_100FEB90(a1: 212, a2: (int)&a1 + 2, a3: 2u); /*0x1013d6e5*/
break; /*0x1013d6ef*/
case 4: /*0x1013d564*/
v12 = sub_1013D500(result: ((unsigned __int16)dword_109DA706 << 14) / 127); /*0x1013d8e9*/
LOBYTE(a1) = HIBYTE(v12); /*0x1013d8e9*/
BYTE1(a1) = v12; /*0x1013d8e9*/
sub_100FEB90(a1: 116, a2: (int)&a1, a3: 2u); /*0x1013d8ed*/
return sub_100FEB90(a1: 117, a2: (int)&a1, a3: 2u); /*0x1013d905*/
case 5: /*0x1013d564*/
LOWORD(result) = word_109DA3D0; /*0x1013d6f0*/
if ( (unsigned __int16)word_109DA3D0 > 5u ) /*0x1013d6fa*/
{
LOWORD(result) = 5; /*0x1013d6fc*/
word_109DA3D0 = 5; /*0x1013d700*/
}
result = (unsigned __int16)result; /*0x1013d706*/
LOWORD(a1) = -129; /*0x1013d70c*/
switch ( (__int16)result ) /*0x1013d71c*/
{
case 0: /*0x1013d71c*/
sub_100FEDD0(a1: 0xE3u, a2: 0xE5u); /*0x1013d72d*/
sub_100FEDD0(a1: 0xE9u, a2: 0xE9u); /*0x1013d73c*/
sub_100FEB90(a1: 235, a2: (int)&a1, a3: 2u); /*0x1013d74d*/
result = sub_100FEB90(a1: 237, a2: (int)&a1, a3: 2u); /*0x1013d75e*/
break; /*0x1013d768*/
case 2: /*0x1013d71c*/
sub_100FEDD0(a1: 0xE4u, a2: 0xE5u); /*0x1013d773*/
sub_100FEDD0(a1: 0xE9u, a2: 0xE9u); /*0x1013d782*/
sub_100FEDD0(a1: 0xEBu, a2: 0xEBu); /*0x1013d791*/
sub_100FEDD0(a1: 0xEDu, a2: 0xEDu); /*0x1013d7a0*/
result = sub_100FEB90(a1: 227, a2: (int)&a1, a3: 2u); /*0x1013d7b1*/
break; /*0x1013d7bb*/
case 3: /*0x1013d71c*/
sub_100FEDD0(a1: 0xE3u, a2: 0xE3u); /*0x1013d7c6*/
sub_100FEDD0(a1: 0xE5u, a2: 0xE5u); /*0x1013d7d5*/
sub_100FEDD0(a1: 0xE9u, a2: 0xE9u); /*0x1013d7e4*/
sub_100FEDD0(a1: 0xEBu, a2: 0xEBu); /*0x1013d7f3*/
sub_100FEDD0(a1: 0xEDu, a2: 0xEDu); /*0x1013d802*/
result = sub_100FEB90(a1: 228, a2: (int)&a1, a3: 2u); /*0x1013d813*/
break; /*0x1013d81d*/
case 4: /*0x1013d71c*/
sub_100FEDD0(a1: 0xE3u, a2: 0xE4u); /*0x1013d828*/
sub_100FEDD0(a1: 0xE9u, a2: 0xE9u); /*0x1013d837*/
sub_100FEDD0(a1: 0xEBu, a2: 0xEBu); /*0x1013d846*/
sub_100FEDD0(a1: 0xEDu, a2: 0xEDu); /*0x1013d855*/
result = sub_100FEB90(a1: 229, a2: (int)&a1, a3: 2u); /*0x1013d866*/
break; /*0x1013d870*/
case 5: /*0x1013d71c*/
sub_100FEDD0(a1: 0xE3u, a2: 0xE5u); /*0x1013d87b*/
sub_100FEDD0(a1: 0xEBu, a2: 0xEBu); /*0x1013d88a*/
sub_100FEDD0(a1: 0xEDu, a2: 0xEDu); /*0x1013d899*/
result = sub_100FEB90(a1: 233, a2: (int)&a1, a3: 2u); /*0x1013d8aa*/
break; /*0x1013d8b4*/
default:
return result;
}
return result;
default:
return result;
}
}
return result; /*0x1013d62a*/
}
