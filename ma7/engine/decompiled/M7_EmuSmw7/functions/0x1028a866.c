// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___strgtold12
// address: 0x1028a866
// end: 0x1028ac6a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl __strgtold12(int a1, char **a2, char *a3, int a4, int a5, int a6, int a7)
{
int v7; // eax
char *v8; // edi
char *v9; // esi
char v10; // cl
char v11; // bl
char *v12; // edi
char *v13; // ecx
int v14; // esi
int i; // eax
int v16; // eax
int v17; // eax
__int16 v18; // dx
int v19; // ebx
unsigned int v20; // esi
__int16 v21; // ax
int v23; // [esp-4h] [ebp-6Ch]
int v24; // [esp-4h] [ebp-6Ch]
int v25; // [esp+Ch] [ebp-5Ch]
int v26; // [esp+10h] [ebp-58h]
int v27; // [esp+14h] [ebp-54h]
__int16 v28; // [esp+18h] [ebp-50h]
int v29; // [esp+1Ch] [ebp-4Ch]
int v30; // [esp+20h] [ebp-48h]
int v31; // [esp+24h] [ebp-44h]
char *v32; // [esp+28h] [ebp-40h]
int v33; // [esp+2Ch] [ebp-3Ch]
unsigned int v34; // [esp+30h] [ebp-38h]
char *v35; // [esp+34h] [ebp-34h]
char v36[23]; // [esp+38h] [ebp-30h] BYREF
char v37; // [esp+4Fh] [ebp-19h]
_WORD v38[3]; // [esp+54h] [ebp-14h] BYREF
unsigned int v39; // [esp+5Ah] [ebp-Eh]
int v40; // [esp+5Eh] [ebp-Ah]

v7 = 0; /*0x1028a876*/
v8 = a3; /*0x1028a879*/
v9 = v36; /*0x1028a87c*/
v35 = v36; /*0x1028a87f*/
v28 = 0; /*0x1028a882*/
v29 = 1; /*0x1028a885*/
v34 = 0; /*0x1028a88c*/
v31 = 0; /*0x1028a88f*/
v26 = 0; /*0x1028a892*/
v25 = 0; /*0x1028a895*/
v27 = 0; /*0x1028a898*/
v33 = 0; /*0x1028a89b*/
v30 = 0; /*0x1028a89e*/
v32 = a3; /*0x1028a8a1*/
while ( 1 ) /*0x1028a8a4*/
{
v10 = *v8; /*0x1028a8a4*/
if ( *v8 != 32 && v10 != 9 && v10 != 10 && v10 != 13 ) /*0x1028a8b8*/
break; /*0x1028a8b8*/
++v8; /*0x1028a8ba*/
}
while ( 2 ) /*0x1028a8bd*/
{
v11 = *v8++; /*0x1028a8bd*/
switch ( v7 ) /*0x1028a8c9*/
{
case 0: /*0x1028a8c9*/
if ( v11 >= 49 && v11 <= 57 ) /*0x1028a8d8*/
goto LABEL_10; /*0x1028a8d8*/
if ( v11 == byte_107991F4 ) /*0x1028a8e7*/
goto LABEL_12; /*0x1028a8e7*/
switch ( v11 ) /*0x1028a8f6*/
{
case '+': /*0x1028a8f6*/
v28 = 0; /*0x1028a91a*/
v7 = 2; /*0x1028a920*/
continue; /*0x1028a921*/
case '-': /*0x1028a8f6*/
v7 = 2; /*0x1028a910*/
v28 = 0x8000; /*0x1028a911*/
continue; /*0x1028a918*/
case '0': /*0x1028a8f6*/
goto LABEL_36; /*0x1028a8ff*/
default:
break; /*0x1028a905*/
}
HIWORD(v35) = HIWORD(v9); /*0x1028a905*/
v12 = v8 - 1; /*0x1028a908*/
goto LABEL_72; /*0x1028a909*/
case 1: /*0x1028a8c9*/
v7 = 1; /*0x1028a925*/
v31 = 1; /*0x1028a929*/
if ( v11 >= 49 && v11 <= 57 ) /*0x1028a931*/
goto LABEL_10; /*0x1028a931*/
if ( v11 == byte_107991F4 ) /*0x1028a939*/
goto LABEL_22; /*0x1028a939*/
if ( v11 == 43 || v11 == 45 ) /*0x1028a94a*/
goto LABEL_31; /*0x1028a94a*/
if ( v11 == 48 ) /*0x1028a94f*/
continue; /*0x1028a94f*/
goto LABEL_26; /*0x1028a94f*/
case 2: /*0x1028a8c9*/
if ( v11 >= 49 && v11 <= 57 ) /*0x1028a98c*/
{
LABEL_10:
v23 = 3; /*0x1028a8da*/
LABEL_82:
v7 = v23; /*0x1028aafb*/
--v8; /*0x1028aafc*/
}
else
{
if ( v11 == byte_107991F4 ) /*0x1028a998*/
{
LABEL_12:
v24 = 5; /*0x1028a8e9*/
goto LABEL_90; /*0x1028a8eb*/
}
if ( v11 != 48 ) /*0x1028a9a1*/
{
LABEL_84:
v12 = v32; /*0x1028ab07*/
LABEL_71:
HIWORD(v35) = HIWORD(v9); /*0x1028aab6*/
goto LABEL_72; /*0x1028aab6*/
}
LABEL_36:
v7 = 1; /*0x1028a9a7*/
}
continue; /*0x1028a9aa*/
case 3: /*0x1028a8c9*/
v31 = 1; /*0x1028a9af*/
while ( isdigit(C: (unsigned __int8)v11) != 0 ) /*0x1028a9db*/
{
if ( v34 >= 0x19 ) /*0x1028a9bc*/
{
++v33; /*0x1028a9c9*/
}
else
{
++v34; /*0x1028a9be*/
*v9++ = v11 - 48; /*0x1028a9c4*/
}
v11 = *v8++; /*0x1028a9cc*/
}
if ( v11 != byte_107991F4 ) /*0x1028a9e3*/
goto LABEL_54; /*0x1028a9e3*/
LABEL_22:
v24 = 4; /*0x1028a93b*/
goto LABEL_90; /*0x1028a93d*/
case 4: /*0x1028a8c9*/
v31 = 1; /*0x1028a9f1*/
v26 = 1; /*0x1028a9f4*/
if ( v34 == 0 ) /*0x1028a9f7*/
{
while ( v11 == 48 ) /*0x1028aa04*/
{
--v33; /*0x1028a9fb*/
v11 = *v8++; /*0x1028a9fe*/
}
}
while ( isdigit(C: (unsigned __int8)v11) != 0 ) /*0x1028aa29*/
{
if ( v34 < 0x19 ) /*0x1028aa0c*/
{
++v34; /*0x1028aa0e*/
*v9++ = v11 - 48; /*0x1028aa14*/
--v33; /*0x1028aa17*/
}
v11 = *v8++; /*0x1028aa1a*/
}
LABEL_54:
if ( v11 == 43 || v11 == 45 ) /*0x1028aa37*/
{
LABEL_31:
--v8; /*0x1028a97c*/
v24 = 11; /*0x1028a97d*/
}
else
{
LABEL_26:
if ( v11 <= 67 || v11 > 69 && (v11 <= 99 || v11 > 101) ) /*0x1028a96f*/
{
LABEL_70:
v12 = v8 - 1; /*0x1028aab5*/
goto LABEL_71; /*0x1028aab5*/
}
v24 = 6; /*0x1028a975*/
}
goto LABEL_90; /*0x1028a977*/
case 5: /*0x1028a8c9*/
v26 = 1; /*0x1028aa46*/
if ( isdigit(C: (unsigned __int8)v11) == 0 ) /*0x1028aa55*/
goto LABEL_84; /*0x1028aa55*/
v23 = 4; /*0x1028aa5b*/
goto LABEL_82; /*0x1028aa5d*/
case 6: /*0x1028a8c9*/
v13 = v8 - 2; /*0x1028aa65*/
v32 = v8 - 2; /*0x1028aa68*/
if ( v11 >= 49 && v11 <= 57 ) /*0x1028aa70*/
goto LABEL_81; /*0x1028aa70*/
switch ( v11 ) /*0x1028aa7c*/
{
case '+': /*0x1028aa7c*/
goto LABEL_89; /*0x1028aa7c*/
case '-': /*0x1028aa7c*/
goto LABEL_88; /*0x1028aa84*/
case '0': /*0x1028aa7c*/
LABEL_64:
v24 = 8; /*0x1028aa93*/
goto LABEL_90; /*0x1028aa95*/
default:
goto LABEL_92; /*0x1028aa8d*/
}
case 7: /*0x1028a8c9*/
if ( v11 >= 49 && v11 <= 57 ) /*0x1028aaf7*/
goto LABEL_81; /*0x1028aaf7*/
if ( v11 != 48 ) /*0x1028ab05*/
goto LABEL_84; /*0x1028ab05*/
goto LABEL_64; /*0x1028ab05*/
case 8: /*0x1028a8c9*/
v25 = 1; /*0x1028aa9a*/
while ( v11 == 48 ) /*0x1028aaa9*/
v11 = *v8++; /*0x1028aaa3*/
if ( v11 < 49 || v11 > 57 ) /*0x1028aab3*/
goto LABEL_70; /*0x1028aab3*/
LABEL_81:
v23 = 9; /*0x1028aaf9*/
goto LABEL_82; /*0x1028aaf9*/
case 9: /*0x1028a8c9*/
v35 = v9; /*0x1028ab54*/
v25 = 1; /*0x1028ab57*/
v14 = 0; /*0x1028ab5e*/
while ( 2 ) /*0x1028ab83*/
{
if ( isdigit(C: (unsigned __int8)v11) != 0 ) /*0x1028ab83*/
{
v14 = v11 + 10 * v14 - 48; /*0x1028ab68*/
if ( v14 <= 5200 ) /*0x1028ab72*/
{
v11 = *v8++; /*0x1028ab74*/
continue; /*0x1028ab76*/
}
v14 = 5201; /*0x1028ab87*/
}
break;
}
v27 = v14; /*0x1028ab8c*/
for ( i = (unsigned __int8)v11; isdigit(C: i) != 0; i = (unsigned __int8)i ) /*0x1028ab8f*/
LOBYTE(i) = *v8++; /*0x1028ab94*/
v9 = v35; /*0x1028aba5*/
v12 = v8 - 1; /*0x1028aba8*/
goto LABEL_72; /*0x1028aba9*/
case 11: /*0x1028a8c9*/
if ( a7 == 0 ) /*0x1028ab10*/
{
v12 = v8 - 1; /*0x1028ab3b*/
goto LABEL_71; /*0x1028ab45*/
}
v13 = v8 - 1; /*0x1028ab18*/
v32 = v8 - 1; /*0x1028ab1b*/
if ( v11 == 43 ) /*0x1028ab1e*/
{
LABEL_89:
v24 = 7; /*0x1028ab30*/
LABEL_90:
v7 = v24; /*0x1028ab32*/
continue; /*0x1028ab33*/
}
if ( v11 == 45 ) /*0x1028ab22*/
{
LABEL_88:
v29 = -1; /*0x1028ab24*/
v7 = 7; /*0x1028ab2a*/
continue; /*0x1028ab2b*/
}
LABEL_92:
HIWORD(v35) = HIWORD(v9); /*0x1028ab4a*/
v12 = v13; /*0x1028ab4d*/
LABEL_72:
*a2 = v12; /*0x1028aab9*/
if ( v31 == 0 ) /*0x1028aac2*/
{
v30 = 4; /*0x1028ac18*/
LABEL_117:
v18 = 0; /*0x1028ac3f*/
v21 = 0; /*0x1028ac41*/
v20 = 0; /*0x1028ac43*/
v19 = 0; /*0x1028ac45*/
goto LABEL_118; /*0x1028ac45*/
}
if ( v34 > 0x18 ) /*0x1028aace*/
{
if ( v37 >= 5 ) /*0x1028aad4*/
++v37; /*0x1028aad6*/
--v9; /*0x1028aad9*/
++v33; /*0x1028aada*/
v34 = 24; /*0x1028aadd*/
}
if ( v34 == 0 ) /*0x1028aae4*/
goto LABEL_117; /*0x1028aae4*/
while ( *--v9 == 0 ) /*0x1028abb4*/
{
--v34; /*0x1028abae*/
++v33; /*0x1028abb1*/
}
__mtold12(a1: v36, a2: v34, a3: (int)v38); /*0x1028abc5*/
v16 = v27; /*0x1028abca*/
if ( v29 < 0 ) /*0x1028abd5*/
v16 = -v27; /*0x1028abd7*/
v17 = v33 + v16; /*0x1028abd9*/
if ( v25 == 0 ) /*0x1028abdf*/
v17 += a5; /*0x1028abe1*/
if ( v26 == 0 ) /*0x1028abe7*/
v17 -= a6; /*0x1028abe9*/
if ( v17 > 5200 ) /*0x1028abf1*/
{
v19 = 0; /*0x1028ac21*/
v21 = 0x7FFF; /*0x1028ac23*/
v20 = 0x80000000; /*0x1028ac28*/
v18 = 0; /*0x1028ac2d*/
v30 = 2; /*0x1028ac2f*/
goto LABEL_118; /*0x1028ac36*/
}
if ( v17 < -5200 ) /*0x1028abf8*/
{
v30 = 1; /*0x1028ac38*/
goto LABEL_117; /*0x1028ac38*/
}
__multtenpow12(a1: v38, a2: v17, a3: a4); /*0x1028ac02*/
v18 = v38[0]; /*0x1028ac07*/
v19 = *(_DWORD *)&v38[1]; /*0x1028ac0a*/
v20 = v39; /*0x1028ac0d*/
v21 = v40; /*0x1028ac10*/
LABEL_118:
*(_DWORD *)(a1 + 6) = v20; /*0x1028ac47*/
*(_DWORD *)(a1 + 2) = v19; /*0x1028ac51*/
*(_WORD *)(a1 + 10) = v28 | v21; /*0x1028ac54*/
*(_WORD *)a1 = v18; /*0x1028ac5b*/
return v30; /*0x1028ac4d*/
}
}
}
