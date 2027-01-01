// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10215050
// address: 0x10215050
// end: 0x1021545f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10215050(int a1)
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

result = (unsigned __int8)a1; /*0x10215050*/
if ( (unsigned __int8)a1 > 0x10u ) /*0x10215058*/
{
if ( (unsigned __int8)a1 == 255 ) /*0x10215432*/
{
byte_10A752A8 = 1; /*0x1021543a*/
sub_10215050(a1: 0); /*0x10215441*/
sub_10215050(a1: 2); /*0x10215448*/
result = sub_10215050(a1: 5); /*0x1021544f*/
byte_10A752A8 = 0; /*0x10215457*/
}
}
else if ( (unsigned __int8)a1 == 16 ) /*0x1021505e*/
{
sub_10214FD0(); /*0x10215416*/
sub_10215050(a1: 2); /*0x1021541d*/
return sub_10215050(a1: 4); /*0x10215424*/
}
else
{
switch ( (char)a1 ) /*0x10215074*/
{
case 0: /*0x10215074*/
if ( (unsigned __int16)dword_10A75286 > 0x7Fu ) /*0x10215087*/
LOWORD(dword_10A75286) = 127; /*0x10215089*/
case 1: /*0x10215074*/
v2 = HIWORD(dword_10A75286); /*0x10215090*/
if ( HIWORD(dword_10A75286) != 0 ) /*0x1021509a*/
{
if ( HIWORD(dword_10A75286) <= 0x7Fu ) /*0x102150a5*/
goto LABEL_11; /*0x102150a5*/
v2 = 127; /*0x102150a7*/
}
else
{
v2 = 1; /*0x1021509c*/
}
HIWORD(dword_10A75286) = v2; /*0x102150aa*/
LABEL_11:
v3 = v2; /*0x102150b0*/
v4 = (unsigned __int16)dword_10A75286 * *(__int16 *)((char *)&unk_1067B908 - v3 * 2); /*0x102150cd*/
v5 = (unsigned __int16)dword_10A75286 * word_1067B808[v3]; /*0x102150d5*/
BYTE1(a1) = v4 / 127; /*0x102150eb*/
LOBYTE(a1) = (unsigned __int16)(v4 / 127) >> 8; /*0x102150ef*/
BYTE2(a1) = (unsigned __int16)(v5 / 127) >> 8; /*0x10215117*/
HIBYTE(a1) = v5 / 127; /*0x1021511b*/
sub_101CD4C0(a1: 209, a2: (int)&a1, a3: 2u); /*0x1021511f*/
return sub_101CD4C0(a1: 211, a2: (int)&a1 + 2, a3: 2u); /*0x10215130*/
case 2: /*0x10215074*/
if ( (unsigned __int16)dword_10A7528A > 0x7Fu ) /*0x10215142*/
LOWORD(dword_10A7528A) = 127; /*0x10215144*/
case 3: /*0x10215074*/
v6 = HIWORD(dword_10A7528A); /*0x1021514b*/
if ( HIWORD(dword_10A7528A) != 0 ) /*0x10215155*/
{
if ( HIWORD(dword_10A7528A) <= 0x7Fu ) /*0x10215160*/
goto LABEL_20; /*0x10215160*/
v6 = 127; /*0x10215162*/
}
else
{
v6 = 1; /*0x10215157*/
}
HIWORD(dword_10A7528A) = v6; /*0x10215165*/
LABEL_20:
v7 = (unsigned __int16)dword_10A7528A; /*0x1021516b*/
v8 = v6; /*0x10215175*/
v9 = sub_10215010(result: (unsigned __int16)dword_10A7528A * *(__int16 *)((char *)&unk_1067B908 - v8 * 2) / 127); /*0x10215197*/
v10 = v7 * word_1067B808[v8]; /*0x102151a3*/
LOBYTE(a1) = HIBYTE(v9); /*0x102151af*/
BYTE1(a1) = v9; /*0x102151af*/
v11 = sub_10215010(result: v10 / 127); /*0x102151e0*/
BYTE2(a1) = HIBYTE(v11); /*0x102151e0*/
HIBYTE(a1) = v11; /*0x102151e0*/
sub_101CD4C0(a1: 210, a2: (int)&a1, a3: 2u); /*0x102151e4*/
result = sub_101CD4C0(a1: 212, a2: (int)&a1 + 2, a3: 2u); /*0x102151f5*/
break; /*0x102151ff*/
case 4: /*0x10215074*/
v12 = sub_10215010(result: ((unsigned __int16)dword_10A7528E << 14) / 127); /*0x102153f9*/
LOBYTE(a1) = HIBYTE(v12); /*0x102153f9*/
BYTE1(a1) = v12; /*0x102153f9*/
sub_101CD4C0(a1: 116, a2: (int)&a1, a3: 2u); /*0x102153fd*/
return sub_101CD4C0(a1: 117, a2: (int)&a1, a3: 2u); /*0x10215415*/
case 5: /*0x10215074*/
LOWORD(result) = word_10A74F58; /*0x10215200*/
if ( (unsigned __int16)word_10A74F58 > 5u ) /*0x1021520a*/
{
LOWORD(result) = 5; /*0x1021520c*/
word_10A74F58 = 5; /*0x10215210*/
}
result = (unsigned __int16)result; /*0x10215216*/
LOWORD(a1) = -129; /*0x1021521c*/
switch ( (__int16)result ) /*0x1021522c*/
{
case 0: /*0x1021522c*/
sub_101CD700(a1: 0xE3u, a2: 0xE5u); /*0x1021523d*/
sub_101CD700(a1: 0xE9u, a2: 0xE9u); /*0x1021524c*/
sub_101CD4C0(a1: 235, a2: (int)&a1, a3: 2u); /*0x1021525d*/
result = sub_101CD4C0(a1: 237, a2: (int)&a1, a3: 2u); /*0x1021526e*/
break; /*0x10215278*/
case 2: /*0x1021522c*/
sub_101CD700(a1: 0xE4u, a2: 0xE5u); /*0x10215283*/
sub_101CD700(a1: 0xE9u, a2: 0xE9u); /*0x10215292*/
sub_101CD700(a1: 0xEBu, a2: 0xEBu); /*0x102152a1*/
sub_101CD700(a1: 0xEDu, a2: 0xEDu); /*0x102152b0*/
result = sub_101CD4C0(a1: 227, a2: (int)&a1, a3: 2u); /*0x102152c1*/
break; /*0x102152cb*/
case 3: /*0x1021522c*/
sub_101CD700(a1: 0xE3u, a2: 0xE3u); /*0x102152d6*/
sub_101CD700(a1: 0xE5u, a2: 0xE5u); /*0x102152e5*/
sub_101CD700(a1: 0xE9u, a2: 0xE9u); /*0x102152f4*/
sub_101CD700(a1: 0xEBu, a2: 0xEBu); /*0x10215303*/
sub_101CD700(a1: 0xEDu, a2: 0xEDu); /*0x10215312*/
result = sub_101CD4C0(a1: 228, a2: (int)&a1, a3: 2u); /*0x10215323*/
break; /*0x1021532d*/
case 4: /*0x1021522c*/
sub_101CD700(a1: 0xE3u, a2: 0xE4u); /*0x10215338*/
sub_101CD700(a1: 0xE9u, a2: 0xE9u); /*0x10215347*/
sub_101CD700(a1: 0xEBu, a2: 0xEBu); /*0x10215356*/
sub_101CD700(a1: 0xEDu, a2: 0xEDu); /*0x10215365*/
result = sub_101CD4C0(a1: 229, a2: (int)&a1, a3: 2u); /*0x10215376*/
break; /*0x10215380*/
case 5: /*0x1021522c*/
sub_101CD700(a1: 0xE3u, a2: 0xE5u); /*0x1021538b*/
sub_101CD700(a1: 0xEBu, a2: 0xEBu); /*0x1021539a*/
sub_101CD700(a1: 0xEDu, a2: 0xEDu); /*0x102153a9*/
result = sub_101CD4C0(a1: 233, a2: (int)&a1, a3: 2u); /*0x102153ba*/
break; /*0x102153c4*/
default:
return result;
}
return result;
default:
return result;
}
}
return result; /*0x1021513a*/
}
