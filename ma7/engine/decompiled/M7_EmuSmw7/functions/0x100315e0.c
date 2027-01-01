// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100315E0
// address: 0x100315e0
// end: 0x100316dd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100315E0@<eax>(int *a1@<eax>, int a2@<ecx>, int a3@<ebp>, _DWORD *a4@<esi>)
{
int v4; // edi
int result; // eax
int v6; // eax
bool v7; // zf
unsigned __int8 v8; // dl
int v9; // eax
unsigned __int8 v10; // dl
char v11; // bl
int v12; // eax

v4 = *(_DWORD *)(a2 + 4); /*0x100315f0*/
switch ( *(_BYTE *)(*a1 + 5) ) /*0x10031600*/
{
case 0xB: /*0x10031600*/
result = sub_100314C0(a1, a2: (unsigned __int8)byte_100316F8[*(unsigned __int8 *)(*a1 + 5) - 11], a3); /*0x100316b7*/
goto LABEL_15; /*0x100316b7*/
case 0x21: /*0x10031600*/
result = 0; /*0x10031609*/
goto LABEL_15; /*0x1003160b*/
case 0x29: /*0x10031600*/
result = sub_10031330((unsigned __int8 **)a1); /*0x10031610*/
LABEL_15:
if ( a4 != nullptr ) /*0x100316c0*/
{
*a4 = 27; /*0x100316c3*/
a4[1] = 0; /*0x100316c9*/
a4[2] = 0; /*0x100316cc*/
a4[3] = 0; /*0x100316cf*/
a4[4] = 0; /*0x100316d2*/
}
break; /*0x100316d6*/
case 0x2A: /*0x10031600*/
result = sub_10031400(a1, a2: a4, a3: a2); /*0x1003161d*/
break; /*0x10031627*/
case 0x2D: /*0x10031600*/
if ( *(_BYTE *)(*a1 + 6) != 0 ) /*0x1003162f*/
{
byte_107F0699 = 0; /*0x1003166e*/
v9 = *a1; /*0x10031674*/
v10 = *(_BYTE *)(v9 + 8); /*0x10031676*/
v11 = *(_BYTE *)(v9 + 7); /*0x10031679*/
a4[2] = v10; /*0x1003167f*/
v12 = 76 * v10; /*0x10031682*/
a4[1] = 0; /*0x10031688*/
if ( v11 == 91 ) /*0x1003168b*/
{
*a4 = 11; /*0x1003168d*/
a4[3] = *(_DWORD *)(v12 + v4 + 92); /*0x10031698*/
}
else
{
*a4 = 12; /*0x100316a2*/
a4[3] = *(_DWORD *)(v12 + v4 + 96); /*0x100316ad*/
}
a4[4] = 0; /*0x1003169b*/
result = 0; /*0x1003169e*/
}
else
{
byte_107F0699 = 1; /*0x10031631*/
v6 = *a1; /*0x10031638*/
v7 = *(_BYTE *)(v6 + 7) == 91; /*0x1003163a*/
v8 = *(_BYTE *)(v6 + 8); /*0x1003163e*/
a4[4] = 0; /*0x10031641*/
a4[3] = 0; /*0x10031644*/
a4[1] = 0; /*0x10031647*/
if ( v7 ) /*0x1003164a*/
{
*a4 = 11; /*0x10031650*/
a4[2] = v8; /*0x10031656*/
}
else
{
a4[2] = v8; /*0x10031661*/
*a4 = 12; /*0x10031664*/
}
result = 0; /*0x10031659*/
}
break; /*0x1003165c*/
default:
result = -1; /*0x100316d7*/
break; /*0x100316d7*/
}
return result; /*0x10031625*/
}
