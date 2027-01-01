// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017A890
// address: 0x1017a890
// end: 0x1017aa8a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1017A890@<eax>(int a1@<esi>)
{
_BYTE *v1; // eax
int i; // ecx
int v3; // ecx
int v4; // ecx
int v5; // ecx
int result; // eax
char v7; // [esp+3h] [ebp-Dh]
int v8; // [esp+4h] [ebp-Ch]
char v9; // [esp+8h] [ebp-8h]
char v10; // [esp+Ch] [ebp-4h]

v1 = (_BYTE *)(a1 + 8608); /*0x1017a893*/
for ( i = 32; i != 0; --i ) /*0x1017a899*/
{
*(v1 - 1) = 0; /*0x1017a8a0*/
*v1 = 0; /*0x1017a8a4*/
v1 += 32; /*0x1017a8a7*/
}
v7 = 0; /*0x1017a8b7*/
switch ( *(_DWORD *)(a1 + 24) ) /*0x1017a8c1*/
{
case 1: /*0x1017a8c1*/
LOBYTE(v8) = 0; /*0x1017a8c8*/
v10 = 76; /*0x1017a8cc*/
goto LABEL_6; /*0x1017a8d4*/
case 2: /*0x1017a8c1*/
v10 = 127; /*0x1017a8e3*/
LOBYTE(v8) = *(_DWORD *)(a1 + 564) != 0; /*0x1017a8eb*/
LABEL_6:
v9 = -1; /*0x1017a8ef*/
sub_101757E0(a1); /*0x1017a8f9*/
sub_1003EF40((_DWORD *)a1); /*0x1017a8ff*/
goto LABEL_19; /*0x1017a907*/
case 3: /*0x1017a8c1*/
LOBYTE(v8) = sub_10175A80(a1: (_DWORD *)(a1 + 420), a2: 6); /*0x1017a919*/
v9 = -1; /*0x1017a922*/
v10 = 45; /*0x1017a92a*/
sub_10175970(a1); /*0x1017a932*/
sub_100A71F0(a1: v3, a2: a1); /*0x1017a939*/
goto LABEL_19; /*0x1017a93e*/
case 5: /*0x1017a8c1*/
if ( (*(_BYTE *)(*(_DWORD *)(a1 + 12) + 17) & 0xF) == 8 ) /*0x1017a94f*/
{
LOBYTE(v8) = 0; /*0x1017a951*/
v9 = -1; /*0x1017a955*/
}
else
{
v8 = sub_10175A80(a1: (_DWORD *)(a1 + 492), a2: 7); /*0x1017a974*/
if ( v8 != 0 ) /*0x1017a978*/
LOBYTE(v8) = 2; /*0x1017a97a*/
v9 = sub_10175B10(a1: a1 + 492, a2: 7); /*0x1017a98b*/
}
v10 = 100; /*0x1017a994*/
sub_10175970(a1); /*0x1017a99c*/
sub_100A71F0(a1: v4, a2: a1); /*0x1017a9a3*/
goto LABEL_19; /*0x1017a9a8*/
case 7: /*0x1017a8c1*/
if ( (*(_BYTE *)(*(_DWORD *)(a1 + 12) + 17) & 0xF) == 0xA ) /*0x1017a9b4*/
{
v7 = 1; /*0x1017a9b6*/
LOBYTE(v8) = 0; /*0x1017a9bb*/
}
else
{
v8 = sub_10175A80(a1: (_DWORD *)(a1 + 564), a2: 8); /*0x1017a9d3*/
if ( v8 != 0 ) /*0x1017a9d7*/
LOBYTE(v8) = 2; /*0x1017a9d9*/
}
v9 = -1; /*0x1017a9e3*/
v10 = 100; /*0x1017a9eb*/
sub_10175B90(a1); /*0x1017a9f3*/
sub_10175C20(a1); /*0x1017a9f8*/
sub_10175CB0(a1); /*0x1017a9fd*/
sub_10175D40(a1); /*0x1017aa02*/
sub_10175970(a1); /*0x1017aa09*/
sub_100A71F0(a1: v5, a2: a1); /*0x1017aa10*/
LABEL_19:
*(_DWORD *)(a1 + 3116) = *(_DWORD *)(a1 + 24); /*0x1017aa17*/
*(_DWORD *)(a1 + 3124) = *(_DWORD *)(a1 + 28); /*0x1017aa27*/
*(_DWORD *)(a1 + 3128) = *(_DWORD *)(a1 + 32); /*0x1017aa34*/
*(_DWORD *)(a1 + 3132) = 0; /*0x1017aa3e*/
*(_DWORD *)(a1 + 3136) = 0; /*0x1017aa44*/
*(_BYTE *)(a1 + 7280) = v8; /*0x1017aa4a*/
*(_BYTE *)(a1 + 7281) = v9; /*0x1017aa54*/
*(_BYTE *)(a1 + 3149) = v10; /*0x1017aa5a*/
*(_BYTE *)(a1 + 7282) = *(_BYTE *)(a1 + 3096); /*0x1017aa66*/
*(_BYTE *)(a1 + 3148) = v7; /*0x1017aa6c*/
*(_BYTE *)(a1 + 7283) = *(_BYTE *)(a1 + 40); /*0x1017aa75*/
result = 0; /*0x1017aa7b*/
break; /*0x1017aa81*/
default:
result = -1; /*0x1017aa82*/
break; /*0x1017aa82*/
}
return result; /*0x1017aa7e*/
}
