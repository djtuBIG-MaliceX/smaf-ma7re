// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10275C50
// address: 0x10275c50
// end: 0x1027605f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10275C50(int a1)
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

result = (unsigned __int8)a1; /*0x10275c50*/
if ( (unsigned __int8)a1 > 0x10u ) /*0x10275c58*/
{
if ( (unsigned __int8)a1 == 255 ) /*0x10276032*/
{
byte_10AB5410 = 1; /*0x1027603a*/
sub_10275C50(a1: 0); /*0x10276041*/
sub_10275C50(a1: 2); /*0x10276048*/
result = sub_10275C50(a1: 5); /*0x1027604f*/
byte_10AB5410 = 0; /*0x10276057*/
}
}
else if ( (unsigned __int8)a1 == 16 ) /*0x10275c5e*/
{
sub_10275BD0(); /*0x10276016*/
sub_10275C50(a1: 2); /*0x1027601d*/
return sub_10275C50(a1: 4); /*0x10276024*/
}
else
{
switch ( (char)a1 ) /*0x10275c74*/
{
case 0: /*0x10275c74*/
if ( (unsigned __int16)dword_10AB53EE > 0x7Fu ) /*0x10275c87*/
LOWORD(dword_10AB53EE) = 127; /*0x10275c89*/
case 1: /*0x10275c74*/
v2 = HIWORD(dword_10AB53EE); /*0x10275c90*/
if ( HIWORD(dword_10AB53EE) != 0 ) /*0x10275c9a*/
{
if ( HIWORD(dword_10AB53EE) <= 0x7Fu ) /*0x10275ca5*/
goto LABEL_11; /*0x10275ca5*/
v2 = 127; /*0x10275ca7*/
}
else
{
v2 = 1; /*0x10275c9c*/
}
HIWORD(dword_10AB53EE) = v2; /*0x10275caa*/
LABEL_11:
v3 = v2; /*0x10275cb0*/
v4 = (unsigned __int16)dword_10AB53EE * *(__int16 *)((char *)&unk_107444D0 - v3 * 2); /*0x10275ccd*/
v5 = (unsigned __int16)dword_10AB53EE * word_107443D0[v3]; /*0x10275cd5*/
BYTE1(a1) = v4 / 127; /*0x10275ceb*/
LOBYTE(a1) = (unsigned __int16)(v4 / 127) >> 8; /*0x10275cef*/
BYTE2(a1) = (unsigned __int16)(v5 / 127) >> 8; /*0x10275d17*/
HIBYTE(a1) = v5 / 127; /*0x10275d1b*/
sub_1023C4F0(a1: 209, a2: (int)&a1, a3: 2u); /*0x10275d1f*/
return sub_1023C4F0(a1: 211, a2: (int)&a1 + 2, a3: 2u); /*0x10275d30*/
case 2: /*0x10275c74*/
if ( (unsigned __int16)dword_10AB53F2 > 0x7Fu ) /*0x10275d42*/
LOWORD(dword_10AB53F2) = 127; /*0x10275d44*/
case 3: /*0x10275c74*/
v6 = HIWORD(dword_10AB53F2); /*0x10275d4b*/
if ( HIWORD(dword_10AB53F2) != 0 ) /*0x10275d55*/
{
if ( HIWORD(dword_10AB53F2) <= 0x7Fu ) /*0x10275d60*/
goto LABEL_20; /*0x10275d60*/
v6 = 127; /*0x10275d62*/
}
else
{
v6 = 1; /*0x10275d57*/
}
HIWORD(dword_10AB53F2) = v6; /*0x10275d65*/
LABEL_20:
v7 = (unsigned __int16)dword_10AB53F2; /*0x10275d6b*/
v8 = v6; /*0x10275d75*/
v9 = sub_10275C10(result: (unsigned __int16)dword_10AB53F2 * *(__int16 *)((char *)&unk_107444D0 - v8 * 2) / 127); /*0x10275d97*/
v10 = v7 * word_107443D0[v8]; /*0x10275da3*/
LOBYTE(a1) = HIBYTE(v9); /*0x10275daf*/
BYTE1(a1) = v9; /*0x10275daf*/
v11 = sub_10275C10(result: v10 / 127); /*0x10275de0*/
BYTE2(a1) = HIBYTE(v11); /*0x10275de0*/
HIBYTE(a1) = v11; /*0x10275de0*/
sub_1023C4F0(a1: 210, a2: (int)&a1, a3: 2u); /*0x10275de4*/
result = sub_1023C4F0(a1: 212, a2: (int)&a1 + 2, a3: 2u); /*0x10275df5*/
break; /*0x10275dff*/
case 4: /*0x10275c74*/
v12 = sub_10275C10(result: ((unsigned __int16)dword_10AB53F6 << 14) / 127); /*0x10275ff9*/
LOBYTE(a1) = HIBYTE(v12); /*0x10275ff9*/
BYTE1(a1) = v12; /*0x10275ff9*/
sub_1023C4F0(a1: 116, a2: (int)&a1, a3: 2u); /*0x10275ffd*/
return sub_1023C4F0(a1: 117, a2: (int)&a1, a3: 2u); /*0x10276015*/
case 5: /*0x10275c74*/
LOWORD(result) = word_10AB50C0; /*0x10275e00*/
if ( (unsigned __int16)word_10AB50C0 > 5u ) /*0x10275e0a*/
{
LOWORD(result) = 5; /*0x10275e0c*/
word_10AB50C0 = 5; /*0x10275e10*/
}
result = (unsigned __int16)result; /*0x10275e16*/
LOWORD(a1) = -129; /*0x10275e1c*/
switch ( (__int16)result ) /*0x10275e2c*/
{
case 0: /*0x10275e2c*/
sub_1023C730(a1: 0xE3u, a2: 0xE5u); /*0x10275e3d*/
sub_1023C730(a1: 0xE9u, a2: 0xE9u); /*0x10275e4c*/
sub_1023C4F0(a1: 235, a2: (int)&a1, a3: 2u); /*0x10275e5d*/
result = sub_1023C4F0(a1: 237, a2: (int)&a1, a3: 2u); /*0x10275e6e*/
break; /*0x10275e78*/
case 2: /*0x10275e2c*/
sub_1023C730(a1: 0xE4u, a2: 0xE5u); /*0x10275e83*/
sub_1023C730(a1: 0xE9u, a2: 0xE9u); /*0x10275e92*/
sub_1023C730(a1: 0xEBu, a2: 0xEBu); /*0x10275ea1*/
sub_1023C730(a1: 0xEDu, a2: 0xEDu); /*0x10275eb0*/
result = sub_1023C4F0(a1: 227, a2: (int)&a1, a3: 2u); /*0x10275ec1*/
break; /*0x10275ecb*/
case 3: /*0x10275e2c*/
sub_1023C730(a1: 0xE3u, a2: 0xE3u); /*0x10275ed6*/
sub_1023C730(a1: 0xE5u, a2: 0xE5u); /*0x10275ee5*/
sub_1023C730(a1: 0xE9u, a2: 0xE9u); /*0x10275ef4*/
sub_1023C730(a1: 0xEBu, a2: 0xEBu); /*0x10275f03*/
sub_1023C730(a1: 0xEDu, a2: 0xEDu); /*0x10275f12*/
result = sub_1023C4F0(a1: 228, a2: (int)&a1, a3: 2u); /*0x10275f23*/
break; /*0x10275f2d*/
case 4: /*0x10275e2c*/
sub_1023C730(a1: 0xE3u, a2: 0xE4u); /*0x10275f38*/
sub_1023C730(a1: 0xE9u, a2: 0xE9u); /*0x10275f47*/
sub_1023C730(a1: 0xEBu, a2: 0xEBu); /*0x10275f56*/
sub_1023C730(a1: 0xEDu, a2: 0xEDu); /*0x10275f65*/
result = sub_1023C4F0(a1: 229, a2: (int)&a1, a3: 2u); /*0x10275f76*/
break; /*0x10275f80*/
case 5: /*0x10275e2c*/
sub_1023C730(a1: 0xE3u, a2: 0xE5u); /*0x10275f8b*/
sub_1023C730(a1: 0xEBu, a2: 0xEBu); /*0x10275f9a*/
sub_1023C730(a1: 0xEDu, a2: 0xEDu); /*0x10275fa9*/
result = sub_1023C4F0(a1: 233, a2: (int)&a1, a3: 2u); /*0x10275fba*/
break; /*0x10275fc4*/
default:
return result;
}
return result;
default:
return result;
}
}
return result; /*0x10275d3a*/
}
