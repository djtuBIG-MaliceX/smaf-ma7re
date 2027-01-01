// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D4A40
// address: 0x100d4a40
// end: 0x100d4bc4
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100D4A40@<eax>(unsigned int a1@<eax>, _BYTE *a2@<ecx>)
{
unsigned int v2; // edi
bool v3; // cf
int result; // eax
int v6; // ebx
unsigned int v7; // ebp
__int16 v8; // ax
__int16 v9; // cx
_BYTE *v10; // esi
unsigned int v11; // ebp
int v12; // ecx
int v13; // eax
unsigned int v14; // ecx
unsigned int v15; // eax
unsigned int v16; // edx
int v17; // [esp+8h] [ebp-1Ch]
int v18; // [esp+8h] [ebp-1Ch]
int v19; // [esp+Ch] [ebp-18h] BYREF
_BYTE v20[8]; // [esp+10h] [ebp-14h] BYREF
int v21; // [esp+18h] [ebp-Ch]
int v22; // [esp+1Ch] [ebp-8h]
int v23; // [esp+20h] [ebp-4h]

v2 = a1; /*0x100d4a45*/
v3 = a1 < 4; /*0x100d4a47*/
result = -3; /*0x100d4a4c*/
if ( !v3 ) /*0x100d4a51*/
{
v6 = dword_1099A634; /*0x100d4a58*/
v7 = 0; /*0x100d4a5f*/
v20[0] = 0; /*0x100d4a61*/
v20[2] = 0; /*0x100d4a66*/
v20[3] = 0; /*0x100d4a6b*/
v20[4] = 0; /*0x100d4a70*/
v21 = 0; /*0x100d4a75*/
v22 = 0; /*0x100d4a79*/
v23 = 0; /*0x100d4a7d*/
*(_BYTE *)(dword_1099A634 + 24) = 0; /*0x100d4a81*/
v19 = 0; /*0x100d4a85*/
while ( 1 ) /*0x100d4a90*/
{
if ( result >= 0 ) /*0x100d4a92*/
goto LABEL_13; /*0x100d4a92*/
HIBYTE(v8) = *a2; /*0x100d4a96*/
LOBYTE(v8) = a2[1]; /*0x100d4a98*/
if ( (v8 & 0xFFE0) != 0xFFE0 ) /*0x100d4aa5*/
break; /*0x100d4aa5*/
LABEL_9:
v17 = sub_100D4810(a1: a2, a2: v2, a3: &v19); /*0x100d4ad4*/
if ( v17 < 0 ) /*0x100d4aed*/
{
++a2; /*0x100d4aef*/
--v2; /*0x100d4af0*/
++v7; /*0x100d4af1*/
}
if ( v7 > 0x1000 ) /*0x100d4af8*/
{
result = v17; /*0x100d4afa*/
if ( v17 < 0 ) /*0x100d4b00*/
return result; /*0x100d4b00*/
LABEL_13:
*(_DWORD *)v6 += v7; /*0x100d4b06*/
v10 = &a2[result]; /*0x100d4b0b*/
v11 = result; /*0x100d4b0f*/
if ( result + 4 < v2 ) /*0x100d4b11*/
{
do /*0x100d4b20*/
{
v18 = sub_100D4740(a1: v10, a2: (int)v20); /*0x100d4b20*/
if ( v18 != 0 ) /*0x100d4b24*/
{
v13 = sub_100D49C0(a1: v10, a2: v2 - v11, a3: v12); /*0x100d4b2f*/
v6 = dword_1099A634; /*0x100d4b34*/
if ( v13 < 0 ) /*0x100d4b3f*/
break; /*0x100d4b3f*/
}
v11 += v23; /*0x100d4b45*/
if ( v2 < v11 ) /*0x100d4b49*/
{
v11 -= v23; /*0x100d4b6c*/
break; /*0x100d4b6c*/
}
v10 += v23; /*0x100d4b4f*/
++v19; /*0x100d4b57*/
}
while ( v11 + 4 < v2 ); /*0x100d4b20*/
result = v18; /*0x100d4b6e*/
}
if ( result >= 0 ) /*0x100d4b74*/
{
v14 = *(_DWORD *)(v6 + 8); /*0x100d4b7f*/
v15 = v22 * v19 / v14; /*0x100d4b84*/
v16 = v22 * v19 % v14; /*0x100d4b84*/
*(_DWORD *)(v6 + 4) = v11; /*0x100d4b86*/
*(_DWORD *)(v6 + 20) = 1000 * v15 + (1000 * v16 + v14 - 1) / v14; /*0x100d4ba3*/
if ( *(_BYTE *)(v6 + 24) == 1 ) /*0x100d4baa*/
*(_DWORD *)(v6 + 12) = 8 * v11 / v15; /*0x100d4bb7*/
return 0; /*0x100d4bba*/
}
return result; /*0x100d4bba*/
}
result = v17; /*0x100d4a8b*/
}
while ( 1 ) /*0x100d4aa7*/
{
++a2; /*0x100d4aa7*/
--v2; /*0x100d4aa8*/
++v7; /*0x100d4aa9*/
if ( v2 < 2 || v7 > 0x1000 ) /*0x100d4ab9*/
return -3; /*0x100d4b62*/
HIBYTE(v9) = *a2; /*0x100d4ac1*/
LOBYTE(v9) = a2[1]; /*0x100d4ac3*/
if ( (v9 & 0xFFE0) == 0xFFE0 ) /*0x100d4ad2*/
goto LABEL_9; /*0x100d4ad2*/
}
}
return result; /*0x100d4b61*/
}
