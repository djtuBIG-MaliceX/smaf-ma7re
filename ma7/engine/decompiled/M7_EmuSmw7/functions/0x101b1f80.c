// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B1F80
// address: 0x101b1f80
// end: 0x101b23a6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B1F80(int a1, unsigned int a2, char a3, unsigned __int8 *a4)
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

v14 = 0; /*0x101b1f93*/
if ( byte_10787C4C != -2 ) /*0x101b1f9a*/
return -1; /*0x101b1fad*/
if ( a1 == 1 ) /*0x101b1fb3*/
{
v5 = 0; /*0x101b1fd3*/
}
else
{
if ( a1 != 13 ) /*0x101b1fb8*/
return -2; /*0x101b1fcb*/
v5 = 1; /*0x101b1fcc*/
}
if ( a2 >= 2 ) /*0x101b1fdc*/
return -2; /*0x101b1fe3*/
v6 = 10 * v5; /*0x101b1ffb*/
v7 = byte_10787C68[40 * v5 + a2]; /*0x101b1ffe*/
if ( v7 == 0 ) /*0x101b2007*/
return -1; /*0x101b200b*/
switch ( a3 ) /*0x101b2035*/
{
case 4: /*0x101b2035*/
case 5: /*0x101b2035*/
case 6: /*0x101b2035*/
case 15: /*0x101b2035*/
case 16: /*0x101b2035*/
case 32: /*0x101b2035*/
case 45: /*0x101b2035*/
goto LABEL_14;
default:
if ( a4 != nullptr ) /*0x101b203e*/
{
LABEL_14:
v8 = dword_105C9D70[2 * v5 + a2]; /*0x101b204a*/
switch ( a3 ) /*0x101b205e*/
{
case 0: /*0x101b205e*/
result = sub_101CB9A0(a1: v8, a2: 44, a3: *a4, a4: 0); /*0x101b211d*/
break; /*0x101b2135*/
case 1: /*0x101b205e*/
v11 = *a4; /*0x101b2195*/
if ( *a4 < 0x46u || v11 > 0x82u ) /*0x101b219f*/
goto LABEL_28; /*0x101b219f*/
result = sub_101CB9A0(a1: v8, a2: 41, a3: v11, a4: 0); /*0x101b21aa*/
break; /*0x101b21c2*/
case 2: /*0x101b205e*/
result = sub_101CB9A0(a1: v8, a2: 48, a3: (char)*a4, a4: 0); /*0x101b21e4*/
break; /*0x101b21fc*/
case 4: /*0x101b205e*/
result = sub_101CB9A0(a1: v8, a2: 43, a3: 0, a4: (int)&v14); /*0x101b2140*/
if ( result == 0 ) /*0x101b214a*/
result = v14; /*0x101b2150*/
break; /*0x101b2164*/
case 5: /*0x101b205e*/
sub_101CB9A0(a1: v8, a2: 5, a3: 0, a4: (int)&v14); /*0x101b2083*/
result = v14; /*0x101b2088*/
break; /*0x101b209f*/
case 6: /*0x101b205e*/
result = v7; /*0x101b2067*/
break; /*0x101b2078*/
case 10: /*0x101b205e*/
v15 = *(_WORD *)a4; /*0x101b20a3*/
v16 = a4[2]; /*0x101b20ab*/
v17 = a4[3]; /*0x101b20b2*/
v9 = *((_DWORD *)a4 + 2); /*0x101b20b9*/
v18 = *((_DWORD *)a4 + 1); /*0x101b20bc*/
v19 = v9; /*0x101b20ca*/
result = sub_101CB9A0(a1: v8, a2: 10, a3: 0, a4: (int)&v15); /*0x101b20ce*/
if ( result == 0 ) /*0x101b20d8*/
result = v20; /*0x101b20de*/
break; /*0x101b20f2*/
case 11: /*0x101b205e*/
result = sub_101CB9A0(a1: v8, a2: 11, a3: 0, (int)a4); /*0x101b20f9*/
break; /*0x101b2111*/
case 13: /*0x101b205e*/
result = sub_101CB9A0(a1: v8, a2: 53, a3: *(_DWORD *)a4, a4: 0); /*0x101b2209*/
break; /*0x101b2221*/
case 14: /*0x101b205e*/
result = sub_101CB9A0(a1: v8, a2: 46, a3: *a4, a4: 0); /*0x101b2284*/
break; /*0x101b229c*/
case 27: /*0x101b205e*/
v10 = *a4; /*0x101b2165*/
result = sub_101CB9A0(a1: v8, a2: 52, a3: v10, a4: 0); /*0x101b216e*/
if ( result == 0 ) /*0x101b2178*/
dword_10787C64[v6] = v10; /*0x101b217f*/
break; /*0x101b2194*/
case 31: /*0x101b205e*/
result = sub_101CB9A0(a1: v8, a2: 33, a3: *a4, a4: 0); /*0x101b222d*/
break; /*0x101b2245*/
case 32: /*0x101b205e*/
result = sub_101CB9A0(a1: v8, a2: 81, a3: 0, a4: (int)&v14); /*0x101b2250*/
if ( result == 0 ) /*0x101b225a*/
{
result = v14; /*0x101b225c*/
if ( v14 >= 0x10 ) /*0x101b2263*/
goto LABEL_34; /*0x101b2263*/
}
break; /*0x101b2263*/
case 40: /*0x101b205e*/
v12 = *(_DWORD *)a4; /*0x101b229d*/
if ( *(_DWORD *)a4 == 0 ) /*0x101b22a1*/
goto LABEL_28; /*0x101b22a1*/
if ( v12 > 6 ) /*0x101b22aa*/
goto LABEL_28; /*0x101b22aa*/
if ( *((_DWORD *)a4 + 1) > 1u ) /*0x101b22b4*/
goto LABEL_28; /*0x101b22b4*/
v13 = *((_DWORD *)a4 + 2); /*0x101b22ba*/
if ( v13 < 0xFA0 || v13 > 0xBB80 ) /*0x101b22cd*/
goto LABEL_28; /*0x101b22cd*/
dword_10787C6C[v6] = v12; /*0x101b22d3*/
dword_10787C70[v6] = *((_DWORD *)a4 + 1); /*0x101b22dc*/
dword_10787C74[v6] = *((_DWORD *)a4 + 2); /*0x101b22e6*/
result = 0; /*0x101b22ee*/
break; /*0x101b22fd*/
case 44: /*0x101b205e*/
result = sub_101CB9A0(a1: v8, a2: 113, a3: 0, (int)a4); /*0x101b2304*/
break; /*0x101b231c*/
case 45: /*0x101b205e*/
result = sub_101CB9A0(a1: v8, a2: 121, a3: 0, a4: 0); /*0x101b2324*/
break; /*0x101b233c*/
case 47: /*0x101b205e*/
result = sub_101CB9A0(a1: v8, a2: 39, a3: *(_DWORD *)a4, a4: 0); /*0x101b2349*/
break; /*0x101b2361*/
case 50: /*0x101b205e*/
result = sub_101CB9A0(a1: v8, a2: 104, a3: *(_DWORD *)a4, a4: 0); /*0x101b236e*/
break; /*0x101b2386*/
case 51: /*0x101b205e*/
result = sub_101CB9A0(a1: v8, a2: 105, a3: 0, (int)a4); /*0x101b238d*/
break; /*0x101b238d*/
default:
LABEL_34:
result = -1; /*0x101b2265*/
break; /*0x101b2265*/
}
}
else
{
LABEL_28:
result = -2; /*0x101b21c3*/
}
break; /*0x101b2265*/
}
return result; /*0x101b1fa1*/
}
