// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10043DE0
// address: 0x10043de0
// end: 0x10043fda
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10043DE0@<eax>(int a1@<esi>)
{
_BYTE *v1; // eax
int i; // ecx
int result; // eax
char v4; // [esp+3h] [ebp-Dh]
int v5; // [esp+4h] [ebp-Ch]
char v6; // [esp+8h] [ebp-8h]
char v7; // [esp+Ch] [ebp-4h]

v1 = (_BYTE *)(a1 + 8608); /*0x10043de3*/
for ( i = 32; i != 0; --i ) /*0x10043de9*/
{
*(v1 - 1) = 0; /*0x10043df0*/
*v1 = 0; /*0x10043df4*/
v1 += 32; /*0x10043df7*/
}
v4 = 0; /*0x10043e07*/
switch ( *(_DWORD *)(a1 + 24) ) /*0x10043e11*/
{
case 1: /*0x10043e11*/
LOBYTE(v5) = 0; /*0x10043e18*/
v7 = 76; /*0x10043e1c*/
goto LABEL_6; /*0x10043e24*/
case 2: /*0x10043e11*/
v7 = 127; /*0x10043e33*/
LOBYTE(v5) = *(_DWORD *)(a1 + 564) != 0; /*0x10043e3b*/
LABEL_6:
v6 = -1; /*0x10043e3f*/
sub_1003EDB0(a1); /*0x10043e49*/
sub_1003EF40((_DWORD *)a1); /*0x10043e4f*/
goto LABEL_19; /*0x10043e57*/
case 3: /*0x10043e11*/
LOBYTE(v5) = sub_1003F0A0(a1: (_DWORD *)(a1 + 420), a2: 6); /*0x10043e69*/
v6 = -1; /*0x10043e72*/
v7 = 45; /*0x10043e7a*/
sub_10175970(); /*0x10043e82*/
sub_100A71F0(); /*0x10043e89*/
goto LABEL_19; /*0x10043e8e*/
case 5: /*0x10043e11*/
if ( (*(_BYTE *)(*(_DWORD *)(a1 + 12) + 17) & 0xF) == 8 ) /*0x10043e9f*/
{
LOBYTE(v5) = 0; /*0x10043ea1*/
v6 = -1; /*0x10043ea5*/
}
else
{
v5 = sub_1003F0A0(a1: (_DWORD *)(a1 + 492), a2: 7); /*0x10043ec4*/
if ( v5 != 0 ) /*0x10043ec8*/
LOBYTE(v5) = 2; /*0x10043eca*/
v6 = sub_1003F130(a1: a1 + 492, a2: 7); /*0x10043edb*/
}
v7 = 100; /*0x10043ee4*/
sub_10175970(); /*0x10043eec*/
sub_100A71F0(); /*0x10043ef3*/
goto LABEL_19; /*0x10043ef8*/
case 7: /*0x10043e11*/
if ( (*(_BYTE *)(*(_DWORD *)(a1 + 12) + 17) & 0xF) == 0xA ) /*0x10043f04*/
{
v4 = 1; /*0x10043f06*/
LOBYTE(v5) = 0; /*0x10043f0b*/
}
else
{
v5 = sub_1003F0A0(a1: (_DWORD *)(a1 + 564), a2: 8); /*0x10043f23*/
if ( v5 != 0 ) /*0x10043f27*/
LOBYTE(v5) = 2; /*0x10043f29*/
}
v6 = -1; /*0x10043f33*/
v7 = 100; /*0x10043f3b*/
sub_1003F1B0(a1); /*0x10043f43*/
sub_1003F240(a1); /*0x10043f48*/
sub_1003F2D0(a1); /*0x10043f4d*/
sub_1003F360(a1); /*0x10043f52*/
sub_10175970(); /*0x10043f59*/
sub_100A71F0(); /*0x10043f60*/
LABEL_19:
*(_DWORD *)(a1 + 3116) = *(_DWORD *)(a1 + 24); /*0x10043f67*/
*(_DWORD *)(a1 + 3124) = *(_DWORD *)(a1 + 28); /*0x10043f77*/
*(_DWORD *)(a1 + 3128) = *(_DWORD *)(a1 + 32); /*0x10043f84*/
*(_DWORD *)(a1 + 3132) = 0; /*0x10043f8e*/
*(_DWORD *)(a1 + 3136) = 0; /*0x10043f94*/
*(_BYTE *)(a1 + 7280) = v5; /*0x10043f9a*/
*(_BYTE *)(a1 + 7281) = v6; /*0x10043fa4*/
*(_BYTE *)(a1 + 3149) = v7; /*0x10043faa*/
*(_BYTE *)(a1 + 7282) = *(_BYTE *)(a1 + 3096); /*0x10043fb6*/
*(_BYTE *)(a1 + 3148) = v4; /*0x10043fbc*/
*(_BYTE *)(a1 + 7283) = *(_BYTE *)(a1 + 40); /*0x10043fc5*/
result = 0; /*0x10043fcb*/
break; /*0x10043fd1*/
default:
result = -1; /*0x10043fd2*/
break; /*0x10043fd2*/
}
return result; /*0x10043fce*/
}
