// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017F7A0
// address: 0x1017f7a0
// end: 0x1017f9f7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1017F7A0(int a1, int a2, int a3, int a4)
{
int result; // eax
int v5; // esi
int v6; // ebp
int v7; // edi
int v8; // eax
_BYTE *v9; // ecx
int v10; // eax
_BYTE v11[392]; // [esp+0h] [ebp-188h] BYREF

if ( a1 == 0 ) /*0x1017f7ac*/
return -2; /*0x1017f7ae*/
v5 = *(_DWORD *)(a1 + 4); /*0x1017f7bb*/
if ( v5 == 0 ) /*0x1017f7c0*/
return -2; /*0x1017f7c2*/
if ( a2 != 53 && a4 == 0 ) /*0x1017f7e5*/
return -2; /*0x1017f7e8*/
if ( a2 == 5 ) /*0x1017f7f8*/
{
*(_DWORD *)a4 = *(int *)(v5 + 52) >> 10; /*0x1017f800*/
return 0; /*0x1017f803*/
}
else if ( a2 == 10 ) /*0x1017f810*/
{
return sub_101EF1A0(a1: a4); /*0x1017f816*/
}
else if ( *(_BYTE *)v5 == 1 ) /*0x1017f827*/
{
v6 = 0; /*0x1017f839*/
switch ( a2 ) /*0x1017f84c*/
{
case '2': /*0x1017f84c*/
*(_BYTE *)(v5 + 2833) = *(_BYTE *)a4; /*0x1017f9a0*/
*(_BYTE *)(v5 + 2834) = *(_BYTE *)(a4 + 1); /*0x1017f9ad*/
result = 0; /*0x1017f9a9*/
break; /*0x1017f9ba*/
case '3': /*0x1017f84c*/
result = sub_10254850(a1: a4); /*0x1017f927*/
break; /*0x1017f938*/
case '5': /*0x1017f84c*/
v10 = a3 << 10; /*0x1017f940*/
if ( a3 << 10 != 0 ) /*0x1017f945*/
{
if ( v10 >= *(_DWORD *)(v5 + 56) ) /*0x1017f95e*/
goto LABEL_31; /*0x1017f95e*/
*(_DWORD *)(v5 + 56) = v10; /*0x1017f965*/
result = 0; /*0x1017f968*/
}
else
{
*(_DWORD *)(v5 + 56) = *(_DWORD *)(v5 + 52) + 1; /*0x1017f950*/
result = 0; /*0x1017f94b*/
}
break; /*0x1017f95a*/
case '6': /*0x1017f84c*/
v7 = a3 & 0xF; /*0x1017f85c*/
sub_102548B0(a1: 0); /*0x1017f869*/
v6 = sub_10182850(a1: v11, a2: a3, a3: a4); /*0x1017f87a*/
if ( v6 != 0 ) /*0x1017f881*/
goto LABEL_31; /*0x1017f881*/
if ( (a3 & 0xF0) == 0xC0 ) /*0x1017f899*/
{
*(_BYTE *)(16 * v7 + v5 + 1308) = BYTE1(a3) & 0x7F; /*0x1017f8a3*/
}
else
{
v8 = 16 * v7 + v5 + 1304; /*0x1017f8bc*/
v9 = &v11[24 * v7 + 8]; /*0x1017f8cb*/
*(_WORD *)v8 = *(_WORD *)&v11[24 * v7 + 16]; /*0x1017f8cf*/
*(_BYTE *)(v8 + 5) = *v9; /*0x1017f8d4*/
*(_BYTE *)(v8 + 6) = v9[4]; /*0x1017f8da*/
*(_WORD *)(v8 + 10) = *((_WORD *)v9 + 6); /*0x1017f8e1*/
*(_WORD *)(v8 + 12) = *((_WORD *)v9 + 8); /*0x1017f8ea*/
}
result = 0; /*0x1017f8ab*/
break; /*0x1017f8b6*/
case '7': /*0x1017f84c*/
v6 = sub_1017EFA0(a1, a2: (int **)a4); /*0x1017f901*/
if ( v6 >= 0 ) /*0x1017f908*/
goto LABEL_31; /*0x1017f908*/
sub_102572E0(); /*0x1017f913*/
result = v6; /*0x1017f919*/
break; /*0x1017f924*/
case '@': /*0x1017f84c*/
result = sub_1017F530(a1: (unsigned __int8 *)a4, a2: a1); /*0x1017f9bd*/
break; /*0x1017f9ce*/
case 'A': /*0x1017f84c*/
result = sub_1017F580(a1: (unsigned int *)a4, a2: a1); /*0x1017f9d2*/
break; /*0x1017f9e6*/
default:
v6 = -1; /*0x1017f9e7*/
LABEL_31:
result = v6; /*0x1017f9ea*/
break; /*0x1017f9eb*/
}
}
else
{
return -1; /*0x1017f82a*/
}
return result; /*0x1017f7b3*/
}
