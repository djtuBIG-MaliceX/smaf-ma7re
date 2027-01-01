// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020CB70
// address: 0x1020cb70
// end: 0x1020cc32
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1020CB70(int a1)
{
unsigned int v2; // edx
unsigned int v3; // esi
_BYTE *v4; // eax
int v5; // ecx
bool v6; // zf

if ( a1 != 0 ) /*0x1020cb76*/
{
byte_1078E464 = 1; /*0x1020cb78*/
return 0; /*0x1020cb81*/
}
v2 = dword_1078E458; /*0x1020cb82*/
byte_1078E464 = 0; /*0x1020cb91*/
if ( dword_1078E45C > (unsigned int)dword_1078E458 ) /*0x1020cb98*/
{
v3 = dword_1078F0FC; /*0x1020cba6*/
while ( 1 ) /*0x1020cbb0*/
{
if ( v3 >= 0x64 ) /*0x1020cbb3*/
return 0; /*0x1020cbb3*/
v4 = (_BYTE *)(v2 + dword_1078E454); /*0x1020cbbc*/
if ( dword_1078E45C - v2 >= 2 && ((v5 = *v4 & 0xF0) == 128 || v5 == 144 || v5 == 224 || v5 == 240) ) /*0x1020cbe9*/
{
v2 += 2; /*0x1020cbeb*/
v3 += 2; /*0x1020cbee*/
dword_1078E458 = v2; /*0x1020cbf1*/
dword_1078F0FC = v3; /*0x1020cbf7*/
if ( v4[1] != 110 ) /*0x1020cc01*/
goto LABEL_15; /*0x1020cc01*/
v6 = *v4 == 0x81; /*0x1020cc03*/
}
else
{
++v2; /*0x1020cc08*/
++v3; /*0x1020cc09*/
dword_1078E458 = v2; /*0x1020cc0a*/
dword_1078F0FC = v3; /*0x1020cc10*/
v6 = *v4 == 93; /*0x1020cc16*/
}
if ( v6 ) /*0x1020cc19*/
{
byte_1078E464 = 1; /*0x1020cc25*/
return 0; /*0x1020cc25*/
}
LABEL_15:
if ( dword_1078E45C <= v2 ) /*0x1020cc1d*/
return 0; /*0x1020cc24*/
}
}
return 0; /*0x1020cb81*/
}
