// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10230770
// address: 0x10230770
// end: 0x1023091d
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_10230770(int a1)
{
unsigned int v1; // ecx
unsigned int v2; // edi
int v3; // eax
int v4; // esi
int v5; // ebp
char result; // al
char *v7; // esi
char v8; // al
char v9; // al
unsigned __int8 v10; // bl
char v11; // al
char v12; // bl
char v13; // al
char v14; // al
int v15; // eax
char *v16; // edi
int i; // ebx
char v18; // [esp+13h] [ebp-49h]
char v19; // [esp+14h] [ebp-48h]
char v20; // [esp+18h] [ebp-44h] BYREF
char v21; // [esp+19h] [ebp-43h]
char v22; // [esp+1Ah] [ebp-42h]
char v23; // [esp+1Bh] [ebp-41h]

v2 = v1; /*0x10230788*/
v3 = (unsigned __int8)byte_10698120[4 * v1 + a1]; /*0x10230792*/
v19 = byte_10698120[4 * v1 + a1]; /*0x1023079c*/
v4 = 140 * v3; /*0x102307a0*/
v5 = *(_DWORD *)(552 * v3 + dword_10A8CC70 + 36); /*0x102307ac*/
result = *((_BYTE *)dword_10A8CC74 + 140 * v3 + 48); /*0x102307b0*/
v7 = (char *)dword_10A8CC74 + v4; /*0x102307b4*/
if ( result != -1 ) /*0x102307b8*/
{
v7[49] = result; /*0x102307c1*/
switch ( v1 ) /*0x102307ca*/
{
case 0u: /*0x102307ca*/
case 1u: /*0x102307ca*/
v8 = a1; /*0x102307d1*/
goto LABEL_9; /*0x102307d3*/
case 2u: /*0x102307ca*/
case 6u: /*0x102307ca*/
if ( v5 == 0 ) /*0x102307d7*/
return result; /*0x102307d7*/
v8 = *(_BYTE *)(v5 + 24) + 4; /*0x102307e1*/
LABEL_9:
v20 = -14; /*0x102307f6*/
v21 = v8 | 0x80; /*0x102307fd*/
v22 = -7; /*0x10230801*/
if ( v7[49] == 2 ) /*0x1023080a*/
{
v23 = 0x80; /*0x1023080c*/
v9 = v7[58]; /*0x10230811*/
v10 = 0; /*0x10230814*/
v18 = 0x80; /*0x10230818*/
if ( v9 == 1 || v9 == 2 ) /*0x10230821*/
{
v11 = v7[59]; /*0x10230823*/
if ( v11 == 1 || v11 == 2 ) /*0x1023082c*/
sub_1025EE50(a1: 0, a2: 131456, a3: 0, a4: 1); /*0x10230832*/
}
}
else
{
v12 = v7[54] & 3; /*0x10230839*/
v18 = v12 | 0xC0; /*0x1023083d*/
v23 = v12 | 0xC0; /*0x10230841*/
v13 = v7[58]; /*0x10230845*/
v10 = v12 + 2; /*0x10230848*/
if ( v13 == 1 || v13 == 2 ) /*0x10230851*/
{
v14 = v7[59]; /*0x10230853*/
if ( v14 == 1 || v14 == 2 ) /*0x1023085c*/
sub_1025EE50(a1: 0, a2: 131456, a3: (v7[54] & 3) + 2, a4: 1); /*0x10230873*/
}
}
result = sub_1023B900(a1: &v20, a2: 4); /*0x10230882*/
if ( v2 <= 1 ) /*0x1023088c*/
{
v15 = sub_10259F30(a1, a2: v10, a3: &v20); /*0x102308a1*/
result = sub_1023B900(a1: &v20, a2: v15); /*0x102308ac*/
if ( v5 != 0 ) /*0x102308b6*/
{
v16 = (char *)(v5 + 24); /*0x102308b8*/
for ( i = 2; i != 0; --i ) /*0x102308bb*/
{
result = *v16; /*0x102308c0*/
if ( (unsigned __int8)*v16 < 4u && *(v16 - 8) == v19 && v16[2] != 1 ) /*0x102308d3*/
{
v21 = (result + 4) | 0x80; /*0x102308e1*/
v20 = -14; /*0x102308ec*/
v22 = -7; /*0x102308f1*/
v23 = v18; /*0x102308f6*/
result = sub_1023B900(a1: &v20, a2: 4); /*0x102308fa*/
}
v16 += 20; /*0x10230902*/
}
}
}
v7[48] = -1; /*0x10230908*/
break; /*0x10230908*/
case 3u: /*0x102307ca*/
v8 = a1 + 8; /*0x102307e6*/
goto LABEL_9; /*0x102307e9*/
case 4u: /*0x102307ca*/
v8 = 2 * a1 + 9; /*0x102307eb*/
goto LABEL_9; /*0x102307ef*/
case 8u: /*0x102307ca*/
v8 = 12; /*0x102307f1*/
goto LABEL_9; /*0x102307f1*/
default:
return result;
}
}
return result; /*0x1023090c*/
}
