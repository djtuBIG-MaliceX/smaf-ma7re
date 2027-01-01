// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1014AFE0
// address: 0x1014afe0
// end: 0x1014b325
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1014AFE0(int a1, unsigned int a2, char a3, unsigned __int8 *a4)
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

v14 = 0; /*0x1014afea*/
if ( byte_1077F974 != -2 ) /*0x1014aff1*/
return -1; /*0x1014affb*/
if ( a1 == 1 ) /*0x1014b001*/
{
v5 = 0; /*0x1014b018*/
}
else
{
if ( a1 != 13 ) /*0x1014b006*/
return -2; /*0x1014b010*/
v5 = 1; /*0x1014b011*/
}
if ( a2 >= 2 ) /*0x1014b021*/
return -2; /*0x1014b028*/
v6 = 10 * v5; /*0x1014b037*/
v7 = byte_1077F990[40 * v5 + a2]; /*0x1014b03a*/
if ( v7 == 0 ) /*0x1014b043*/
return -1; /*0x1014b047*/
switch ( a3 ) /*0x1014b068*/
{
case 4: /*0x1014b068*/
case 5: /*0x1014b068*/
case 6: /*0x1014b068*/
case 15: /*0x1014b068*/
case 16: /*0x1014b068*/
case 32: /*0x1014b068*/
case 45: /*0x1014b068*/
goto LABEL_14;
default:
if ( a4 != nullptr ) /*0x1014b071*/
{
LABEL_14:
v8 = dword_104FD1A8[2 * v5 + a2]; /*0x1014b07d*/
switch ( a3 ) /*0x1014b091*/
{
case 0: /*0x1014b091*/
result = sub_10164260(a1: v8, a2: 44, a3: *a4, a4: 0); /*0x1014b12c*/
break; /*0x1014b13b*/
case 1: /*0x1014b091*/
v11 = *a4; /*0x1014b189*/
if ( *a4 < 0x46u || v11 > 0x82u ) /*0x1014b193*/
goto LABEL_28; /*0x1014b193*/
result = sub_10164260(a1: v8, a2: 41, a3: v11, a4: 0); /*0x1014b19e*/
break; /*0x1014b1ad*/
case 2: /*0x1014b091*/
result = sub_10164260(a1: v8, a2: 48, a3: (char)*a4, a4: 0); /*0x1014b1c6*/
break; /*0x1014b1d5*/
case 4: /*0x1014b091*/
result = sub_10164260(a1: v8, a2: 43, a3: 0, a4: (int)&v14); /*0x1014b146*/
if ( result == 0 ) /*0x1014b150*/
result = v14; /*0x1014b156*/
break; /*0x1014b161*/
case 5: /*0x1014b091*/
sub_10164260(a1: v8, a2: 5, a3: 0, a4: (int)&v14); /*0x1014b0ad*/
result = v14; /*0x1014b0b2*/
break; /*0x1014b0c0*/
case 6: /*0x1014b091*/
result = v7; /*0x1014b09a*/
break; /*0x1014b0a2*/
case 10: /*0x1014b091*/
v15 = *(_WORD *)a4; /*0x1014b0c4*/
v16 = a4[2]; /*0x1014b0cc*/
v17 = a4[3]; /*0x1014b0d3*/
v9 = *((_DWORD *)a4 + 2); /*0x1014b0da*/
v18 = *((_DWORD *)a4 + 1); /*0x1014b0dd*/
v19 = v9; /*0x1014b0eb*/
result = sub_10164260(a1: v8, a2: 10, a3: 0, a4: (int)&v15); /*0x1014b0ef*/
if ( result == 0 ) /*0x1014b0f9*/
result = v20; /*0x1014b0ff*/
break; /*0x1014b10a*/
case 11: /*0x1014b091*/
result = sub_10164260(a1: v8, a2: 11, a3: 0, (int)a4); /*0x1014b111*/
break; /*0x1014b120*/
case 13: /*0x1014b091*/
result = sub_10164260(a1: v8, a2: 53, a3: *(_DWORD *)a4, a4: 0); /*0x1014b1e2*/
break; /*0x1014b1f1*/
case 14: /*0x1014b091*/
result = sub_10164260(a1: v8, a2: 46, a3: *a4, a4: 0); /*0x1014b242*/
break; /*0x1014b251*/
case 27: /*0x1014b091*/
v10 = *a4; /*0x1014b162*/
result = sub_10164260(a1: v8, a2: 52, a3: v10, a4: 0); /*0x1014b16b*/
if ( result == 0 ) /*0x1014b175*/
dword_1077F98C[v6] = v10; /*0x1014b17c*/
break; /*0x1014b188*/
case 31: /*0x1014b091*/
result = sub_10164260(a1: v8, a2: 33, a3: *a4, a4: 0); /*0x1014b1fd*/
break; /*0x1014b20c*/
case 32: /*0x1014b091*/
result = sub_10164260(a1: v8, a2: 81, a3: 0, a4: (int)&v14); /*0x1014b217*/
if ( result == 0 ) /*0x1014b221*/
{
result = v14; /*0x1014b223*/
if ( v14 >= 0x10 ) /*0x1014b22a*/
goto LABEL_34; /*0x1014b22a*/
}
break; /*0x1014b22a*/
case 40: /*0x1014b091*/
v12 = *(_DWORD *)a4; /*0x1014b252*/
if ( *(_DWORD *)a4 == 0 ) /*0x1014b256*/
goto LABEL_28; /*0x1014b256*/
if ( v12 > 6 ) /*0x1014b25f*/
goto LABEL_28; /*0x1014b25f*/
if ( *((_DWORD *)a4 + 1) > 1u ) /*0x1014b269*/
goto LABEL_28; /*0x1014b269*/
v13 = *((_DWORD *)a4 + 2); /*0x1014b26f*/
if ( v13 < 0xFA0 || v13 > 0xBB80 ) /*0x1014b282*/
goto LABEL_28; /*0x1014b282*/
dword_1077F994[v6] = v12; /*0x1014b288*/
dword_1077F998[v6] = *((_DWORD *)a4 + 1); /*0x1014b291*/
dword_1077F99C[v6] = *((_DWORD *)a4 + 2); /*0x1014b29b*/
result = 0; /*0x1014b2a3*/
break; /*0x1014b2a9*/
case 44: /*0x1014b091*/
result = sub_10164260(a1: v8, a2: 113, a3: 0, (int)a4); /*0x1014b2b0*/
break; /*0x1014b2bf*/
case 45: /*0x1014b091*/
result = sub_10164260(a1: v8, a2: 121, a3: 0, a4: 0); /*0x1014b2c7*/
break; /*0x1014b2d6*/
case 47: /*0x1014b091*/
result = sub_10164260(a1: v8, a2: 39, a3: *(_DWORD *)a4, a4: 0); /*0x1014b2e3*/
break; /*0x1014b2f2*/
case 50: /*0x1014b091*/
result = sub_10164260(a1: v8, a2: 104, a3: *(_DWORD *)a4, a4: 0); /*0x1014b2ff*/
break; /*0x1014b30e*/
case 51: /*0x1014b091*/
result = sub_10164260(a1: v8, a2: 105, a3: 0, (int)a4); /*0x1014b315*/
break; /*0x1014b315*/
default:
LABEL_34:
result = -1; /*0x1014b22c*/
break; /*0x1014b22c*/
}
}
else
{
LABEL_28:
result = -2; /*0x1014b1ae*/
}
break; /*0x1014b22c*/
}
return result; /*0x1014aff8*/
}
