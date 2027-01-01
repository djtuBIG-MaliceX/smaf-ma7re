// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _$I10_OUTPUT
// address: 0x1028ac9a
// end: 0x1028af28
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl $I10_OUTPUT(int a1, unsigned int a2, __int16 a3, int a4, char a5, int a6)
{
unsigned __int16 v6; // dx
int v7; // esi
int v8; // edi
int v9; // esi
int j; // esi
_BYTE *v11; // eax
_BYTE *v12; // ecx
bool v13; // zf
char *v14; // eax
char v15; // cl
char *v16; // eax
bool v17; // cc
char *v18; // ecx
char v19; // al
_BYTE *v21; // [esp+Ch] [ebp-30h]
int v22; // [esp+10h] [ebp-2Ch]
unsigned int v23[3]; // [esp+14h] [ebp-28h] BYREF
_BYTE v24[12]; // [esp+20h] [ebp-1Ch] BYREF
_WORD v25[6]; // [esp+2Ch] [ebp-10h] BYREF
int i; // [esp+4Ch] [ebp+10h]
int v27; // [esp+4Ch] [ebp+10h]

memset(v24, 204, 10); /*0x1028acc3*/
v24[10] = -5; /*0x1028aceb*/
v24[11] = 63; /*0x1028acef*/
v22 = 1; /*0x1028acf3*/
v6 = a3 & 0x7FFF; /*0x1028acfa*/
if ( a3 >= 0 ) /*0x1028acfc*/
*(_BYTE *)(a6 + 2) = 32; /*0x1028ad04*/
else
*(_BYTE *)(a6 + 2) = 45; /*0x1028acfe*/
if ( v6 != 0 || a2 != 0 || a1 != 0 ) /*0x1028ad17*/
{
if ( v6 == 0x7FFF ) /*0x1028ad20*/
{
*(_WORD *)a6 = 1; /*0x1028ad29*/
if ( (a2 != 0x80000000 || a1 != 0) && (a2 & 0x40000000) == 0 ) /*0x1028ad3c*/
{
strcpy(Destination: (char *)(a6 + 4), Source: "1#SNAN"); /*0x1028ad43*/
LABEL_22:
*(_BYTE *)(a6 + 3) = 6; /*0x1028ad94*/
return 0; /*0x1028ad98*/
}
if ( a3 < 0 && a2 == -1073741824 ) /*0x1028ad50*/
{
if ( a1 == 0 ) /*0x1028ad56*/
{
strcpy(Destination: (char *)(a6 + 4), Source: "1#IND"); /*0x1028ad5d*/
LABEL_19:
*(_BYTE *)(a6 + 3) = 5; /*0x1028ad77*/
return 0; /*0x1028af01*/
}
}
else if ( a2 == 0x80000000 && a1 == 0 ) /*0x1028ad67*/
{
strcpy(Destination: (char *)(a6 + 4), Source: "1#INF"); /*0x1028ad72*/
goto LABEL_19; /*0x1028ad72*/
}
strcpy(Destination: (char *)(a6 + 4), Source: "1#QNAN"); /*0x1028ad8f*/
goto LABEL_22; /*0x1028ad8f*/
}
v25[0] = 0; /*0x1028ada5*/
*(_DWORD *)&v25[1] = a1; /*0x1028adc2*/
v7 = (int)(77 * (HIBYTE(v6) + 2 * HIBYTE(a2)) + 19728 * v6 - 323162868) >> 16; /*0x1028adc5*/
v25[5] = a3 & 0x7FFF; /*0x1028add4*/
*(_DWORD *)&v25[3] = a2; /*0x1028add8*/
__multtenpow12(a1: v25, a2: -(__int16)v7, a3: 1); /*0x1028addb*/
if ( v25[5] >= 0x3FFFu ) /*0x1028ade9*/
{
LOWORD(v7) = v7 + 1; /*0x1028adf3*/
__ld12mul(a1: v25, a2: v24); /*0x1028adf4*/
}
v8 = a4; /*0x1028adff*/
*(_WORD *)a6 = v7; /*0x1028ae02*/
if ( (a5 & 1) == 0 || (v8 = (__int16)v7 + a4) > 0 ) /*0x1028ae0e*/
{
if ( v8 > 21 ) /*0x1028ae1c*/
v8 = 21; /*0x1028ae20*/
v9 = v25[5] - 16382; /*0x1028ae25*/
v25[5] = 0; /*0x1028ae2b*/
for ( i = 8; i != 0; --i ) /*0x1028ae30*/
__shl_12(a1: v25); /*0x1028ae3b*/
if ( v9 < 0 ) /*0x1028ae48*/
{
for ( j = (unsigned __int8)-(char)v9; j != 0; --j ) /*0x1028ae52*/
__shr_12(a1: (int *)v25); /*0x1028ae58*/
}
v11 = (_BYTE *)(a6 + 4); /*0x1028ae66*/
v21 = (_BYTE *)(a6 + 4); /*0x1028ae69*/
if ( v8 + 1 > 0 ) /*0x1028ae6c*/
{
v27 = v8 + 1; /*0x1028ae6e*/
do /*0x1028aeb9*/
{
*(_QWORD *)v23 = *(_QWORD *)v25; /*0x1028ae77*/
v23[2] = *(_DWORD *)&v25[4]; /*0x1028ae7d*/
__shl_12(a1: v25); /*0x1028ae7e*/
__shl_12(a1: v25); /*0x1028ae87*/
__add_12(a1: (unsigned int *)v25, a2: v23); /*0x1028ae94*/
__shl_12(a1: v25); /*0x1028ae9d*/
v12 = v21++; /*0x1028aea5*/
v13 = v27-- == 1; /*0x1028aeb0*/
*v12 = HIBYTE(v25[5]) + 48; /*0x1028aeb3*/
HIBYTE(v25[5]) = 0; /*0x1028aeb5*/
}
while ( !v13 ); /*0x1028aeb9*/
v11 = v21; /*0x1028aebb*/
}
v14 = v11 - 1; /*0x1028aebe*/
v15 = *v14; /*0x1028aebf*/
v16 = v14 - 1; /*0x1028aec1*/
v17 = v15 < 53; /*0x1028aec2*/
v18 = (char *)(a6 + 4); /*0x1028aec5*/
if ( v17 ) /*0x1028aec8*/
{
while ( v16 >= v18 && *v16 == 48 ) /*0x1028af05*/
--v16; /*0x1028af07*/
if ( v16 < v18 ) /*0x1028af0e*/
{
*v18 = 48; /*0x1028af10*/
goto LABEL_54; /*0x1028af10*/
}
}
else
{
while ( v16 >= v18 && *v16 == 57 ) /*0x1028aecf*/
*v16-- = 48; /*0x1028aed1*/
if ( v16 < v18 ) /*0x1028aedb*/
{
++v16; /*0x1028aedd*/
++*(_WORD *)a6; /*0x1028aede*/
}
++*v16; /*0x1028aee1*/
}
v19 = (_BYTE)v16 - a6 - 3; /*0x1028aee5*/
*(_BYTE *)(a6 + 3) = v19; /*0x1028aee7*/
*(_BYTE *)(v19 + a6 + 4) = 0; /*0x1028aeed*/
return v22; /*0x1028aeed*/
}
}
*(_BYTE *)(a6 + 4) = 48; /*0x1028ae10*/
LABEL_54:
*(_WORD *)a6 = 0; /*0x1028af13*/
*(_BYTE *)(a6 + 2) = 32; /*0x1028af19*/
*(_BYTE *)(a6 + 3) = 1; /*0x1028af1d*/
*(_BYTE *)(a6 + 5) = 0; /*0x1028af21*/
return 1; /*0x1028aef5*/
}
