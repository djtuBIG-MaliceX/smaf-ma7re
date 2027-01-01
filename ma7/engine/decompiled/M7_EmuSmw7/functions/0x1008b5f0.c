// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1008B5F0
// address: 0x1008b5f0
// end: 0x1008b79d
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_1008B5F0(int a1)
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

v2 = v1; /*0x1008b608*/
v3 = (unsigned __int8)byte_10363D90[4 * v1 + a1]; /*0x1008b612*/
v19 = byte_10363D90[4 * v1 + a1]; /*0x1008b61c*/
v4 = 140 * v3; /*0x1008b620*/
v5 = *(_DWORD *)(552 * v3 + dword_10971C18 + 36); /*0x1008b62c*/
result = *((_BYTE *)dword_10971C1C + 140 * v3 + 48); /*0x1008b630*/
v7 = (char *)dword_10971C1C + v4; /*0x1008b634*/
if ( result != -1 ) /*0x1008b638*/
{
v7[49] = result; /*0x1008b641*/
switch ( v1 ) /*0x1008b64a*/
{
case 0u: /*0x1008b64a*/
case 1u: /*0x1008b64a*/
v8 = a1; /*0x1008b651*/
goto LABEL_9; /*0x1008b653*/
case 2u: /*0x1008b64a*/
case 6u: /*0x1008b64a*/
if ( v5 == 0 ) /*0x1008b657*/
return result; /*0x1008b657*/
v8 = *(_BYTE *)(v5 + 24) + 4; /*0x1008b661*/
LABEL_9:
v20 = -14; /*0x1008b676*/
v21 = v8 | 0x80; /*0x1008b67d*/
v22 = -7; /*0x1008b681*/
if ( v7[49] == 2 ) /*0x1008b68a*/
{
v23 = 0x80; /*0x1008b68c*/
v9 = v7[58]; /*0x1008b691*/
v10 = 0; /*0x1008b694*/
v18 = 0x80; /*0x1008b698*/
if ( v9 == 1 || v9 == 2 ) /*0x1008b6a1*/
{
v11 = v7[59]; /*0x1008b6a3*/
if ( v11 == 1 || v11 == 2 ) /*0x1008b6ac*/
sub_100BACA0(a1: 0, a2: 131456, a3: 0, a4: 1); /*0x1008b6b2*/
}
}
else
{
v12 = v7[54] & 3; /*0x1008b6b9*/
v18 = v12 | 0xC0; /*0x1008b6bd*/
v23 = v12 | 0xC0; /*0x1008b6c1*/
v13 = v7[58]; /*0x1008b6c5*/
v10 = v12 + 2; /*0x1008b6c8*/
if ( v13 == 1 || v13 == 2 ) /*0x1008b6d1*/
{
v14 = v7[59]; /*0x1008b6d3*/
if ( v14 == 1 || v14 == 2 ) /*0x1008b6dc*/
sub_100BACA0(a1: 0, a2: 131456, a3: (v7[54] & 3) + 2, a4: 1); /*0x1008b6f3*/
}
}
result = sub_10096D00(a1: &v20, a2: 4); /*0x1008b702*/
if ( v2 <= 1 ) /*0x1008b70c*/
{
v15 = sub_100B5D80(a1, a2: v10, a3: &v20); /*0x1008b721*/
result = sub_10096D00(a1: &v20, a2: v15); /*0x1008b72c*/
if ( v5 != 0 ) /*0x1008b736*/
{
v16 = (char *)(v5 + 24); /*0x1008b738*/
for ( i = 2; i != 0; --i ) /*0x1008b73b*/
{
result = *v16; /*0x1008b740*/
if ( (unsigned __int8)*v16 < 4u && *(v16 - 8) == v19 && v16[2] != 1 ) /*0x1008b753*/
{
v21 = (result + 4) | 0x80; /*0x1008b761*/
v20 = -14; /*0x1008b76c*/
v22 = -7; /*0x1008b771*/
v23 = v18; /*0x1008b776*/
result = sub_10096D00(a1: &v20, a2: 4); /*0x1008b77a*/
}
v16 += 20; /*0x1008b782*/
}
}
}
v7[48] = -1; /*0x1008b788*/
break; /*0x1008b788*/
case 3u: /*0x1008b64a*/
v8 = a1 + 8; /*0x1008b666*/
goto LABEL_9; /*0x1008b669*/
case 4u: /*0x1008b64a*/
v8 = 2 * a1 + 9; /*0x1008b66b*/
goto LABEL_9; /*0x1008b66f*/
case 8u: /*0x1008b64a*/
v8 = 12; /*0x1008b671*/
goto LABEL_9; /*0x1008b671*/
default:
return result;
}
}
return result; /*0x1008b78c*/
}
