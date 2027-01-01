// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006F130
// address: 0x1006f130
// end: 0x1006f53f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1006F130(int a1)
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

result = (unsigned __int8)a1; /*0x1006f130*/
if ( (unsigned __int8)a1 > 0x10u ) /*0x1006f138*/
{
if ( (unsigned __int8)a1 == 255 ) /*0x1006f512*/
{
byte_1095A250 = 1; /*0x1006f51a*/
sub_1006F130(a1: 0); /*0x1006f521*/
sub_1006F130(a1: 2); /*0x1006f528*/
result = sub_1006F130(a1: 5); /*0x1006f52f*/
byte_1095A250 = 0; /*0x1006f537*/
}
}
else if ( (unsigned __int8)a1 == 16 ) /*0x1006f13e*/
{
sub_1006F0B0(); /*0x1006f4f6*/
sub_1006F130(a1: 2); /*0x1006f4fd*/
return sub_1006F130(a1: 4); /*0x1006f504*/
}
else
{
switch ( (char)a1 ) /*0x1006f154*/
{
case 0: /*0x1006f154*/
if ( (unsigned __int16)dword_1095A22E > 0x7Fu ) /*0x1006f167*/
LOWORD(dword_1095A22E) = 127; /*0x1006f169*/
case 1: /*0x1006f154*/
v2 = HIWORD(dword_1095A22E); /*0x1006f170*/
if ( HIWORD(dword_1095A22E) != 0 ) /*0x1006f17a*/
{
if ( HIWORD(dword_1095A22E) <= 0x7Fu ) /*0x1006f185*/
goto LABEL_11; /*0x1006f185*/
v2 = 127; /*0x1006f187*/
}
else
{
v2 = 1; /*0x1006f17c*/
}
HIWORD(dword_1095A22E) = v2; /*0x1006f18a*/
LABEL_11:
v3 = v2; /*0x1006f190*/
v4 = (unsigned __int16)dword_1095A22E * *(__int16 *)((char *)&unk_10347578 - v3 * 2); /*0x1006f1ad*/
v5 = (unsigned __int16)dword_1095A22E * word_10347478[v3]; /*0x1006f1b5*/
BYTE1(a1) = v4 / 127; /*0x1006f1cb*/
LOBYTE(a1) = (unsigned __int16)(v4 / 127) >> 8; /*0x1006f1cf*/
BYTE2(a1) = (unsigned __int16)(v5 / 127) >> 8; /*0x1006f1f7*/
HIBYTE(a1) = v5 / 127; /*0x1006f1fb*/
sub_10025010(a1: 0xD1u, a2: (int)&a1, a3: 2u); /*0x1006f1ff*/
return sub_10025010(a1: 0xD3u, a2: (int)&a1 + 2, a3: 2u); /*0x1006f210*/
case 2: /*0x1006f154*/
if ( (unsigned __int16)dword_1095A232 > 0x7Fu ) /*0x1006f222*/
LOWORD(dword_1095A232) = 127; /*0x1006f224*/
case 3: /*0x1006f154*/
v6 = HIWORD(dword_1095A232); /*0x1006f22b*/
if ( HIWORD(dword_1095A232) != 0 ) /*0x1006f235*/
{
if ( HIWORD(dword_1095A232) <= 0x7Fu ) /*0x1006f240*/
goto LABEL_20; /*0x1006f240*/
v6 = 127; /*0x1006f242*/
}
else
{
v6 = 1; /*0x1006f237*/
}
HIWORD(dword_1095A232) = v6; /*0x1006f245*/
LABEL_20:
v7 = (unsigned __int16)dword_1095A232; /*0x1006f24b*/
v8 = v6; /*0x1006f255*/
v9 = sub_1006F0F0(result: (unsigned __int16)dword_1095A232 * *(__int16 *)((char *)&unk_10347578 - v8 * 2) / 127); /*0x1006f277*/
v10 = v7 * word_10347478[v8]; /*0x1006f283*/
LOBYTE(a1) = HIBYTE(v9); /*0x1006f28f*/
BYTE1(a1) = v9; /*0x1006f28f*/
v11 = sub_1006F0F0(result: v10 / 127); /*0x1006f2c0*/
BYTE2(a1) = HIBYTE(v11); /*0x1006f2c0*/
HIBYTE(a1) = v11; /*0x1006f2c0*/
sub_10025010(a1: 0xD2u, a2: (int)&a1, a3: 2u); /*0x1006f2c4*/
result = sub_10025010(a1: 0xD4u, a2: (int)&a1 + 2, a3: 2u); /*0x1006f2d5*/
break; /*0x1006f2df*/
case 4: /*0x1006f154*/
v12 = sub_1006F0F0(result: ((unsigned __int16)dword_1095A236 << 14) / 127); /*0x1006f4d9*/
LOBYTE(a1) = HIBYTE(v12); /*0x1006f4d9*/
BYTE1(a1) = v12; /*0x1006f4d9*/
sub_10025010(a1: 0x74u, a2: (int)&a1, a3: 2u); /*0x1006f4dd*/
return sub_10025010(a1: 0x75u, a2: (int)&a1, a3: 2u); /*0x1006f4f5*/
case 5: /*0x1006f154*/
LOWORD(result) = word_10959F00; /*0x1006f2e0*/
if ( (unsigned __int16)word_10959F00 > 5u ) /*0x1006f2ea*/
{
LOWORD(result) = 5; /*0x1006f2ec*/
word_10959F00 = 5; /*0x1006f2f0*/
}
result = (unsigned __int16)result; /*0x1006f2f6*/
LOWORD(a1) = -129; /*0x1006f2fc*/
switch ( (__int16)result ) /*0x1006f30c*/
{
case 0: /*0x1006f30c*/
sub_10025250(a1: 0xE3u, a2: 0xE5u); /*0x1006f31d*/
sub_10025250(a1: 0xE9u, a2: 0xE9u); /*0x1006f32c*/
sub_10025010(a1: 0xEBu, a2: (int)&a1, a3: 2u); /*0x1006f33d*/
result = sub_10025010(a1: 0xEDu, a2: (int)&a1, a3: 2u); /*0x1006f34e*/
break; /*0x1006f358*/
case 2: /*0x1006f30c*/
sub_10025250(a1: 0xE4u, a2: 0xE5u); /*0x1006f363*/
sub_10025250(a1: 0xE9u, a2: 0xE9u); /*0x1006f372*/
sub_10025250(a1: 0xEBu, a2: 0xEBu); /*0x1006f381*/
sub_10025250(a1: 0xEDu, a2: 0xEDu); /*0x1006f390*/
result = sub_10025010(a1: 0xE3u, a2: (int)&a1, a3: 2u); /*0x1006f3a1*/
break; /*0x1006f3ab*/
case 3: /*0x1006f30c*/
sub_10025250(a1: 0xE3u, a2: 0xE3u); /*0x1006f3b6*/
sub_10025250(a1: 0xE5u, a2: 0xE5u); /*0x1006f3c5*/
sub_10025250(a1: 0xE9u, a2: 0xE9u); /*0x1006f3d4*/
sub_10025250(a1: 0xEBu, a2: 0xEBu); /*0x1006f3e3*/
sub_10025250(a1: 0xEDu, a2: 0xEDu); /*0x1006f3f2*/
result = sub_10025010(a1: 0xE4u, a2: (int)&a1, a3: 2u); /*0x1006f403*/
break; /*0x1006f40d*/
case 4: /*0x1006f30c*/
sub_10025250(a1: 0xE3u, a2: 0xE4u); /*0x1006f418*/
sub_10025250(a1: 0xE9u, a2: 0xE9u); /*0x1006f427*/
sub_10025250(a1: 0xEBu, a2: 0xEBu); /*0x1006f436*/
sub_10025250(a1: 0xEDu, a2: 0xEDu); /*0x1006f445*/
result = sub_10025010(a1: 0xE5u, a2: (int)&a1, a3: 2u); /*0x1006f456*/
break; /*0x1006f460*/
case 5: /*0x1006f30c*/
sub_10025250(a1: 0xE3u, a2: 0xE5u); /*0x1006f46b*/
sub_10025250(a1: 0xEBu, a2: 0xEBu); /*0x1006f47a*/
sub_10025250(a1: 0xEDu, a2: 0xEDu); /*0x1006f489*/
result = sub_10025010(a1: 0xE9u, a2: (int)&a1, a3: 2u); /*0x1006f49a*/
break; /*0x1006f4a4*/
default:
return result;
}
return result;
default:
return result;
}
}
return result; /*0x1006f21a*/
}
