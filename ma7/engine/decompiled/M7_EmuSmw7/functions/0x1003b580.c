// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003B580
// address: 0x1003b580
// end: 0x1003b80f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003B580@<eax>(int a1@<edx>, int a2@<ebx>, int a3, int a4)
{
_DWORD *v4; // ebp
int v5; // edi
unsigned int v6; // edi
int v7; // esi
int v8; // eax
unsigned __int8 v9; // dl
int v10; // ecx
int result; // eax
int v12; // esi
int v13; // edi
int v14; // eax
unsigned int v15; // eax
int v16; // edi
int v17; // eax
int v18; // esi
bool v19; // zf
int v20; // [esp+Ch] [ebp-Ch] BYREF
unsigned int v21; // [esp+10h] [ebp-8h]
unsigned int v22; // [esp+14h] [ebp-4h]

v4 = (_DWORD *)a4; /*0x1003b584*/
*(_DWORD *)(a4 + 20) = 0; /*0x1003b599*/
v4[6] = 0; /*0x1003b59c*/
v4[7] = 0; /*0x1003b59f*/
v4[8] = 0; /*0x1003b5a2*/
a4 = 255; /*0x1003b5a5*/
v5 = sub_1020D680(a1: a2, a2: a1, a3: 0, &a4, a5: &v20); /*0x1003b5b2*/
if ( v5 < 0 ) /*0x1003b5b9*/
return -16; /*0x1003b5b9*/
if ( a4 != 0 ) /*0x1003b5c3*/
return -16; /*0x1003b5c3*/
v6 = v5 + 8; /*0x1003b5cd*/
v22 = v6; /*0x1003b5d7*/
if ( a3 != 2 ) /*0x1003b5db*/
{
v7 = *(unsigned __int8 *)(v6 + a2 - 1) + (*(unsigned __int8 *)(v6 + a2 - 2) << 8); /*0x1003b5ec*/
if ( v7 != (unsigned __int16)sub_10067740(a1: v6, a2) ) /*0x1003b5fb*/
return -16; /*0x1003b5fb*/
}
v8 = sub_1020D680(a1: a2 + 8, a2: v6 - 8, a3: 1, &a4, a5: &v20); /*0x1003b61a*/
if ( v8 < 5 || a4 != 1 ) /*0x1003b630*/
return -16; /*0x1003b805*/
v9 = *(_BYTE *)(a2 + 17); /*0x1003b636*/
v10 = v9 & 0xF0; /*0x1003b63c*/
v21 = v9; /*0x1003b642*/
if ( (v9 & 0xF0) == 0 || v10 == 16 || v10 == 32 )
{
LABEL_18:
v4[3] = 2; /*0x1003b6a0*/
LABEL_19:
v12 = v8 + 16; /*0x1003b6a3*/
v4[6] = v8; /*0x1003b6ae*/
v4[5] = a2 + 16; /*0x1003b6b1*/
v13 = v8 + 16 + a2; /*0x1003b6c2*/
v14 = sub_1020D680(a1: v13, a2: v22 - (v8 + 16), a3: 2, &a4, a5: &v20); /*0x1003b6c6*/
if ( a4 == 2 && v14 >= 12 && v21 >= 0x30 ) /*0x1003b6e1*/
{
v4[7] = v13 + 8; /*0x1003b6e6*/
v4[8] = v14; /*0x1003b6e9*/
}
v15 = 0; /*0x1003b6f0*/
v16 = 0; /*0x1003b6f5*/
v21 = 0; /*0x1003b6f9*/
if ( v22 <= v12 + 10 ) /*0x1003b6fd*/
{
LABEL_40:
if ( a3 == 1 ) /*0x1003b789*/
return 0; /*0x1003b78d*/
if ( v16 == 0 ) /*0x1003b7ae*/
return -22; /*0x1003b7b2*/
switch ( v4[3] ) /*0x1003b7c7*/
{
case 2: /*0x1003b7c7*/
result = sub_10247490(a1: v15, a2: v4); /*0x1003b7d0*/
break; /*0x1003b7de*/
case 3: /*0x1003b7c7*/
result = sub_10171990(a1: v16, a2: v15, a3: v4); /*0x1003b7e2*/
break; /*0x1003b7f0*/
case 5: /*0x1003b7c7*/
case 7: /*0x1003b7c7*/
result = sub_10247580(a1: v4); /*0x1003b7f4*/
break; /*0x1003b802*/
default:
return -16;
}
return result; /*0x1003b793*/
}
while ( 1 )
{
v17 = sub_1020D680(a1: v12 + a2, a2: v22 - v12, a3: 2, &a4, a5: &v20); /*0x1003b71a*/
if ( v17 < 0 )
return v17 != -1 ? -19 : -16;
v18 = v12 + 8; /*0x1003b72a*/
if ( a4 == 3 ) /*0x1003b730*/
{
switch ( v20 ) /*0x1003b74a*/
{
case 5: /*0x1003b74a*/
v19 = v4[3] == 3; /*0x1003b74c*/
goto LABEL_35; /*0x1003b750*/
case 6: /*0x1003b74a*/
v19 = v4[3] == 5; /*0x1003b757*/
goto LABEL_35; /*0x1003b75b*/
case 7: /*0x1003b74a*/
v19 = v4[3] == 7; /*0x1003b762*/
goto LABEL_35; /*0x1003b762*/
default:
break; /*0x1003b74a*/
}
}
else if ( a4 == 4 && v20 == 0 ) /*0x1003b73b*/
{
v19 = v4[3] == 2; /*0x1003b73d*/
LABEL_35:
if ( v19 && v16 == 0 ) /*0x1003b76a*/
{
v16 = v18 + a2; /*0x1003b76c*/
v21 = v17; /*0x1003b76f*/
}
}
v12 = v17 + v18; /*0x1003b773*/
if ( v22 <= v12 + 10 ) /*0x1003b77e*/
{
v15 = v21; /*0x1003b780*/
goto LABEL_40; /*0x1003b780*/
}
}
}
if ( v10 == 48 || v10 == 64 || v10 == 80 ) /*0x1003b65f*/
{
switch ( v9 & 0xF ) /*0x1003b672*/
{
case 0: /*0x1003b672*/
case 1: /*0x1003b672*/
goto LABEL_18;
case 2: /*0x1003b672*/
case 3: /*0x1003b672*/
v4[3] = 3; /*0x1003b679*/
goto LABEL_19; /*0x1003b680*/
case 4: /*0x1003b672*/
case 5: /*0x1003b672*/
case 6: /*0x1003b672*/
case 7: /*0x1003b672*/
case 8: /*0x1003b672*/
v4[3] = 5; /*0x1003b682*/
goto LABEL_19; /*0x1003b689*/
case 9: /*0x1003b672*/
case 0xA: /*0x1003b672*/
v4[3] = 7; /*0x1003b68b*/
goto LABEL_19; /*0x1003b692*/
default:
return -18;
}
}
return -18; /*0x1003b694*/
}
