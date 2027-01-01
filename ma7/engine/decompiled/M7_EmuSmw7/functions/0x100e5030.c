// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E5030
// address: 0x100e5030
// end: 0x100e523f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100E5030@<eax>(int a1@<esi>, int a2, int a3, unsigned int a4)
{
int result; // eax
char v5; // al
int v6; // ecx
int v7; // [esp+4h] [ebp-14h] BYREF
int v8; // [esp+8h] [ebp-10h]
int v9; // [esp+Ch] [ebp-Ch]
int v10; // [esp+10h] [ebp-8h]
unsigned int v11; // [esp+14h] [ebp-4h]

if ( a1 == 0 ) /*0x100e5038*/
return -2; /*0x100e5043*/
v5 = *(_BYTE *)(a1 + 2); /*0x100e5044*/
v7 = 0; /*0x100e504a*/
v8 = 0; /*0x100e504e*/
v9 = 0; /*0x100e5052*/
v10 = 0; /*0x100e5056*/
v11 = 0; /*0x100e505a*/
if ( v5 == 83 && *(_BYTE *)(a1 + 3) == 84 && *(_DWORD *)(a1 + 8) != 0 ) /*0x100e506e*/
{
v7 = 0; /*0x100e5070*/
}
else
{
if ( v5 != 65 || *(_BYTE *)(a1 + 3) != 78 || *(_DWORD *)(a1 + 8) == 0 ) /*0x100e5083*/
{
if ( v5 == 87 ) /*0x100e508d*/
{
if ( *(_BYTE *)(a1 + 3) == 50 && *(_DWORD *)(a1 + 8) >= 4u ) /*0x100e509d*/
{
v7 = 8; /*0x100e509f*/
goto LABEL_18; /*0x100e50a7*/
}
if ( *(_BYTE *)(a1 + 3) == 49 && *(_DWORD *)(a1 + 8) >= 4u ) /*0x100e50bf*/
{
v7 = 9; /*0x100e50c5*/
goto LABEL_18; /*0x100e50c5*/
}
}
return -2; /*0x100e5234*/
}
v7 = 1; /*0x100e5085*/
}
LABEL_18:
result = sub_10102400(a1: dword_107777E0, a2, a3: 65546, a4: &v7); /*0x100e50cd*/
if ( result < 0 ) /*0x100e50ed*/
return -1; /*0x100e511e*/
switch ( v7 ) /*0x100e5103*/
{
case 0: /*0x100e5103*/
case 1: /*0x100e5103*/
if ( v8 != 0 ) /*0x100e5110*/
{
if ( v8 != 1 ) /*0x100e5114*/
return -1; /*0x100e5114*/
if ( v9 != 0 ) /*0x100e5133*/
{
if ( v9 == 1 && *(_WORD *)a1 != 35 && *(_WORD *)a1 != 36 ) /*0x100e5145*/
return -1; /*0x100e5151*/
}
else if ( *(_WORD *)a1 != 1 ) /*0x100e5155*/
{
return -1; /*0x100e5155*/
}
}
else if ( *(_WORD *)a1 != 1 ) /*0x100e5122*/
{
return -1; /*0x100e512c*/
}
if ( a3 == 0 || a4 < v11 + v10 ) /*0x100e5170*/
return -1; /*0x100e5170*/
v6 = a3 + v10; /*0x100e5175*/
if ( *(_DWORD *)(a1 + 8) >= v11 ) /*0x100e5179*/
{
sub_1009A630(a1: *(_BYTE **)(a1 + 4), a2: v6, a3: v11); /*0x100e5198*/
result = v11; /*0x100e519d*/
}
else
{
sub_1009A630(a1: *(_BYTE **)(a1 + 4), a2: v6, a3: *(_DWORD *)(a1 + 8)); /*0x100e5181*/
result = -1; /*0x100e518a*/
}
break; /*0x100e5191*/
case 8: /*0x100e5103*/
if ( v8 != 2 ) /*0x100e51af*/
return -1; /*0x100e51af*/
**(_DWORD **)(a1 + 4) = v10; /*0x100e51bd*/
result = 4; /*0x100e51bf*/
break; /*0x100e51c8*/
case 9: /*0x100e5103*/
if ( v8 != 2 ) /*0x100e51ce*/
return -1; /*0x100e51ce*/
switch ( v10 ) /*0x100e51e1*/
{
case 0: /*0x100e51e1*/
case 1: /*0x100e51e1*/
case 2: /*0x100e51e1*/
**(_DWORD **)(a1 + 4) = 2; /*0x100e51ec*/
result = 4; /*0x100e51f2*/
break; /*0x100e51fb*/
case 3: /*0x100e51e1*/
**(_DWORD **)(a1 + 4) = 1; /*0x100e5227*/
result = 4; /*0x100e522a*/
break; /*0x100e5233*/
default:
return -1;
}
break; /*0x100e5233*/
default:
return result;
}
return result; /*0x100e503f*/
}
