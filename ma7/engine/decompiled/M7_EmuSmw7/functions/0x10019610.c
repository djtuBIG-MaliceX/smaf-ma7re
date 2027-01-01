// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10019610
// address: 0x10019610
// end: 0x1001977d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10019610(int a1, int a2, int a3, int a4, unsigned int a5)
{
int v5; // ecx
int v6; // eax
_DWORD *v7; // esi
unsigned int v8; // ecx
int v9; // edi
unsigned int v10; // ebx
int result; // eax
int v12; // edx
unsigned int v13; // ecx

if ( a1 == 0 ) /*0x10019617*/
return -2; /*0x10019617*/
if ( a4 == 0 ) /*0x10019623*/
return -2; /*0x10019623*/
if ( a5 == 0 ) /*0x1001962f*/
return -2; /*0x1001962f*/
v5 = *(unsigned __int8 *)(a1 + 1); /*0x10019637*/
v6 = (unsigned __int8)*(_DWORD *)a1; /*0x1001963b*/
if ( *(_BYTE *)(a1 + 1) != 0 && v5 != 1 ) /*0x10019647*/
return -2; /*0x10019776*/
v7 = (_DWORD *)(dword_107CBBA0 + 552 * (unsigned __int8)byte_10295B20[4 * v5 + v6]); /*0x10019667*/
v8 = v7[1]; /*0x1001966c*/
v9 = *v7; /*0x10019670*/
switch ( a3 ) /*0x10019678*/
{
case 0: /*0x10019678*/
v10 = a5; /*0x10019681*/
if ( v8 < a5 ) /*0x10019683*/
goto LABEL_8; /*0x10019683*/
result = sub_1004E0B0(a1: v6, a2, a3: *v7); /*0x10019696*/
if ( result >= 0 ) /*0x100196a0*/
{
result = sub_100247B0(a1: v9, a2: a4, a3: a5); /*0x100196a9*/
goto LABEL_12; /*0x100196a9*/
}
break; /*0x100196a9*/
case 1: /*0x10019678*/
v10 = 7 * (a5 >> 3); /*0x100196d5*/
if ( (a5 & 7) != 0 ) /*0x100196db*/
v10 = v10 + (a5 & 7) - 1; /*0x100196dd*/
if ( v8 < v10 ) /*0x100196e3*/
goto LABEL_8; /*0x100196e3*/
result = sub_1004E0B0(a1: v6, a2, a3: *v7); /*0x100196ec*/
if ( result >= 0 ) /*0x100196f6*/
{
result = sub_10024BD0(a1: v9, a2: a4, a3: a5); /*0x100196ff*/
goto LABEL_12; /*0x10019704*/
}
break; /*0x10019704*/
case 2: /*0x10019678*/
v10 = 2 * a5; /*0x10019706*/
if ( v8 < 2 * a5 ) /*0x1001970c*/
goto LABEL_8; /*0x1001970c*/
result = sub_1004E0B0(a1: v6, a2, a3: *v7); /*0x10019719*/
if ( result >= 0 ) /*0x10019723*/
{
result = sub_100248E0(a1: v9, a2: a4, a3: a5); /*0x10019730*/
goto LABEL_12; /*0x10019735*/
}
break; /*0x10019735*/
case 4: /*0x10019678*/
v10 = 2 * a5; /*0x1001973a*/
if ( v8 < 2 * a5 ) /*0x10019740*/
{
LABEL_8:
result = -3; /*0x10019685*/
}
else
{
result = sub_1004E0B0(a1: v6, a2, a3: *v7); /*0x1001974d*/
if ( result >= 0 ) /*0x10019757*/
{
result = sub_10024A60(a1: v9, a2: a4, a3: a5); /*0x10019764*/
LABEL_12:
if ( result >= 0 ) /*0x100196b3*/
{
v12 = v7[1]; /*0x100196b7*/
v13 = (v10 + 1) & 0xFFFFFFFE; /*0x100196bd*/
*v7 += v13; /*0x100196c2*/
v7[1] = v12 - v13; /*0x100196c7*/
}
}
}
break; /*0x100196cd*/
default:
result = -1; /*0x10019771*/
break; /*0x10019775*/
}
return result; /*0x1001968d*/
}
