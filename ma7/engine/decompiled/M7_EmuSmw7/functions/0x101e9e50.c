// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E9E50
// address: 0x101e9e50
// end: 0x101ea04a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101E9E50@<eax>(int a1@<esi>)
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

v1 = (_BYTE *)(a1 + 8608); /*0x101e9e53*/
for ( i = 32; i != 0; --i ) /*0x101e9e59*/
{
*(v1 - 1) = 0; /*0x101e9e60*/
*v1 = 0; /*0x101e9e64*/
v1 += 32; /*0x101e9e67*/
}
v7 = 0; /*0x101e9e77*/
switch ( *(_DWORD *)(a1 + 24) ) /*0x101e9e81*/
{
case 1: /*0x101e9e81*/
LOBYTE(v8) = 0; /*0x101e9e88*/
v10 = 76; /*0x101e9e8c*/
goto LABEL_6; /*0x101e9e94*/
case 2: /*0x101e9e81*/
v10 = 127; /*0x101e9ea3*/
LOBYTE(v8) = *(_DWORD *)(a1 + 564) != 0; /*0x101e9eab*/
LABEL_6:
v9 = -1; /*0x101e9eaf*/
sub_101E5080(this: a1); /*0x101e9eb9*/
sub_1003EF40((_DWORD *)a1); /*0x101e9ebf*/
goto LABEL_19; /*0x101e9ec7*/
case 3: /*0x101e9e81*/
LOBYTE(v8) = sub_101E52B0(a1: (_DWORD *)(a1 + 420), a2: 6); /*0x101e9ed9*/
v9 = -1; /*0x101e9ee2*/
v10 = 45; /*0x101e9eea*/
sub_10175970(a1); /*0x101e9ef2*/
sub_100A71F0(a1: v3, a2: a1); /*0x101e9ef9*/
goto LABEL_19; /*0x101e9efe*/
case 5: /*0x101e9e81*/
if ( (*(_BYTE *)(*(_DWORD *)(a1 + 12) + 17) & 0xF) == 8 ) /*0x101e9f0f*/
{
LOBYTE(v8) = 0; /*0x101e9f11*/
v9 = -1; /*0x101e9f15*/
}
else
{
v8 = sub_101E52B0(a1: (_DWORD *)(a1 + 492), a2: 7); /*0x101e9f34*/
if ( v8 != 0 ) /*0x101e9f38*/
LOBYTE(v8) = 2; /*0x101e9f3a*/
v9 = sub_101E5340(a1: a1 + 492, a2: 7); /*0x101e9f4b*/
}
v10 = 100; /*0x101e9f54*/
sub_10175970(a1); /*0x101e9f5c*/
sub_100A71F0(a1: v4, a2: a1); /*0x101e9f63*/
goto LABEL_19; /*0x101e9f68*/
case 7: /*0x101e9e81*/
if ( (*(_BYTE *)(*(_DWORD *)(a1 + 12) + 17) & 0xF) == 0xA ) /*0x101e9f74*/
{
v7 = 1; /*0x101e9f76*/
LOBYTE(v8) = 0; /*0x101e9f7b*/
}
else
{
v8 = sub_101E52B0(a1: (_DWORD *)(a1 + 564), a2: 8); /*0x101e9f93*/
if ( v8 != 0 ) /*0x101e9f97*/
LOBYTE(v8) = 2; /*0x101e9f99*/
}
v9 = -1; /*0x101e9fa3*/
v10 = 100; /*0x101e9fab*/
sub_101E53C0(a1); /*0x101e9fb3*/
sub_101E5450(a1); /*0x101e9fb8*/
sub_101E54E0(a1); /*0x101e9fbd*/
sub_101E5570(a1); /*0x101e9fc2*/
sub_10175970(a1); /*0x101e9fc9*/
sub_100A71F0(a1: v5, a2: a1); /*0x101e9fd0*/
LABEL_19:
*(_DWORD *)(a1 + 3116) = *(_DWORD *)(a1 + 24); /*0x101e9fd7*/
*(_DWORD *)(a1 + 3124) = *(_DWORD *)(a1 + 28); /*0x101e9fe7*/
*(_DWORD *)(a1 + 3128) = *(_DWORD *)(a1 + 32); /*0x101e9ff4*/
*(_DWORD *)(a1 + 3132) = 0; /*0x101e9ffe*/
*(_DWORD *)(a1 + 3136) = 0; /*0x101ea004*/
*(_BYTE *)(a1 + 7280) = v8; /*0x101ea00a*/
*(_BYTE *)(a1 + 7281) = v9; /*0x101ea014*/
*(_BYTE *)(a1 + 3149) = v10; /*0x101ea01a*/
*(_BYTE *)(a1 + 7282) = *(_BYTE *)(a1 + 3096); /*0x101ea026*/
*(_BYTE *)(a1 + 3148) = v7; /*0x101ea02c*/
*(_BYTE *)(a1 + 7283) = *(_BYTE *)(a1 + 40); /*0x101ea035*/
result = 0; /*0x101ea03b*/
break; /*0x101ea041*/
default:
result = -1; /*0x101ea042*/
break; /*0x101ea042*/
}
return result; /*0x101ea03e*/
}
