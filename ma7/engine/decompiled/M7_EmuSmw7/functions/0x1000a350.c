// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000A350
// address: 0x1000a350
// end: 0x1000a695
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1000A350(int a1, unsigned int a2, char a3, unsigned __int8 *a4)
{
int result; // eax
int v5; // eax
int v6; // esi
unsigned __int8 v7; // bl
int v8; // eax
int v9; // ecx
int v10; // edi
unsigned __int8 v11; // cl
unsigned int v12; // edx
unsigned int v13; // eax
unsigned int v14; // [esp+0h] [ebp-14h] BYREF
__int16 v15; // [esp+4h] [ebp-10h] BYREF
unsigned __int8 v16; // [esp+6h] [ebp-Eh]
unsigned __int8 v17; // [esp+7h] [ebp-Dh]
int v18; // [esp+8h] [ebp-Ch]
int v19; // [esp+Ch] [ebp-8h]
int v20; // [esp+10h] [ebp-4h]

v14 = 0; /*0x1000a35a*/
if ( byte_107670EC != -2 ) /*0x1000a361*/
return -1; /*0x1000a36b*/
if ( a1 == 1 ) /*0x1000a371*/
{
v5 = 0; /*0x1000a388*/
}
else
{
if ( a1 != 13 ) /*0x1000a376*/
return -2; /*0x1000a380*/
v5 = 1; /*0x1000a381*/
}
if ( a2 >= 2 ) /*0x1000a391*/
return -2; /*0x1000a398*/
v6 = 10 * v5; /*0x1000a3a7*/
v7 = byte_10767108[40 * v5 + a2]; /*0x1000a3aa*/
if ( v7 == 0 ) /*0x1000a3b3*/
return -1; /*0x1000a3b7*/
switch ( a3 ) /*0x1000a3d8*/
{
case 4: /*0x1000a3d8*/
case 5: /*0x1000a3d8*/
case 6: /*0x1000a3d8*/
case 15: /*0x1000a3d8*/
case 16: /*0x1000a3d8*/
case 32: /*0x1000a3d8*/
case 45: /*0x1000a3d8*/
goto LABEL_14;
default:
if ( a4 != nullptr ) /*0x1000a3e1*/
{
LABEL_14:
v8 = dword_102957A8[2 * v5 + a2]; /*0x1000a3ed*/
switch ( a3 ) /*0x1000a401*/
{
case 0: /*0x1000a401*/
result = sub_10023610(a1: v8, a2: 44, a3: *a4, a4: 0); /*0x1000a49c*/
break; /*0x1000a4ab*/
case 1: /*0x1000a401*/
v11 = *a4; /*0x1000a4f9*/
if ( *a4 < 0x46u || v11 > 0x82u ) /*0x1000a503*/
goto LABEL_28; /*0x1000a503*/
result = sub_10023610(a1: v8, a2: 41, a3: v11, a4: 0); /*0x1000a50e*/
break; /*0x1000a51d*/
case 2: /*0x1000a401*/
result = sub_10023610(a1: v8, a2: 48, a3: (char)*a4, a4: 0); /*0x1000a536*/
break; /*0x1000a545*/
case 4: /*0x1000a401*/
result = sub_10023610(a1: v8, a2: 43, a3: 0, a4: (int)&v14); /*0x1000a4b6*/
if ( result == 0 ) /*0x1000a4c0*/
result = v14; /*0x1000a4c6*/
break; /*0x1000a4d1*/
case 5: /*0x1000a401*/
sub_10023610(a1: v8, a2: 5, a3: 0, a4: (int)&v14); /*0x1000a41d*/
result = v14; /*0x1000a422*/
break; /*0x1000a430*/
case 6: /*0x1000a401*/
result = v7; /*0x1000a40a*/
break; /*0x1000a412*/
case 10: /*0x1000a401*/
v15 = *(_WORD *)a4; /*0x1000a434*/
v16 = a4[2]; /*0x1000a43c*/
v17 = a4[3]; /*0x1000a443*/
v9 = *((_DWORD *)a4 + 2); /*0x1000a44a*/
v18 = *((_DWORD *)a4 + 1); /*0x1000a44d*/
v19 = v9; /*0x1000a45b*/
result = sub_10023610(a1: v8, a2: 10, a3: 0, a4: (int)&v15); /*0x1000a45f*/
if ( result == 0 ) /*0x1000a469*/
result = v20; /*0x1000a46f*/
break; /*0x1000a47a*/
case 11: /*0x1000a401*/
result = sub_10023610(a1: v8, a2: 11, a3: 0, (int)a4); /*0x1000a481*/
break; /*0x1000a490*/
case 13: /*0x1000a401*/
result = sub_10023610(a1: v8, a2: 53, a3: *(_DWORD *)a4, a4: 0); /*0x1000a552*/
break; /*0x1000a561*/
case 14: /*0x1000a401*/
result = sub_10023610(a1: v8, a2: 46, a3: *a4, a4: 0); /*0x1000a5b2*/
break; /*0x1000a5c1*/
case 27: /*0x1000a401*/
v10 = *a4; /*0x1000a4d2*/
result = sub_10023610(a1: v8, a2: 52, a3: v10, a4: 0); /*0x1000a4db*/
if ( result == 0 ) /*0x1000a4e5*/
dword_10767104[v6] = v10; /*0x1000a4ec*/
break; /*0x1000a4f8*/
case 31: /*0x1000a401*/
result = sub_10023610(a1: v8, a2: 33, a3: *a4, a4: 0); /*0x1000a56d*/
break; /*0x1000a57c*/
case 32: /*0x1000a401*/
result = sub_10023610(a1: v8, a2: 81, a3: 0, a4: (int)&v14); /*0x1000a587*/
if ( result == 0 ) /*0x1000a591*/
{
result = v14; /*0x1000a593*/
if ( v14 >= 0x10 ) /*0x1000a59a*/
goto LABEL_34; /*0x1000a59a*/
}
break; /*0x1000a59a*/
case 40: /*0x1000a401*/
v12 = *(_DWORD *)a4; /*0x1000a5c2*/
if ( *(_DWORD *)a4 == 0 ) /*0x1000a5c6*/
goto LABEL_28; /*0x1000a5c6*/
if ( v12 > 6 ) /*0x1000a5cf*/
goto LABEL_28; /*0x1000a5cf*/
if ( *((_DWORD *)a4 + 1) > 1u ) /*0x1000a5d9*/
goto LABEL_28; /*0x1000a5d9*/
v13 = *((_DWORD *)a4 + 2); /*0x1000a5df*/
if ( v13 < 0xFA0 || v13 > 0xBB80 ) /*0x1000a5f2*/
goto LABEL_28; /*0x1000a5f2*/
dword_1076710C[v6] = v12; /*0x1000a5f8*/
dword_10767110[v6] = *((_DWORD *)a4 + 1); /*0x1000a601*/
dword_10767114[v6] = *((_DWORD *)a4 + 2); /*0x1000a60b*/
result = 0; /*0x1000a613*/
break; /*0x1000a619*/
case 44: /*0x1000a401*/
result = sub_10023610(a1: v8, a2: 113, a3: 0, (int)a4); /*0x1000a620*/
break; /*0x1000a62f*/
case 45: /*0x1000a401*/
result = sub_10023610(a1: v8, a2: 121, a3: 0, a4: 0); /*0x1000a637*/
break; /*0x1000a646*/
case 47: /*0x1000a401*/
result = sub_10023610(a1: v8, a2: 39, a3: *(_DWORD *)a4, a4: 0); /*0x1000a653*/
break; /*0x1000a662*/
case 50: /*0x1000a401*/
result = sub_10023610(a1: v8, a2: 104, a3: *(_DWORD *)a4, a4: 0); /*0x1000a66f*/
break; /*0x1000a67e*/
case 51: /*0x1000a401*/
result = sub_10023610(a1: v8, a2: 105, a3: 0, (int)a4); /*0x1000a685*/
break; /*0x1000a685*/
default:
LABEL_34:
result = -1; /*0x1000a59c*/
break; /*0x1000a59c*/
}
}
else
{
LABEL_28:
result = -2; /*0x1000a51e*/
}
break; /*0x1000a59c*/
}
return result; /*0x1000a368*/
}
