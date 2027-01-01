// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010A910
// address: 0x1010a910
// end: 0x1010ab9f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1010A910@<eax>(int a1@<edx>, int a2@<ebx>, int a3, int a4)
{
_DWORD *v4; // ebp
int v5; // edi
unsigned int v6; // edi
int v7; // esi
int v8; // eax
unsigned __int8 v9; // dl
int v10; // ecx
int result; // eax
int v12; // esi
int v13; // edi
int v14; // eax
unsigned int v15; // eax
int v16; // edi
int v17; // eax
int v18; // esi
bool v19; // zf
int v20; // [esp+Ch] [ebp-Ch] BYREF
unsigned int v21; // [esp+10h] [ebp-8h]
unsigned int v22; // [esp+14h] [ebp-4h]

v4 = (_DWORD *)a4; /*0x1010a914*/
*(_DWORD *)(a4 + 20) = 0; /*0x1010a929*/
v4[6] = 0; /*0x1010a92c*/
v4[7] = 0; /*0x1010a92f*/
v4[8] = 0; /*0x1010a932*/
a4 = 255; /*0x1010a935*/
v5 = sub_1020D680(a1: a2, a2: a1, a3: 0, &a4, a5: &v20); /*0x1010a942*/
if ( v5 < 0 ) /*0x1010a949*/
return -16; /*0x1010a949*/
if ( a4 != 0 ) /*0x1010a953*/
return -16; /*0x1010a953*/
v6 = v5 + 8; /*0x1010a95d*/
v22 = v6; /*0x1010a967*/
if ( a3 != 2 ) /*0x1010a96b*/
{
v7 = *(unsigned __int8 *)(v6 + a2 - 1) + (*(unsigned __int8 *)(v6 + a2 - 2) << 8); /*0x1010a97c*/
if ( v7 != (unsigned __int16)sub_10135CE0(a1: v6, a2) ) /*0x1010a98b*/
return -16; /*0x1010a98b*/
}
v8 = sub_1020D680(a1: a2 + 8, a2: v6 - 8, a3: 1, &a4, a5: &v20); /*0x1010a9aa*/
if ( v8 < 5 || a4 != 1 ) /*0x1010a9c0*/
return -16; /*0x1010ab95*/
v9 = *(_BYTE *)(a2 + 17); /*0x1010a9c6*/
v10 = v9 & 0xF0; /*0x1010a9cc*/
v21 = v9; /*0x1010a9d2*/
if ( (v9 & 0xF0) == 0 || v10 == 16 || v10 == 32 )
{
LABEL_18:
v4[3] = 2; /*0x1010aa30*/
LABEL_19:
v12 = v8 + 16; /*0x1010aa33*/
v4[6] = v8; /*0x1010aa3e*/
v4[5] = a2 + 16; /*0x1010aa41*/
v13 = v8 + 16 + a2; /*0x1010aa52*/
v14 = sub_1020D680(a1: v13, a2: v22 - (v8 + 16), a3: 2, &a4, a5: &v20); /*0x1010aa56*/
if ( a4 == 2 && v14 >= 12 && v21 >= 0x30 ) /*0x1010aa71*/
{
v4[7] = v13 + 8; /*0x1010aa76*/
v4[8] = v14; /*0x1010aa79*/
}
v15 = 0; /*0x1010aa80*/
v16 = 0; /*0x1010aa85*/
v21 = 0; /*0x1010aa89*/
if ( v22 <= v12 + 10 ) /*0x1010aa8d*/
{
LABEL_40:
if ( a3 == 1 ) /*0x1010ab19*/
return 0; /*0x1010ab1d*/
if ( v16 == 0 ) /*0x1010ab3e*/
return -22; /*0x1010ab42*/
switch ( v4[3] ) /*0x1010ab57*/
{
case 2: /*0x1010ab57*/
result = sub_10247490(a1: v15, a2: v4); /*0x1010ab60*/
break; /*0x1010ab6e*/
case 3: /*0x1010ab57*/
result = sub_10171990(a1: v16, a2: v15, a3: v4); /*0x1010ab72*/
break; /*0x1010ab80*/
case 5: /*0x1010ab57*/
case 7: /*0x1010ab57*/
result = sub_10247580(a1: v4); /*0x1010ab84*/
break; /*0x1010ab92*/
default:
return -16;
}
return result; /*0x1010ab23*/
}
while ( 1 )
{
v17 = sub_1020D680(a1: v12 + a2, a2: v22 - v12, a3: 2, &a4, a5: &v20); /*0x1010aaaa*/
if ( v17 < 0 )
return v17 != -1 ? -19 : -16;
v18 = v12 + 8; /*0x1010aaba*/
if ( a4 == 3 ) /*0x1010aac0*/
{
switch ( v20 ) /*0x1010aada*/
{
case 5: /*0x1010aada*/
v19 = v4[3] == 3; /*0x1010aadc*/
goto LABEL_35; /*0x1010aae0*/
case 6: /*0x1010aada*/
v19 = v4[3] == 5; /*0x1010aae7*/
goto LABEL_35; /*0x1010aaeb*/
case 7: /*0x1010aada*/
v19 = v4[3] == 7; /*0x1010aaf2*/
goto LABEL_35; /*0x1010aaf2*/
default:
break; /*0x1010aada*/
}
}
else if ( a4 == 4 && v20 == 0 ) /*0x1010aacb*/
{
v19 = v4[3] == 2; /*0x1010aacd*/
LABEL_35:
if ( v19 && v16 == 0 ) /*0x1010aafa*/
{
v16 = v18 + a2; /*0x1010aafc*/
v21 = v17; /*0x1010aaff*/
}
}
v12 = v17 + v18; /*0x1010ab03*/
if ( v22 <= v12 + 10 ) /*0x1010ab0e*/
{
v15 = v21; /*0x1010ab10*/
goto LABEL_40; /*0x1010ab10*/
}
}
}
if ( v10 == 48 || v10 == 64 || v10 == 80 ) /*0x1010a9ef*/
{
switch ( v9 & 0xF ) /*0x1010aa02*/
{
case 0: /*0x1010aa02*/
case 1: /*0x1010aa02*/
goto LABEL_18;
case 2: /*0x1010aa02*/
case 3: /*0x1010aa02*/
v4[3] = 3; /*0x1010aa09*/
goto LABEL_19; /*0x1010aa10*/
case 4: /*0x1010aa02*/
case 5: /*0x1010aa02*/
case 6: /*0x1010aa02*/
case 7: /*0x1010aa02*/
case 8: /*0x1010aa02*/
v4[3] = 5; /*0x1010aa12*/
goto LABEL_19; /*0x1010aa19*/
case 9: /*0x1010aa02*/
case 0xA: /*0x1010aa02*/
v4[3] = 7; /*0x1010aa1b*/
goto LABEL_19; /*0x1010aa22*/
default:
return -18;
}
}
return -18; /*0x1010aa24*/
}
