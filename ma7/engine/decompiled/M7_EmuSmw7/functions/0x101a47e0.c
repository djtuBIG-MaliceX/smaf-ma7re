// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A47E0
// address: 0x101a47e0
// end: 0x101a4bef
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A47E0(int a1)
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

result = (unsigned __int8)a1; /*0x101a47e0*/
if ( (unsigned __int8)a1 > 0x10u ) /*0x101a47e8*/
{
if ( (unsigned __int8)a1 == 255 ) /*0x101a4bc2*/
{
byte_10A1A988 = 1; /*0x101a4bca*/
sub_101A47E0(a1: 0); /*0x101a4bd1*/
sub_101A47E0(a1: 2); /*0x101a4bd8*/
result = sub_101A47E0(a1: 5); /*0x101a4bdf*/
byte_10A1A988 = 0; /*0x101a4be7*/
}
}
else if ( (unsigned __int8)a1 == 16 ) /*0x101a47ee*/
{
sub_101A4760(); /*0x101a4ba6*/
sub_101A47E0(a1: 2); /*0x101a4bad*/
return sub_101A47E0(a1: 4); /*0x101a4bb4*/
}
else
{
switch ( (char)a1 ) /*0x101a4804*/
{
case 0: /*0x101a4804*/
if ( (unsigned __int16)dword_10A1A966 > 0x7Fu ) /*0x101a4817*/
LOWORD(dword_10A1A966) = 127; /*0x101a4819*/
case 1: /*0x101a4804*/
v2 = HIWORD(dword_10A1A966); /*0x101a4820*/
if ( HIWORD(dword_10A1A966) != 0 ) /*0x101a482a*/
{
if ( HIWORD(dword_10A1A966) <= 0x7Fu ) /*0x101a4835*/
goto LABEL_11; /*0x101a4835*/
v2 = 127; /*0x101a4837*/
}
else
{
v2 = 1; /*0x101a482c*/
}
HIWORD(dword_10A1A966) = v2; /*0x101a483a*/
LABEL_11:
v3 = v2; /*0x101a4840*/
v4 = (unsigned __int16)dword_10A1A966 * *(__int16 *)((char *)&unk_105AD8D0 - v3 * 2); /*0x101a485d*/
v5 = (unsigned __int16)dword_10A1A966 * word_105AD7D0[v3]; /*0x101a4865*/
BYTE1(a1) = v4 / 127; /*0x101a487b*/
LOBYTE(a1) = (unsigned __int16)(v4 / 127) >> 8; /*0x101a487f*/
BYTE2(a1) = (unsigned __int16)(v5 / 127) >> 8; /*0x101a48a7*/
HIBYTE(a1) = v5 / 127; /*0x101a48ab*/
sub_10165C60(a1: 209, a2: (int)&a1, a3: 2u); /*0x101a48af*/
return sub_10165C60(a1: 211, a2: (int)&a1 + 2, a3: 2u); /*0x101a48c0*/
case 2: /*0x101a4804*/
if ( (unsigned __int16)dword_10A1A96A > 0x7Fu ) /*0x101a48d2*/
LOWORD(dword_10A1A96A) = 127; /*0x101a48d4*/
case 3: /*0x101a4804*/
v6 = HIWORD(dword_10A1A96A); /*0x101a48db*/
if ( HIWORD(dword_10A1A96A) != 0 ) /*0x101a48e5*/
{
if ( HIWORD(dword_10A1A96A) <= 0x7Fu ) /*0x101a48f0*/
goto LABEL_20; /*0x101a48f0*/
v6 = 127; /*0x101a48f2*/
}
else
{
v6 = 1; /*0x101a48e7*/
}
HIWORD(dword_10A1A96A) = v6; /*0x101a48f5*/
LABEL_20:
v7 = (unsigned __int16)dword_10A1A96A; /*0x101a48fb*/
v8 = v6; /*0x101a4905*/
v9 = sub_101A47A0(result: (unsigned __int16)dword_10A1A96A * *(__int16 *)((char *)&unk_105AD8D0 - v8 * 2) / 127); /*0x101a4927*/
v10 = v7 * word_105AD7D0[v8]; /*0x101a4933*/
LOBYTE(a1) = HIBYTE(v9); /*0x101a493f*/
BYTE1(a1) = v9; /*0x101a493f*/
v11 = sub_101A47A0(result: v10 / 127); /*0x101a4970*/
BYTE2(a1) = HIBYTE(v11); /*0x101a4970*/
HIBYTE(a1) = v11; /*0x101a4970*/
sub_10165C60(a1: 210, a2: (int)&a1, a3: 2u); /*0x101a4974*/
result = sub_10165C60(a1: 212, a2: (int)&a1 + 2, a3: 2u); /*0x101a4985*/
break; /*0x101a498f*/
case 4: /*0x101a4804*/
v12 = sub_101A47A0(result: ((unsigned __int16)dword_10A1A96E << 14) / 127); /*0x101a4b89*/
LOBYTE(a1) = HIBYTE(v12); /*0x101a4b89*/
BYTE1(a1) = v12; /*0x101a4b89*/
sub_10165C60(a1: 116, a2: (int)&a1, a3: 2u); /*0x101a4b8d*/
return sub_10165C60(a1: 117, a2: (int)&a1, a3: 2u); /*0x101a4ba5*/
case 5: /*0x101a4804*/
LOWORD(result) = word_10A1A638; /*0x101a4990*/
if ( (unsigned __int16)word_10A1A638 > 5u ) /*0x101a499a*/
{
LOWORD(result) = 5; /*0x101a499c*/
word_10A1A638 = 5; /*0x101a49a0*/
}
result = (unsigned __int16)result; /*0x101a49a6*/
LOWORD(a1) = -129; /*0x101a49ac*/
switch ( (__int16)result ) /*0x101a49bc*/
{
case 0: /*0x101a49bc*/
sub_10165EA0(a1: 0xE3u, a2: 0xE5u); /*0x101a49cd*/
sub_10165EA0(a1: 0xE9u, a2: 0xE9u); /*0x101a49dc*/
sub_10165C60(a1: 235, a2: (int)&a1, a3: 2u); /*0x101a49ed*/
result = sub_10165C60(a1: 237, a2: (int)&a1, a3: 2u); /*0x101a49fe*/
break; /*0x101a4a08*/
case 2: /*0x101a49bc*/
sub_10165EA0(a1: 0xE4u, a2: 0xE5u); /*0x101a4a13*/
sub_10165EA0(a1: 0xE9u, a2: 0xE9u); /*0x101a4a22*/
sub_10165EA0(a1: 0xEBu, a2: 0xEBu); /*0x101a4a31*/
sub_10165EA0(a1: 0xEDu, a2: 0xEDu); /*0x101a4a40*/
result = sub_10165C60(a1: 227, a2: (int)&a1, a3: 2u); /*0x101a4a51*/
break; /*0x101a4a5b*/
case 3: /*0x101a49bc*/
sub_10165EA0(a1: 0xE3u, a2: 0xE3u); /*0x101a4a66*/
sub_10165EA0(a1: 0xE5u, a2: 0xE5u); /*0x101a4a75*/
sub_10165EA0(a1: 0xE9u, a2: 0xE9u); /*0x101a4a84*/
sub_10165EA0(a1: 0xEBu, a2: 0xEBu); /*0x101a4a93*/
sub_10165EA0(a1: 0xEDu, a2: 0xEDu); /*0x101a4aa2*/
result = sub_10165C60(a1: 228, a2: (int)&a1, a3: 2u); /*0x101a4ab3*/
break; /*0x101a4abd*/
case 4: /*0x101a49bc*/
sub_10165EA0(a1: 0xE3u, a2: 0xE4u); /*0x101a4ac8*/
sub_10165EA0(a1: 0xE9u, a2: 0xE9u); /*0x101a4ad7*/
sub_10165EA0(a1: 0xEBu, a2: 0xEBu); /*0x101a4ae6*/
sub_10165EA0(a1: 0xEDu, a2: 0xEDu); /*0x101a4af5*/
result = sub_10165C60(a1: 229, a2: (int)&a1, a3: 2u); /*0x101a4b06*/
break; /*0x101a4b10*/
case 5: /*0x101a49bc*/
sub_10165EA0(a1: 0xE3u, a2: 0xE5u); /*0x101a4b1b*/
sub_10165EA0(a1: 0xEBu, a2: 0xEBu); /*0x101a4b2a*/
sub_10165EA0(a1: 0xEDu, a2: 0xEDu); /*0x101a4b39*/
result = sub_10165C60(a1: 233, a2: (int)&a1, a3: 2u); /*0x101a4b4a*/
break; /*0x101a4b54*/
default:
return result;
}
return result;
default:
return result;
}
}
return result; /*0x101a48ca*/
}
