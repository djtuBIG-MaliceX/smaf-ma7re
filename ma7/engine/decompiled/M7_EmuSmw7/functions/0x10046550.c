// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10046550
// address: 0x10046550
// end: 0x10046a10
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10046550(int a1, int a2, unsigned int a3, __int16 *a4)
{
int result; // eax
int v5; // esi
__int16 *v6; // esi
int v7; // ecx
int v8; // edx
unsigned int v9; // ecx
__int16 *v10; // ebx
char *v11; // edi
int v12; // edx
__int16 v13; // ax
char v14; // cl
char v15; // al
unsigned __int8 v16; // al
unsigned __int8 v17; // al
_BYTE *v18; // edx
char v19; // cl
int i; // esi
unsigned __int8 v21; // al
_BYTE *v22; // esi
_DWORD *v23; // eax
int v24; // [esp+8h] [ebp-20h] BYREF
_DWORD v25[4]; // [esp+Ch] [ebp-1Ch] BYREF
__int16 v26; // [esp+1Ch] [ebp-Ch]
char v27; // [esp+1Eh] [ebp-Ah]
char v28; // [esp+1Fh] [ebp-9h]
char *v29; // [esp+20h] [ebp-8h]
int v30; // [esp+24h] [ebp-4h]

if ( a1 == 0 ) /*0x1004655d*/
return -2; /*0x10046569*/
v5 = *(_DWORD *)(a1 + 4); /*0x1004656b*/
if ( v5 == 0 ) /*0x10046570*/
return -2; /*0x1004657d*/
switch ( a2 ) /*0x10046597*/
{
case 5: /*0x10046597*/
*(_DWORD *)a4 = *(_DWORD *)(v5 + 28) * *(_DWORD *)(v5 + 36); /*0x100465ab*/
return 0; /*0x100465b3*/
case 10: /*0x10046597*/
if ( *(_DWORD *)(v5 + 12) == 0 ) /*0x10046641*/
return -2; /*0x10046641*/
v10 = a4; /*0x10046647*/
v11 = *((char **)a4 + 1); /*0x1004664b*/
if ( v11 == nullptr ) /*0x10046650*/
return -2; /*0x10046650*/
v12 = *((_DWORD *)a4 + 2); /*0x10046656*/
if ( v12 == 0 ) /*0x1004665b*/
return -2; /*0x100468b3*/
v25[0] = *(_DWORD *)(v5 + 44); /*0x10046664*/
v25[1] = *(_DWORD *)(v5 + 48); /*0x1004666b*/
v25[2] = *(_DWORD *)(v5 + 52); /*0x10046672*/
v13 = *a4; /*0x10046679*/
v25[3] = *(_DWORD *)(v5 + 56); /*0x1004667c*/
v14 = *((_BYTE *)a4 + 2); /*0x10046680*/
v26 = v13; /*0x10046686*/
v15 = *((_BYTE *)a4 + 3); /*0x1004668b*/
v27 = v14; /*0x1004668e*/
v28 = v15; /*0x10046692*/
v29 = v11; /*0x10046696*/
v30 = v12; /*0x1004669a*/
if ( v14 != 76 ) /*0x1004669e*/
{
switch ( v14 ) /*0x10046702*/
{
case 'V': /*0x10046702*/
if ( v15 == 66 ) /*0x10046706*/
{
if ( *(_DWORD *)(v5 + 28) == 0 ) /*0x10046711*/
return -1; /*0x10046711*/
*v11 = 0; /*0x10046713*/
v17 = 0; /*0x10046716*/
while ( *(_BYTE *)(32 * v17 + v5 + 8608) != 1 ) /*0x1004672e*/
{
if ( ++v17 >= 0x20u ) /*0x10046738*/
{
*((_DWORD *)v10 + 3) = 1; /*0x1004673a*/
return 0; /*0x1004674a*/
}
}
LABEL_61:
*v29 = 1; /*0x1004686b*/
*((_DWORD *)v10 + 3) = 1; /*0x10046872*/
return 0; /*0x10046882*/
}
break;
case 'K': /*0x10046702*/
if ( v15 == 67 ) /*0x10046752*/
{
if ( *(_DWORD *)(v5 + 28) == 0 ) /*0x1004675d*/
return -1; /*0x1004675d*/
*v11 = sub_10045AD0(a1); /*0x1004676a*/
*((_DWORD *)v10 + 3) = 1; /*0x1004676c*/
return 0; /*0x1004677c*/
}
break; /*0x10046752*/
case 'H': /*0x10046702*/
if ( v15 == 86 ) /*0x10046784*/
{
result = sub_10067940(a1: v25); /*0x1004678f*/
if ( result <= 0 ) /*0x10046799*/
{
if ( *(_BYTE *)(v5 + 7282) == 16 ) /*0x100467a2*/
{
*((_DWORD *)v10 + 3) = 0; /*0x100467bb*/
return -21; /*0x100467c5*/
}
else
{
**((_BYTE **)v10 + 1) = 16; /*0x100467a7*/
*((_DWORD *)v10 + 3) = 1; /*0x100467aa*/
return 0; /*0x100467b4*/
}
}
LABEL_44:
*((_DWORD *)v10 + 3) = result; /*0x100467cf*/
return 0; /*0x100467db*/
}
break;
case '3': /*0x10046702*/
if ( v15 == 68 ) /*0x100467e3*/
{
if ( *(_DWORD *)(v5 + 28) == 0 ) /*0x100467ee*/
return -1; /*0x100467ee*/
v18 = (_BYTE *)(v5 + 7284); /*0x100467f4*/
v19 = 0; /*0x100467fa*/
for ( i = 32; i != 0; --i ) /*0x100467fc*/
{
switch ( *v18 ) /*0x1004680c*/
{
case 2: /*0x1004680c*/
v19 |= 1u; /*0x10046813*/
break; /*0x10046816*/
case 3: /*0x1004680c*/
v19 |= 2u; /*0x10046818*/
break; /*0x1004681b*/
case 4: /*0x1004680c*/
v19 |= 4u; /*0x1004681d*/
break; /*0x10046820*/
case 5: /*0x1004680c*/
v19 |= 8u; /*0x10046822*/
break; /*0x10046822*/
default:
break;
}
++v18; /*0x10046825*/
}
*v11 = v19; /*0x10046829*/
*((_DWORD *)v10 + 3) = 1; /*0x1004682b*/
return 0; /*0x1004683b*/
}
break; /*0x100467e3*/
default:
if ( v14 == 70 && v15 == 88 ) /*0x10046843*/
{
if ( *(_DWORD *)(v5 + 28) == 0 ) /*0x1004684a*/
return -1; /*0x1004684a*/
*v11 = 0; /*0x10046850*/
if ( *(_DWORD *)(v5 + 7320) == 0 && *(_DWORD *)(v5 + 7332) == 0 ) /*0x10046865*/
{
LABEL_25:
*((_DWORD *)v10 + 3) = 1; /*0x100466d6*/
return 0; /*0x100466e6*/
}
goto LABEL_61; /*0x10046865*/
}
break;
}
LABEL_62:
result = sub_10067940(a1: v25); /*0x10046883*/
if ( result <= 0 ) /*0x10046892*/
{
*((_DWORD *)v10 + 3) = 0; /*0x10046898*/
return result; /*0x100468a6*/
}
goto LABEL_44; /*0x10046892*/
}
if ( v15 != 68 ) /*0x100466a2*/
goto LABEL_62; /*0x100466a2*/
if ( *(_DWORD *)(v5 + 28) == 0 ) /*0x100466ad*/
return -1; /*0x100466b9*/
*v11 = 0; /*0x100466ba*/
v16 = 0; /*0x100466bd*/
while ( (*(_BYTE *)(32 * v16 + v5 + 8607) & 7) == 0 ) /*0x100466ce*/
{
if ( ++v16 >= 0x20u ) /*0x100466d4*/
goto LABEL_25; /*0x100466d4*/
}
*v29 = 1; /*0x100466eb*/
*((_DWORD *)v10 + 3) = 1; /*0x100466ee*/
return 0; /*0x1004655f*/
case 11: /*0x10046597*/
v6 = a4; /*0x100465b4*/
result = sub_101EBBC0(&a1, a2: &v24); /*0x100465d6*/
if ( result >= 0 ) /*0x100465e0*/
{
v7 = v24; /*0x100465f3*/
*((_DWORD *)v6 + 1) = a1; /*0x100465f7*/
*((_DWORD *)v6 + 2) = v7; /*0x100465fa*/
return 0; /*0x100465ff*/
}
else
{
*((_DWORD *)v6 + 1) = 0; /*0x100465e2*/
*((_DWORD *)v6 + 2) = 0; /*0x100465e5*/
}
return result; /*0x100465ee*/
case 53: /*0x10046597*/
v8 = *(_DWORD *)(v5 + 28); /*0x1004660c*/
if ( a3 != 0 ) /*0x1004660f*/
{
v9 = *(_DWORD *)(v5 + 36); /*0x10046620*/
if ( a3 <= v9 * v8 ) /*0x10046628*/
*(_DWORD *)(v5 + 3124) = a3 / v9; /*0x1004662e*/
return 0; /*0x10046636*/
}
else
{
*(_DWORD *)(v5 + 3124) = v8; /*0x10046611*/
return 0; /*0x10046619*/
}
case 81: /*0x10046597*/
if ( a4 == nullptr ) /*0x100468ba*/
return -2; /*0x100468ba*/
v21 = *(_BYTE *)(v5 + 7282); /*0x100468c0*/
if ( v21 >= 0x10u ) /*0x100468c8*/
return -25; /*0x100468cc*/
*(_DWORD *)a4 = v21; /*0x100468db*/
return 0; /*0x100468d5*/
case 256: /*0x10046597*/
if ( a3 >= 0x400 ) /*0x100468ed*/
return -1; /*0x100468ed*/
v22 = *(_BYTE **)(v5 + 4 * a3 + 3152); /*0x100468f3*/
if ( v22 == nullptr ) /*0x100468fc*/
return -1; /*0x100468fc*/
v23 = a4; /*0x10046906*/
*(_DWORD *)a4 = *v22 & 0x7F; /*0x1004690f*/
v23[4] = (v22[4] & 0x7F) + (((v22[3] & 0x7F) + (((v22[2] & 0x7F) + ((v22[1] & 0x7F) << 7)) << 7)) << 7); /*0x10046940*/
v23[2] = 3 * ((v22[5] & 0x7F) - 64); /*0x1004694f*/
v23[3] = 3 * ((v22[6] & 0x7F) - 64); /*0x10046962*/
v23[1] = (v22[10] & 0x7F) + (((v22[9] & 0x7F) + (((v22[8] & 0x7F) + ((v22[7] & 0x7F) << 7)) << 7)) << 7); /*0x10046995*/
return 0; /*0x1004699d*/
case 257: /*0x10046597*/
if ( (unsigned __int8)a3 > 0x1Fu ) /*0x100469ae*/
{
if ( (unsigned __int8)a3 < 0x40u /*0x100469f1*/
|| (unsigned __int8)a3 > 0x5Fu
|| (unsigned __int8)a3 - 64 > *(unsigned __int8 *)(v5 + 7336) - 1 )
{
return -1; /*0x100469f1*/
}
*(_DWORD *)a4 = *(_DWORD *)(v5 + 7332) + 32 * ((unsigned __int8)a3 - 64); /*0x10046a07*/
return 0; /*0x10046a09*/
}
else
{
if ( (unsigned __int8)a3 > *(unsigned __int8 *)(v5 + 7324) - 1 ) /*0x100469bd*/
return -1; /*0x100469bd*/
*(_DWORD *)a4 = *(_DWORD *)(v5 + 7320) + 32 * (unsigned __int8)a3; /*0x100469d0*/
return 0; /*0x100469d2*/
}
default:
return -1; /*0x100469a7*/
}
}
