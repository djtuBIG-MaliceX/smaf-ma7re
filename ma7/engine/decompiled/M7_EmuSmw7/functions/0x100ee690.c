// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EE690
// address: 0x100ee690
// end: 0x100ee9c0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EE690(int a1, _DWORD *a2)
{
int v2; // ebx
int v3; // edi
int v4; // ecx
_DWORD *v6; // edx
int v7; // ecx
int v8; // esi
int v9; // edx
int v10; // eax
int v11; // ebx
int v12; // eax
int v13; // edx
char v14; // cl
unsigned int v15; // eax
int v16; // eax
int v17; // ecx
int v18; // ecx
CWnd *v19; // ecx
int v20; // [esp-18h] [ebp-6Ch]
int v21; // [esp-18h] [ebp-6Ch]
int v22; // [esp-10h] [ebp-64h]
int v23; // [esp+8h] [ebp-4Ch]
_DWORD v24[2]; // [esp+Ch] [ebp-48h] BYREF
_BYTE v25[4]; // [esp+14h] [ebp-40h] BYREF
char v26[4]; // [esp+18h] [ebp-3Ch] BYREF
int v27; // [esp+1Ch] [ebp-38h]
_DWORD v28[4]; // [esp+20h] [ebp-34h] BYREF
__int16 v29; // [esp+30h] [ebp-24h]
int v30; // [esp+34h] [ebp-20h]
int v31; // [esp+38h] [ebp-1Ch] BYREF
int v32; // [esp+3Ch] [ebp-18h]
int v33; // [esp+40h] [ebp-14h]
int v34; // [esp+44h] [ebp-10h]
void (__cdecl *v35)(unsigned int, unsigned int); // [esp+48h] [ebp-Ch]
int v36; // [esp+4Ch] [ebp-8h]
int v37; // [esp+50h] [ebp-4h]

v2 = dword_107777E8; /*0x100ee694*/
v3 = dword_107777E0; /*0x100ee69b*/
sub_10027E70(); /*0x100ee6a1*/
if ( byte_107776F0 == 0 ) /*0x100ee6ad*/
goto LABEL_2; /*0x100ee6ad*/
v4 = 1; /*0x100ee6c4*/
if ( dword_107776F4 != (CWnd *)1 ) /*0x100ee6cb*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)1); /*0x100ee6cd*/
return -1; /*0x100ee6da*/
}
v6 = a2; /*0x100ee6db*/
if ( a2 != nullptr && a1 > 0 && a1 <= 9 ) /*0x100ee6f6*/
{
if ( dword_1077780C[11 * a1] != 1 ) /*0x100ee708*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: (CWnd *)v4); /*0x100ee6af*/
return -8; /*0x100ee6be*/
}
v7 = dword_10777804[11 * a1]; /*0x100ee71b*/
v8 = dword_10777808[11 * a1]; /*0x100ee725*/
v23 = v7; /*0x100ee72b*/
if ( v7 != 1 && v7 != 16 ) /*0x100ee738*/
{
if ( v7 == 10 || v7 == 11 ) /*0x100ee74a*/
{
v11 = sub_10101E10(a1: v3, a2: v2, a3: a2[4], a4: sub_100E4210); /*0x100ee908*/
}
else
{
switch ( v7 ) /*0x100ee75c*/
{
case 4: /*0x100ee75c*/
case 5: /*0x100ee75c*/
case 12: /*0x100ee75c*/
v32 = 4; /*0x100ee859*/
goto LABEL_15; /*0x100ee861*/
case 6: /*0x100ee75c*/
v32 = 1; /*0x100ee88d*/
goto LABEL_15; /*0x100ee895*/
case 7: /*0x100ee75c*/
v32 = 2; /*0x100ee880*/
goto LABEL_15; /*0x100ee888*/
case 8: /*0x100ee75c*/
v32 = 3; /*0x100ee873*/
goto LABEL_15; /*0x100ee87b*/
case 13: /*0x100ee75c*/
case 14: /*0x100ee75c*/
v32 = 9; /*0x100ee866*/
goto LABEL_15; /*0x100ee86e*/
case 15: /*0x100ee75c*/
v32 = 5; /*0x100ee763*/
LABEL_15:
v9 = a2[4]; /*0x100ee76b*/
v33 = dword_10777818[11 * a1]; /*0x100ee774*/
v34 = dword_1077781C[11 * a1]; /*0x100ee77e*/
v36 = 0; /*0x100ee78a*/
v37 = 0; /*0x100ee78e*/
v31 = v9 & 0xFFF00; /*0x100ee795*/
v22 = dword_104305F0[4 * v7 + v7 + v8]; /*0x100ee7a7*/
v35 = sub_100EE010; /*0x100ee7a8*/
v10 = sub_100FD030(a1: v22, a2: (int)&v31); /*0x100ee7b0*/
v6 = a2; /*0x100ee7b5*/
v7 = v23; /*0x100ee7b9*/
v11 = v10; /*0x100ee7c0*/
break; /*0x100ee7c0*/
default:
v11 = -2; /*0x100ee89a*/
break; /*0x100ee89f*/
}
if ( v7 != 12 ) /*0x100ee7c5*/
goto LABEL_34; /*0x100ee7c5*/
if ( v11 < 0 ) /*0x100ee7cd*/
{
LABEL_39:
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x100ee948*/
return v11; /*0x100ee956*/
}
dword_10778068 = 0; /*0x100ee7d3*/
while ( 1 ) /*0x100ee7ee*/
{
v12 = sub_10100FD0(a1: dword_10778058, a2: 8, a3: 0, a4: v26); /*0x100ee7ee*/
if ( v12 < 0 ) /*0x100ee7f8*/
break; /*0x100ee7f8*/
if ( v12 == 0x7FFFFFFF ) /*0x100ee803*/
{
dword_107780A8 = 0; /*0x100ee8a6*/
dword_107780AC = 0; /*0x100ee8ab*/
while ( 1 ) /*0x100ee8bf*/
{
v15 = sub_10100FD0(a1: dword_10778058, a2: 9, a3: 0, a4: &unk_1099A684); /*0x100ee8bf*/
if ( v15 > 0x7FFFFFFE ) /*0x100ee8c9*/
break; /*0x100ee8c9*/
v21 = dword_104306E0[v8]; /*0x100ee8e2*/
v24[0] = &unk_1099A684; /*0x100ee8e3*/
v24[1] = v15; /*0x100ee8e7*/
sub_100FD080(a1: v21, a2: 65, a3: 0, a4: (int)v24); /*0x100ee8eb*/
}
break; /*0x100ee8c9*/
}
v13 = 5 * dword_107780B0 - 5; /*0x100ee80f*/
if ( dword_107780C0[v13] != 0 ) /*0x100ee81c*/
{
v25[0] = byte_107780D0[20 * dword_107780B0 - 20]; /*0x100ee829*/
v14 = *(_BYTE *)dword_107780C0[v13]; /*0x100ee834*/
v27 = v12; /*0x100ee83d*/
v20 = dword_104306E0[v8]; /*0x100ee84a*/
v25[1] = v14; /*0x100ee84b*/
sub_100FD080(a1: v20, a2: 64, a3: 0, a4: (int)v25); /*0x100ee84f*/
}
}
}
LABEL_33:
v6 = a2; /*0x100ee90a*/
v7 = v23; /*0x100ee90e*/
LABEL_34:
if ( v11 >= 0 ) /*0x100ee914*/
{
if ( v7 == 1 || v7 == 15 ) /*0x100ee91e*/
{
sub_100E54C0(a1: v6[4]); /*0x100ee923*/
v6 = a2; /*0x100ee928*/
}
dword_1077780C[11 * a1] = 2; /*0x100ee92c*/
v7 = v6[2]; /*0x100ee936*/
dword_10777810[11 * a1] = v7; /*0x100ee939*/
*(&off_10777814 + 11 * a1) = (int (*)())v6[1]; /*0x100ee942*/
}
goto LABEL_39; /*0x100ee942*/
}
v16 = a2[2]; /*0x100ee959*/
v28[0] = *a2; /*0x100ee95c*/
v17 = a2[3]; /*0x100ee960*/
v28[2] = v16; /*0x100ee963*/
LOWORD(v16) = *((_WORD *)a2 + 8); /*0x100ee967*/
v28[3] = v17; /*0x100ee96b*/
v18 = a2[5]; /*0x100ee96f*/
v29 = v16; /*0x100ee976*/
v28[1] = sub_100EDF00; /*0x100ee982*/
v30 = v18; /*0x100ee98a*/
v11 = sub_10101420(a1: dword_107776F8, a2: v28); /*0x100ee993*/
if ( v11 != -26 ) /*0x100ee99b*/
goto LABEL_33; /*0x100ee99b*/
CWnd::UnlockRenderTarget(this: v19); /*0x100ee9a1*/
return -26; /*0x100ee9a9*/
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)1); /*0x100ee9b0*/
return -2; /*0x100ee9b6*/
}
}
