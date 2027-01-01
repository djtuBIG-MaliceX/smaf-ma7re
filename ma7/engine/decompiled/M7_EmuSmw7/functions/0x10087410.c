// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10087410
// address: 0x10087410
// end: 0x10087740
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10087410(int a1, _DWORD *a2)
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

v2 = dword_1076F510; /*0x10087414*/
v3 = dword_1076F508; /*0x1008741b*/
sub_10027E70(); /*0x10087421*/
if ( byte_1076F418 == 0 ) /*0x1008742d*/
goto LABEL_2; /*0x1008742d*/
v4 = 1; /*0x10087444*/
if ( dword_1076F41C != (CWnd *)1 ) /*0x1008744b*/
{
CWnd::UnlockRenderTarget(this: (CWnd *)1); /*0x1008744d*/
return -1; /*0x1008745a*/
}
v6 = a2; /*0x1008745b*/
if ( a2 != nullptr && a1 > 0 && a1 <= 9 ) /*0x10087476*/
{
if ( dword_1076F534[11 * a1] != 1 ) /*0x10087488*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: (CWnd *)v4); /*0x1008742f*/
return -8; /*0x1008743e*/
}
v7 = dword_1076F52C[11 * a1]; /*0x1008749b*/
v8 = dword_1076F530[11 * a1]; /*0x100874a5*/
v23 = v7; /*0x100874ab*/
if ( v7 != 1 && v7 != 16 ) /*0x100874b8*/
{
if ( v7 == 10 || v7 == 11 ) /*0x100874ca*/
{
v11 = sub_1009AB10(a1: v3, a2: v2, a3: a2[4], a4: sub_1007D150); /*0x10087688*/
}
else
{
switch ( v7 ) /*0x100874dc*/
{
case 4: /*0x100874dc*/
case 5: /*0x100874dc*/
case 12: /*0x100874dc*/
v32 = 4; /*0x100875d9*/
goto LABEL_15; /*0x100875e1*/
case 6: /*0x100874dc*/
v32 = 1; /*0x1008760d*/
goto LABEL_15; /*0x10087615*/
case 7: /*0x100874dc*/
v32 = 2; /*0x10087600*/
goto LABEL_15; /*0x10087608*/
case 8: /*0x100874dc*/
v32 = 3; /*0x100875f3*/
goto LABEL_15; /*0x100875fb*/
case 13: /*0x100874dc*/
case 14: /*0x100874dc*/
v32 = 9; /*0x100875e6*/
goto LABEL_15; /*0x100875ee*/
case 15: /*0x100874dc*/
v32 = 5; /*0x100874e3*/
LABEL_15:
v9 = a2[4]; /*0x100874eb*/
v33 = dword_1076F540[11 * a1]; /*0x100874f4*/
v34 = dword_1076F544[11 * a1]; /*0x100874fe*/
v36 = 0; /*0x1008750a*/
v37 = 0; /*0x1008750e*/
v31 = v9 & 0xFFF00; /*0x10087515*/
v22 = dword_10363A28[4 * v7 + v7 + v8]; /*0x10087527*/
v35 = sub_10086D90; /*0x10087528*/
v10 = sub_10095D90(a1: v22, a2: (int)&v31); /*0x10087530*/
v6 = a2; /*0x10087535*/
v7 = v23; /*0x10087539*/
v11 = v10; /*0x10087540*/
break; /*0x10087540*/
default:
v11 = -2; /*0x1008761a*/
break; /*0x1008761f*/
}
if ( v7 != 12 ) /*0x10087545*/
goto LABEL_34; /*0x10087545*/
if ( v11 < 0 ) /*0x1008754d*/
{
LABEL_39:
CWnd::UnlockRenderTarget(this: (CWnd *)v7); /*0x100876c8*/
return v11; /*0x100876d6*/
}
dword_1076FD90 = 0; /*0x10087553*/
while ( 1 ) /*0x1008756e*/
{
v12 = sub_10099D30(a1: &unk_1076FD80, a2: 8, a3: 0, a4: v26); /*0x1008756e*/
if ( v12 < 0 ) /*0x10087578*/
break; /*0x10087578*/
if ( v12 == 0x7FFFFFFF ) /*0x10087583*/
{
dword_1076FDD0 = 0; /*0x10087626*/
dword_1076FDD4 = 0; /*0x1008762b*/
while ( 1 ) /*0x1008763f*/
{
v15 = sub_10099D30(a1: &unk_1076FD80, a2: 9, a3: 0, a4: &unk_1095A41C); /*0x1008763f*/
if ( v15 > 0x7FFFFFFE ) /*0x10087649*/
break; /*0x10087649*/
v21 = dword_10363B18[v8]; /*0x10087662*/
v24[0] = &unk_1095A41C; /*0x10087663*/
v24[1] = v15; /*0x10087667*/
sub_10095DE0(a1: v21, a2: 65, a3: 0, a4: (int)v24); /*0x1008766b*/
}
break; /*0x10087649*/
}
v13 = 5 * dword_1076FDD8 - 5; /*0x1008758f*/
if ( dword_1076FDE8[v13] != 0 ) /*0x1008759c*/
{
v25[0] = byte_1076FDF8[20 * dword_1076FDD8 - 20]; /*0x100875a9*/
v14 = *(_BYTE *)dword_1076FDE8[v13]; /*0x100875b4*/
v27 = v12; /*0x100875bd*/
v20 = dword_10363B18[v8]; /*0x100875ca*/
v25[1] = v14; /*0x100875cb*/
sub_10095DE0(a1: v20, a2: 64, a3: 0, a4: (int)v25); /*0x100875cf*/
}
}
}
LABEL_33:
v6 = a2; /*0x1008768a*/
v7 = v23; /*0x1008768e*/
LABEL_34:
if ( v11 >= 0 ) /*0x10087694*/
{
if ( v7 == 1 || v7 == 15 ) /*0x1008769e*/
{
sub_1007E250(a1: v6[4]); /*0x100876a3*/
v6 = a2; /*0x100876a8*/
}
dword_1076F534[11 * a1] = 2; /*0x100876ac*/
v7 = v6[2]; /*0x100876b6*/
dword_1076F538[11 * a1] = v7; /*0x100876b9*/
*(&off_1076F53C + 11 * a1) = (int (*)())v6[1]; /*0x100876c2*/
}
goto LABEL_39; /*0x100876c2*/
}
v16 = a2[2]; /*0x100876d9*/
v28[0] = *a2; /*0x100876dc*/
v17 = a2[3]; /*0x100876e0*/
v28[2] = v16; /*0x100876e3*/
LOWORD(v16) = *((_WORD *)a2 + 8); /*0x100876e7*/
v28[3] = v17; /*0x100876eb*/
v18 = a2[5]; /*0x100876ef*/
v29 = v16; /*0x100876f6*/
v28[1] = sub_10086C80; /*0x10087702*/
v30 = v18; /*0x1008770a*/
v11 = sub_1009A100(a1: dword_1076F420, a2: v28); /*0x10087713*/
if ( v11 != -26 ) /*0x1008771b*/
goto LABEL_33; /*0x1008771b*/
CWnd::UnlockRenderTarget(this: v19); /*0x10087721*/
return -26; /*0x10087729*/
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)1); /*0x10087730*/
return -2; /*0x10087736*/
}
}
