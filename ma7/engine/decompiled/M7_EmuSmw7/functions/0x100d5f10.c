// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D5F10
// address: 0x100d5f10
// end: 0x100d631f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D5F10(int a1)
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

result = (unsigned __int8)a1; /*0x100d5f10*/
if ( (unsigned __int8)a1 > 0x10u ) /*0x100d5f18*/
{
if ( (unsigned __int8)a1 == 255 ) /*0x100d62f2*/
{
byte_1099A4B8 = 1; /*0x100d62fa*/
sub_100D5F10(a1: 0); /*0x100d6301*/
sub_100D5F10(a1: 2); /*0x100d6308*/
result = sub_100D5F10(a1: 5); /*0x100d630f*/
byte_1099A4B8 = 0; /*0x100d6317*/
}
}
else if ( (unsigned __int8)a1 == 16 ) /*0x100d5f1e*/
{
sub_100D5E90(); /*0x100d62d6*/
sub_100D5F10(a1: 2); /*0x100d62dd*/
return sub_100D5F10(a1: 4); /*0x100d62e4*/
}
else
{
switch ( (char)a1 ) /*0x100d5f34*/
{
case 0: /*0x100d5f34*/
if ( (unsigned __int16)dword_1099A496 > 0x7Fu ) /*0x100d5f47*/
LOWORD(dword_1099A496) = 127; /*0x100d5f49*/
case 1: /*0x100d5f34*/
v2 = HIWORD(dword_1099A496); /*0x100d5f50*/
if ( HIWORD(dword_1099A496) != 0 ) /*0x100d5f5a*/
{
if ( HIWORD(dword_1099A496) <= 0x7Fu ) /*0x100d5f65*/
goto LABEL_11; /*0x100d5f65*/
v2 = 127; /*0x100d5f67*/
}
else
{
v2 = 1; /*0x100d5f5c*/
}
HIWORD(dword_1099A496) = v2; /*0x100d5f6a*/
LABEL_11:
v3 = v2; /*0x100d5f70*/
v4 = (unsigned __int16)dword_1099A496 * *(__int16 *)((char *)&unk_10414140 - v3 * 2); /*0x100d5f8d*/
v5 = (unsigned __int16)dword_1099A496 * word_10414040[v3]; /*0x100d5f95*/
BYTE1(a1) = v4 / 127; /*0x100d5fab*/
LOBYTE(a1) = (unsigned __int16)(v4 / 127) >> 8; /*0x100d5faf*/
BYTE2(a1) = (unsigned __int16)(v5 / 127) >> 8; /*0x100d5fd7*/
HIBYTE(a1) = v5 / 127; /*0x100d5fdb*/
sub_100978F0(a1: 0xD1u, a2: (int)&a1, a3: 2u); /*0x100d5fdf*/
return sub_100978F0(a1: 0xD3u, a2: (int)&a1 + 2, a3: 2u); /*0x100d5ff0*/
case 2: /*0x100d5f34*/
if ( (unsigned __int16)dword_1099A49A > 0x7Fu ) /*0x100d6002*/
LOWORD(dword_1099A49A) = 127; /*0x100d6004*/
case 3: /*0x100d5f34*/
v6 = HIWORD(dword_1099A49A); /*0x100d600b*/
if ( HIWORD(dword_1099A49A) != 0 ) /*0x100d6015*/
{
if ( HIWORD(dword_1099A49A) <= 0x7Fu ) /*0x100d6020*/
goto LABEL_20; /*0x100d6020*/
v6 = 127; /*0x100d6022*/
}
else
{
v6 = 1; /*0x100d6017*/
}
HIWORD(dword_1099A49A) = v6; /*0x100d6025*/
LABEL_20:
v7 = (unsigned __int16)dword_1099A49A; /*0x100d602b*/
v8 = v6; /*0x100d6035*/
v9 = sub_100D5ED0(result: (unsigned __int16)dword_1099A49A * *(__int16 *)((char *)&unk_10414140 - v8 * 2) / 127); /*0x100d6057*/
v10 = v7 * word_10414040[v8]; /*0x100d6063*/
LOBYTE(a1) = HIBYTE(v9); /*0x100d606f*/
BYTE1(a1) = v9; /*0x100d606f*/
v11 = sub_100D5ED0(result: v10 / 127); /*0x100d60a0*/
BYTE2(a1) = HIBYTE(v11); /*0x100d60a0*/
HIBYTE(a1) = v11; /*0x100d60a0*/
sub_100978F0(a1: 0xD2u, a2: (int)&a1, a3: 2u); /*0x100d60a4*/
result = sub_100978F0(a1: 0xD4u, a2: (int)&a1 + 2, a3: 2u); /*0x100d60b5*/
break; /*0x100d60bf*/
case 4: /*0x100d5f34*/
v12 = sub_100D5ED0(result: ((unsigned __int16)dword_1099A49E << 14) / 127); /*0x100d62b9*/
LOBYTE(a1) = HIBYTE(v12); /*0x100d62b9*/
BYTE1(a1) = v12; /*0x100d62b9*/
sub_100978F0(a1: 0x74u, a2: (int)&a1, a3: 2u); /*0x100d62bd*/
return sub_100978F0(a1: 0x75u, a2: (int)&a1, a3: 2u); /*0x100d62d5*/
case 5: /*0x100d5f34*/
LOWORD(result) = word_1099A168; /*0x100d60c0*/
if ( (unsigned __int16)word_1099A168 > 5u ) /*0x100d60ca*/
{
LOWORD(result) = 5; /*0x100d60cc*/
word_1099A168 = 5; /*0x100d60d0*/
}
result = (unsigned __int16)result; /*0x100d60d6*/
LOWORD(a1) = -129; /*0x100d60dc*/
switch ( (__int16)result ) /*0x100d60ec*/
{
case 0: /*0x100d60ec*/
sub_10097B30(a1: 0xE3u, a2: 0xE5u); /*0x100d60fd*/
sub_10097B30(a1: 0xE9u, a2: 0xE9u); /*0x100d610c*/
sub_100978F0(a1: 0xEBu, a2: (int)&a1, a3: 2u); /*0x100d611d*/
result = sub_100978F0(a1: 0xEDu, a2: (int)&a1, a3: 2u); /*0x100d612e*/
break; /*0x100d6138*/
case 2: /*0x100d60ec*/
sub_10097B30(a1: 0xE4u, a2: 0xE5u); /*0x100d6143*/
sub_10097B30(a1: 0xE9u, a2: 0xE9u); /*0x100d6152*/
sub_10097B30(a1: 0xEBu, a2: 0xEBu); /*0x100d6161*/
sub_10097B30(a1: 0xEDu, a2: 0xEDu); /*0x100d6170*/
result = sub_100978F0(a1: 0xE3u, a2: (int)&a1, a3: 2u); /*0x100d6181*/
break; /*0x100d618b*/
case 3: /*0x100d60ec*/
sub_10097B30(a1: 0xE3u, a2: 0xE3u); /*0x100d6196*/
sub_10097B30(a1: 0xE5u, a2: 0xE5u); /*0x100d61a5*/
sub_10097B30(a1: 0xE9u, a2: 0xE9u); /*0x100d61b4*/
sub_10097B30(a1: 0xEBu, a2: 0xEBu); /*0x100d61c3*/
sub_10097B30(a1: 0xEDu, a2: 0xEDu); /*0x100d61d2*/
result = sub_100978F0(a1: 0xE4u, a2: (int)&a1, a3: 2u); /*0x100d61e3*/
break; /*0x100d61ed*/
case 4: /*0x100d60ec*/
sub_10097B30(a1: 0xE3u, a2: 0xE4u); /*0x100d61f8*/
sub_10097B30(a1: 0xE9u, a2: 0xE9u); /*0x100d6207*/
sub_10097B30(a1: 0xEBu, a2: 0xEBu); /*0x100d6216*/
sub_10097B30(a1: 0xEDu, a2: 0xEDu); /*0x100d6225*/
result = sub_100978F0(a1: 0xE5u, a2: (int)&a1, a3: 2u); /*0x100d6236*/
break; /*0x100d6240*/
case 5: /*0x100d60ec*/
sub_10097B30(a1: 0xE3u, a2: 0xE5u); /*0x100d624b*/
sub_10097B30(a1: 0xEBu, a2: 0xEBu); /*0x100d625a*/
sub_10097B30(a1: 0xEDu, a2: 0xEDu); /*0x100d6269*/
result = sub_100978F0(a1: 0xE9u, a2: (int)&a1, a3: 2u); /*0x100d627a*/
break; /*0x100d6284*/
default:
return result;
}
return result;
default:
return result;
}
}
return result; /*0x100d5ffa*/
}
