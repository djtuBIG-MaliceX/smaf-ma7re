// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A2E80
// address: 0x101a2e80
// end: 0x101a300a
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_101A2E80@<eax>(_BYTE *a1@<eax>, int a2, unsigned int a3, int a4)
{
int v4; // ecx
int v6; // ebp
int v7; // edi
__int16 v8; // dx
unsigned __int8 v9; // bl
unsigned __int16 v10; // ax
int v11; // edx
unsigned __int16 v12; // cx
unsigned __int8 v13; // al
unsigned int v14; // eax
int v15; // ecx
unsigned __int8 v17; // [esp+13h] [ebp-2Dh]
int v18; // [esp+14h] [ebp-2Ch]
int v19; // [esp+18h] [ebp-28h]
_DWORD v20[8]; // [esp+20h] [ebp-20h] BYREF

v4 = a4; /*0x101a2e83*/
memset(v20, 0, sizeof(v20)); /*0x101a2e90*/
v6 = 0; /*0x101a2ebb*/
if ( a4 != 0 ) /*0x101a2eb1*/
{
v19 = 72; /*0x101a2edf*/
v18 = 576; /*0x101a2ee7*/
v17 = 3 * a4 + 2; /*0x101a2eef*/
}
else
{
v19 = 144; /*0x101a2ebd*/
v18 = 1152; /*0x101a2ec5*/
v17 = 2; /*0x101a2ecd*/
}
v7 = 0; /*0x101a2ed1*/
while ( a2 >= 4 )
{
HIBYTE(v8) = *a1; /*0x101a2f10*/
LOBYTE(v8) = a1[1]; /*0x101a2f12*/
if ( (v8 & 0xFFE0) != 0xFFE0 ) /*0x101a2f20*/
break; /*0x101a2f20*/
v9 = 4; /*0x101a2f28*/
if ( (a1[1] & 1) == 0 ) /*0x101a2f2a*/
v9 = 6; /*0x101a2f2c*/
v10 = v4 != 0 ? (unsigned __int8)a1[v9] : (2 * (unsigned __int8)a1[v9]) | (a1[v9 + 1] >> 7);
v11 = v7; /*0x101a2f57*/
if ( v7 >= 0 ) /*0x101a2f59*/
{
while ( 1 ) /*0x101a2f62*/
{
v12 = *((_WORD *)v20 + v11); /*0x101a2f62*/
if ( v10 <= v12 ) /*0x101a2f6a*/
break; /*0x101a2f6a*/
v10 -= v12; /*0x101a2f6c*/
if ( --v11 < 0 ) /*0x101a2f6f*/
goto LABEL_18; /*0x101a2f6f*/
}
if ( v11 >= 0 ) /*0x101a2f75*/
break; /*0x101a2f75*/
}
LABEL_18:
v6 += v18; /*0x101a2f77*/
v13 = a1[2] >> 4; /*0x101a2f82*/
if ( v13 == 0 ) /*0x101a2f8b*/
return (a3 + 1000 * v6 - 1) / a3; /*0x101a2f8b*/
if ( v13 == 15 ) /*0x101a2f8f*/
return (a3 + 1000 * v6 - 1) / a3; /*0x101a2f8f*/
v14 = ((a1[2] & 2) != 0) + v19 * dword_105AEC3C[14 * v17 + v13] / a3; /*0x101a2fb9*/
v15 = (unsigned __int8)a1[3] >> 6; /*0x101a2fbf*/
a1 += v14; /*0x101a2fcd*/
*((_WORD *)v20 + v7++) = v14 - (unsigned __int8)byte_105AEE5C[4 * a4 + v15] - v9; /*0x101a2fd7*/
a2 -= v14; /*0x101a2fe6*/
if ( v7 >= 16 ) /*0x101a2fea*/
return (a3 + 1000 * v6 - 1) / a3; /*0x101a2fea*/
v4 = a4; /*0x101a2ef7*/
}
return (a3 + 1000 * v6 - 1) / a3; /*0x101a2ffa*/
}
