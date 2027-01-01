// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1024FFC0
// address: 0x1024ffc0
// end: 0x102501ba
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1024FFC0@<eax>(int a1@<esi>)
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

v1 = (_BYTE *)(a1 + 8608); /*0x1024ffc3*/
for ( i = 32; i != 0; --i ) /*0x1024ffc9*/
{
*(v1 - 1) = 0; /*0x1024ffd0*/
*v1 = 0; /*0x1024ffd4*/
v1 += 32; /*0x1024ffd7*/
}
v7 = 0; /*0x1024ffe7*/
switch ( *(_DWORD *)(a1 + 24) ) /*0x1024fff1*/
{
case 1: /*0x1024fff1*/
LOBYTE(v8) = 0; /*0x1024fff8*/
v10 = 76; /*0x1024fffc*/
goto LABEL_6; /*0x10250004*/
case 2: /*0x1024fff1*/
v10 = 127; /*0x10250013*/
LOBYTE(v8) = *(_DWORD *)(a1 + 564) != 0; /*0x1025001b*/
LABEL_6:
v9 = -1; /*0x1025001f*/
sub_1024B1A0(this: a1); /*0x10250029*/
sub_1003EF40((_DWORD *)a1); /*0x1025002f*/
goto LABEL_19; /*0x10250037*/
case 3: /*0x1024fff1*/
LOBYTE(v8) = sub_1024B3D0(a1: (_DWORD *)(a1 + 420), a2: 6); /*0x10250049*/
v9 = -1; /*0x10250052*/
v10 = 45; /*0x1025005a*/
sub_10175970(a1); /*0x10250062*/
sub_100A71F0(a1: v3, a2: a1); /*0x10250069*/
goto LABEL_19; /*0x1025006e*/
case 5: /*0x1024fff1*/
if ( (*(_BYTE *)(*(_DWORD *)(a1 + 12) + 17) & 0xF) == 8 ) /*0x1025007f*/
{
LOBYTE(v8) = 0; /*0x10250081*/
v9 = -1; /*0x10250085*/
}
else
{
v8 = sub_1024B3D0(a1: (_DWORD *)(a1 + 492), a2: 7); /*0x102500a4*/
if ( v8 != 0 ) /*0x102500a8*/
LOBYTE(v8) = 2; /*0x102500aa*/
v9 = sub_1024B460(a1: a1 + 492, a2: 7); /*0x102500bb*/
}
v10 = 100; /*0x102500c4*/
sub_10175970(a1); /*0x102500cc*/
sub_100A71F0(a1: v4, a2: a1); /*0x102500d3*/
goto LABEL_19; /*0x102500d8*/
case 7: /*0x1024fff1*/
if ( (*(_BYTE *)(*(_DWORD *)(a1 + 12) + 17) & 0xF) == 0xA ) /*0x102500e4*/
{
v7 = 1; /*0x102500e6*/
LOBYTE(v8) = 0; /*0x102500eb*/
}
else
{
v8 = sub_1024B3D0(a1: (_DWORD *)(a1 + 564), a2: 8); /*0x10250103*/
if ( v8 != 0 ) /*0x10250107*/
LOBYTE(v8) = 2; /*0x10250109*/
}
v9 = -1; /*0x10250113*/
v10 = 100; /*0x1025011b*/
sub_1024B4E0(a1); /*0x10250123*/
sub_1024B570(a1); /*0x10250128*/
sub_1024B600(a1); /*0x1025012d*/
sub_1024B690(a1); /*0x10250132*/
sub_10175970(a1); /*0x10250139*/
sub_100A71F0(a1: v5, a2: a1); /*0x10250140*/
LABEL_19:
*(_DWORD *)(a1 + 3116) = *(_DWORD *)(a1 + 24); /*0x10250147*/
*(_DWORD *)(a1 + 3124) = *(_DWORD *)(a1 + 28); /*0x10250157*/
*(_DWORD *)(a1 + 3128) = *(_DWORD *)(a1 + 32); /*0x10250164*/
*(_DWORD *)(a1 + 3132) = 0; /*0x1025016e*/
*(_DWORD *)(a1 + 3136) = 0; /*0x10250174*/
*(_BYTE *)(a1 + 7280) = v8; /*0x1025017a*/
*(_BYTE *)(a1 + 7281) = v9; /*0x10250184*/
*(_BYTE *)(a1 + 3149) = v10; /*0x1025018a*/
*(_BYTE *)(a1 + 7282) = *(_BYTE *)(a1 + 3096); /*0x10250196*/
*(_BYTE *)(a1 + 3148) = v7; /*0x1025019c*/
*(_BYTE *)(a1 + 7283) = *(_BYTE *)(a1 + 40); /*0x102501a5*/
result = 0; /*0x102501ab*/
break; /*0x102501b1*/
default:
result = -1; /*0x102501b2*/
break; /*0x102501b2*/
}
return result; /*0x102501ae*/
}
