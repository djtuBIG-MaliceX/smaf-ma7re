// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F0480
// address: 0x101f0480
// end: 0x101f0690
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101F0480@<eax>(__int16 a1@<ax>, int a2@<edx>, __int16 a3@<cx>, _BYTE *a4, int a5, int a6)
{
int v6; // edx
char v8; // al
int v9; // esi
int v10; // edx
bool v11; // zf
unsigned __int8 v12; // bl
int v13; // edi
int v14; // eax
char v15; // al
int v16; // ecx
int v17; // [esp+Ch] [ebp-8h]
unsigned __int16 v18; // [esp+10h] [ebp-4h]

switch ( a5 )
{
case 11:
sub_1017F060(result: a6, a2, a3, (int)a4, a5: a1); /*0x101f067a*/
return dword_10664DF0[a5]; /*0x101f0682*/
case 12:
v8 = a1 & 0x7F; /*0x101f04e8*/
v9 = (int)&a4[16 * a6 + 1304]; /*0x101f04ea*/
v10 = 26 * a6 + a2; /*0x101f04f1*/
*(_BYTE *)(v9 + 4) = v8; /*0x101f04f3*/
*(_BYTE *)(v10 + 11) = v8; /*0x101f04f6*/
v11 = *(_WORD *)v9 == 30982; /*0x101f04fc*/
v17 = v10; /*0x101f0500*/
*(_WORD *)(v9 + 2) = *(_WORD *)v9; /*0x101f0504*/
if ( v11 && a4[16 * a6 + 1308] == 124 ) /*0x101f050e*/
{
if ( a4[16 * a6 + 1313] == 0 ) /*0x101f0515*/
{
a4[2963] = 1; /*0x101f0519*/
a4[16 * a6 + 1313] = 1; /*0x101f051f*/
}
}
else if ( a4[2963] == 1 && a4[16 * a6 + 1313] == 1 ) /*0x101f0531*/
{
a4[16 * a6 + 1313] = 0; /*0x101f0533*/
}
v12 = a4[16 * a6 + 1308]; /*0x101f053d*/
v13 = (int)&a4[1284 * ((*(_WORD *)v9 & 0xFF00) == 30720) + 2964]; /*0x101f055c*/
v18 = *(_WORD *)v9; /*0x101f0564*/
v14 = sub_100B09C0(a1: v12, a2: v13, a3: *(_WORD *)v9); /*0x101f0568*/
if ( v14 >= 0 )
{
v16 = 5 * v14; /*0x101f0643*/
v15 = *(_BYTE *)(v13 + 10 * v14 + 4); /*0x101f0646*/
*(_BYTE *)(v17 + 11) = *(_BYTE *)(v13 + 2 * v16 + 6); /*0x101f0655*/
}
else if ( v18 == 5120 )
{
v15 = -113; /*0x101f063f*/
}
else
{
switch ( HIBYTE(v18) )
{
case 'x':
if ( v12 >= 0xAu || a4[2960] != 1 ) /*0x101f05b4*/
goto LABEL_31; /*0x101f05b4*/
v15 = v12 - 127; /*0x101f05b9*/
break; /*0x101f05bb*/
case 'y':
if ( v18 == 30982 && v12 == 124 ) /*0x101f05ca*/
{
v15 = 6; /*0x101f05cc*/
}
else
{
if ( (unsigned __int8)v18 >= 0xAu || a4[2960] != 1 ) /*0x101f05e9*/
goto LABEL_27; /*0x101f05e9*/
v15 = *(_BYTE *)v9 + 1; /*0x101f05ed*/
}
break; /*0x101f05ce*/
case '|':
if ( (unsigned __int8)v18 < 0xAu && a4[2959] == 1 ) /*0x101f0607*/
v15 = *(_BYTE *)v9 + 1; /*0x101f060b*/
else
LABEL_27:
v15 = 0; /*0x101f060f*/
break; /*0x101f060d*/
case '}':
if ( v12 < 0xAu && a4[2959] == 1 ) /*0x101f0623*/
v15 = v12 - 127; /*0x101f0628*/
else
LABEL_31:
v15 = 0x80; /*0x101f062c*/
break; /*0x101f062a*/
default:
v15 = a6 != 9 ? 0 : 0x80;
break; /*0x101f063d*/
}
}
*(_BYTE *)(v17 + 10) = v15; /*0x101f065e*/
return 1; /*0x101f04c9*/
case 14:
v6 = 26 * a6 + a2; /*0x101f04b9*/
*(_WORD *)(v6 + 28) = (a1 & 0x7F) + ((a3 & 0x7F) << 7); /*0x101f04be*/
*(_BYTE *)(v6 + 17) = a4[16 * a6 + 1318]; /*0x101f04ca*/
return 2; /*0x101f04d9*/
default:
return dword_10664DF0[a5]; /*0x101f049f*/
}
}
