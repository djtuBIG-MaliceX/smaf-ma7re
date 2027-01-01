// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007C8C0
// address: 0x1007c8c0
// end: 0x1007cce6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1007C8C0(int a1, unsigned int a2, char a3, unsigned __int8 *a4)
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
unsigned int v14; // [esp+0h] [ebp-18h] BYREF
__int16 v15; // [esp+4h] [ebp-14h] BYREF
unsigned __int8 v16; // [esp+6h] [ebp-12h]
unsigned __int8 v17; // [esp+7h] [ebp-11h]
int v18; // [esp+8h] [ebp-10h]
int v19; // [esp+Ch] [ebp-Ch]
int v20; // [esp+10h] [ebp-8h]

v14 = 0; /*0x1007c8d3*/
if ( byte_1076F3C4 != -2 ) /*0x1007c8da*/
return -1; /*0x1007c8ed*/
if ( a1 == 1 ) /*0x1007c8f3*/
{
v5 = 0; /*0x1007c913*/
}
else
{
if ( a1 != 13 ) /*0x1007c8f8*/
return -2; /*0x1007c90b*/
v5 = 1; /*0x1007c90c*/
}
if ( a2 >= 2 ) /*0x1007c91c*/
return -2; /*0x1007c923*/
v6 = 10 * v5; /*0x1007c93b*/
v7 = byte_1076F3E0[40 * v5 + a2]; /*0x1007c93e*/
if ( v7 == 0 ) /*0x1007c947*/
return -1; /*0x1007c94b*/
switch ( a3 ) /*0x1007c975*/
{
case 4: /*0x1007c975*/
case 5: /*0x1007c975*/
case 6: /*0x1007c975*/
case 15: /*0x1007c975*/
case 16: /*0x1007c975*/
case 32: /*0x1007c975*/
case 45: /*0x1007c975*/
goto LABEL_14;
default:
if ( a4 != nullptr ) /*0x1007c97e*/
{
LABEL_14:
v8 = dword_10363A18[2 * v5 + a2]; /*0x1007c98a*/
switch ( a3 ) /*0x1007c99e*/
{
case 0: /*0x1007c99e*/
result = sub_10095DE0(a1: v8, a2: 44, a3: *a4, a4: 0); /*0x1007ca5d*/
break; /*0x1007ca75*/
case 1: /*0x1007c99e*/
v11 = *a4; /*0x1007cad5*/
if ( *a4 < 0x46u || v11 > 0x82u ) /*0x1007cadf*/
goto LABEL_28; /*0x1007cadf*/
result = sub_10095DE0(a1: v8, a2: 41, a3: v11, a4: 0); /*0x1007caea*/
break; /*0x1007cb02*/
case 2: /*0x1007c99e*/
result = sub_10095DE0(a1: v8, a2: 48, a3: (char)*a4, a4: 0); /*0x1007cb24*/
break; /*0x1007cb3c*/
case 4: /*0x1007c99e*/
result = sub_10095DE0(a1: v8, a2: 43, a3: 0, a4: (int)&v14); /*0x1007ca80*/
if ( result == 0 ) /*0x1007ca8a*/
result = v14; /*0x1007ca90*/
break; /*0x1007caa4*/
case 5: /*0x1007c99e*/
sub_10095DE0(a1: v8, a2: 5, a3: 0, a4: (int)&v14); /*0x1007c9c3*/
result = v14; /*0x1007c9c8*/
break; /*0x1007c9df*/
case 6: /*0x1007c99e*/
result = v7; /*0x1007c9a7*/
break; /*0x1007c9b8*/
case 10: /*0x1007c99e*/
v15 = *(_WORD *)a4; /*0x1007c9e3*/
v16 = a4[2]; /*0x1007c9eb*/
v17 = a4[3]; /*0x1007c9f2*/
v9 = *((_DWORD *)a4 + 2); /*0x1007c9f9*/
v18 = *((_DWORD *)a4 + 1); /*0x1007c9fc*/
v19 = v9; /*0x1007ca0a*/
result = sub_10095DE0(a1: v8, a2: 10, a3: 0, a4: (int)&v15); /*0x1007ca0e*/
if ( result == 0 ) /*0x1007ca18*/
result = v20; /*0x1007ca1e*/
break; /*0x1007ca32*/
case 11: /*0x1007c99e*/
result = sub_10095DE0(a1: v8, a2: 11, a3: 0, (int)a4); /*0x1007ca39*/
break; /*0x1007ca51*/
case 13: /*0x1007c99e*/
result = sub_10095DE0(a1: v8, a2: 53, a3: *(_DWORD *)a4, a4: 0); /*0x1007cb49*/
break; /*0x1007cb61*/
case 14: /*0x1007c99e*/
result = sub_10095DE0(a1: v8, a2: 46, a3: *a4, a4: 0); /*0x1007cbc4*/
break; /*0x1007cbdc*/
case 27: /*0x1007c99e*/
v10 = *a4; /*0x1007caa5*/
result = sub_10095DE0(a1: v8, a2: 52, a3: v10, a4: 0); /*0x1007caae*/
if ( result == 0 ) /*0x1007cab8*/
dword_1076F3DC[v6] = v10; /*0x1007cabf*/
break; /*0x1007cad4*/
case 31: /*0x1007c99e*/
result = sub_10095DE0(a1: v8, a2: 33, a3: *a4, a4: 0); /*0x1007cb6d*/
break; /*0x1007cb85*/
case 32: /*0x1007c99e*/
result = sub_10095DE0(a1: v8, a2: 81, a3: 0, a4: (int)&v14); /*0x1007cb90*/
if ( result == 0 ) /*0x1007cb9a*/
{
result = v14; /*0x1007cb9c*/
if ( v14 >= 0x10 ) /*0x1007cba3*/
goto LABEL_34; /*0x1007cba3*/
}
break; /*0x1007cba3*/
case 40: /*0x1007c99e*/
v12 = *(_DWORD *)a4; /*0x1007cbdd*/
if ( *(_DWORD *)a4 == 0 ) /*0x1007cbe1*/
goto LABEL_28; /*0x1007cbe1*/
if ( v12 > 6 ) /*0x1007cbea*/
goto LABEL_28; /*0x1007cbea*/
if ( *((_DWORD *)a4 + 1) > 1u ) /*0x1007cbf4*/
goto LABEL_28; /*0x1007cbf4*/
v13 = *((_DWORD *)a4 + 2); /*0x1007cbfa*/
if ( v13 < 0xFA0 || v13 > 0xBB80 ) /*0x1007cc0d*/
goto LABEL_28; /*0x1007cc0d*/
dword_1076F3E4[v6] = v12; /*0x1007cc13*/
dword_1076F3E8[v6] = *((_DWORD *)a4 + 1); /*0x1007cc1c*/
dword_1076F3EC[v6] = *((_DWORD *)a4 + 2); /*0x1007cc26*/
result = 0; /*0x1007cc2e*/
break; /*0x1007cc3d*/
case 44: /*0x1007c99e*/
result = sub_10095DE0(a1: v8, a2: 113, a3: 0, (int)a4); /*0x1007cc44*/
break; /*0x1007cc5c*/
case 45: /*0x1007c99e*/
result = sub_10095DE0(a1: v8, a2: 121, a3: 0, a4: 0); /*0x1007cc64*/
break; /*0x1007cc7c*/
case 47: /*0x1007c99e*/
result = sub_10095DE0(a1: v8, a2: 39, a3: *(_DWORD *)a4, a4: 0); /*0x1007cc89*/
break; /*0x1007cca1*/
case 50: /*0x1007c99e*/
result = sub_10095DE0(a1: v8, a2: 104, a3: *(_DWORD *)a4, a4: 0); /*0x1007ccae*/
break; /*0x1007ccc6*/
case 51: /*0x1007c99e*/
result = sub_10095DE0(a1: v8, a2: 105, a3: 0, (int)a4); /*0x1007cccd*/
break; /*0x1007cccd*/
default:
LABEL_34:
result = -1; /*0x1007cba5*/
break; /*0x1007cba5*/
}
}
else
{
LABEL_28:
result = -2; /*0x1007cb03*/
}
break; /*0x1007cba5*/
}
return result; /*0x1007c8e1*/
}
