// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10159F00
// address: 0x10159f00
// end: 0x1015a09b
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_10159F00@<al>(unsigned int a1@<eax>, int a2)
{
int v3; // ebp
char result; // al
char *v5; // esi
char v6; // al
char v7; // al
unsigned __int8 v8; // bl
char v9; // al
char v10; // bl
char v11; // al
char v12; // al
int v13; // eax
char *v14; // edi
int i; // ebx
char v16; // [esp+13h] [ebp-45h]
int v17; // [esp+14h] [ebp-44h]
char v18; // [esp+18h] [ebp-40h] BYREF
char v19; // [esp+19h] [ebp-3Fh]
char v20; // [esp+1Ah] [ebp-3Eh]
char v21; // [esp+1Bh] [ebp-3Dh]

v17 = (unsigned __int8)byte_104FD520[4 * a1 + a2]; /*0x10159f23*/
v3 = *(_DWORD *)(552 * v17 + dword_109F20E8 + 36); /*0x10159f33*/
result = *((_BYTE *)dword_109F20EC + 140 * v17 + 48); /*0x10159f37*/
v5 = (char *)dword_109F20EC + 140 * v17; /*0x10159f3b*/
if ( result != -1 ) /*0x10159f3f*/
{
v5[49] = result; /*0x10159f48*/
switch ( a1 ) /*0x10159f51*/
{
case 0u: /*0x10159f51*/
case 1u: /*0x10159f51*/
v6 = a2; /*0x10159f58*/
goto LABEL_9; /*0x10159f5a*/
case 2u: /*0x10159f51*/
case 6u: /*0x10159f51*/
if ( v3 == 0 ) /*0x10159f5e*/
return result; /*0x10159f5e*/
v6 = *(_BYTE *)(v3 + 24) + 4; /*0x10159f68*/
LABEL_9:
v18 = -14; /*0x10159f7d*/
v19 = v6 | 0x80; /*0x10159f84*/
v20 = -7; /*0x10159f88*/
if ( v5[49] == 2 ) /*0x10159f91*/
{
v21 = 0x80; /*0x10159f93*/
v7 = v5[58]; /*0x10159f98*/
v8 = 0; /*0x10159f9b*/
v16 = 0x80; /*0x10159f9f*/
if ( v7 == 1 || v7 == 2 ) /*0x10159fa8*/
{
v9 = v5[59]; /*0x10159faa*/
if ( v9 == 1 || v9 == 2 ) /*0x10159fb3*/
sub_10189500(a1: 0, a2: 131456, a3: 0, a4: 1); /*0x10159fb9*/
}
}
else
{
v10 = v5[54] & 3; /*0x10159fc0*/
v16 = v10 | 0xC0; /*0x10159fc4*/
v21 = v10 | 0xC0; /*0x10159fc8*/
v11 = v5[58]; /*0x10159fcc*/
v8 = v10 + 2; /*0x10159fcf*/
if ( v11 == 1 || v11 == 2 ) /*0x10159fd8*/
{
v12 = v5[59]; /*0x10159fda*/
if ( v12 == 1 || v12 == 2 ) /*0x10159fe3*/
sub_10189500(a1: 0, a2: 131456, a3: (v5[54] & 3) + 2, a4: 1); /*0x10159ffa*/
}
}
result = sub_10165180(a1: &v18, a2: 4); /*0x1015a009*/
if ( a1 <= 1 ) /*0x1015a013*/
{
v13 = sub_10184660(a1: a2, a2: v8, a3: &v18); /*0x1015a028*/
result = sub_10165180(a1: &v18, a2: v13); /*0x1015a033*/
if ( v3 != 0 ) /*0x1015a03d*/
{
v14 = (char *)(v3 + 24); /*0x1015a03f*/
for ( i = 2; i != 0; --i ) /*0x1015a042*/
{
result = *v14; /*0x1015a047*/
if ( (unsigned __int8)*v14 < 4u && *(v14 - 8) == (_BYTE)v17 && v14[2] != 1 ) /*0x1015a05a*/
{
v19 = (result + 4) | 0x80; /*0x1015a068*/
v18 = -14; /*0x1015a073*/
v20 = -7; /*0x1015a078*/
v21 = v16; /*0x1015a07d*/
result = sub_10165180(a1: &v18, a2: 4); /*0x1015a081*/
}
v14 += 20; /*0x1015a089*/
}
}
}
v5[48] = -1; /*0x1015a08f*/
break; /*0x1015a08f*/
case 3u: /*0x10159f51*/
v6 = a2 + 8; /*0x10159f6d*/
goto LABEL_9; /*0x10159f70*/
case 4u: /*0x10159f51*/
v6 = 2 * a2 + 9; /*0x10159f72*/
goto LABEL_9; /*0x10159f76*/
case 8u: /*0x10159f51*/
v6 = 12; /*0x10159f78*/
goto LABEL_9; /*0x10159f78*/
default:
return result;
}
}
return result; /*0x1015a093*/
}
