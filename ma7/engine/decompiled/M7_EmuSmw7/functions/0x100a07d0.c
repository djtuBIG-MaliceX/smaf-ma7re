// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A07D0
// address: 0x100a07d0
// end: 0x100a08b0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100A07D0(int a1, unsigned int a2, unsigned int a3)
{
int v3; // ecx
int v4; // eax
int v5; // eax
int result; // eax

switch ( a1 )
{
case 0:
if ( a2 != 0 ) /*0x100a07ea*/
goto LABEL_22; /*0x100a07ea*/
result = sub_1009E190(a1: (unsigned __int8 *)a3); /*0x100a07f5*/
break; /*0x100a07fd*/
case 1:
if ( a2 != 0 ) /*0x100a0804*/
goto LABEL_22; /*0x100a0804*/
result = sub_1009E870(); /*0x100a080a*/
break; /*0x100a080a*/
case 2:
result = sub_100A06F0(a1: (_BYTE *)a3, a2); /*0x100a0874*/
break; /*0x100a087d*/
case 3:
if ( a2 != 0 ) /*0x100a082a*/
goto LABEL_22; /*0x100a082a*/
result = sub_1009ED40(a1: a3); /*0x100a0831*/
break; /*0x100a0839*/
case 4:
if ( a2 != 0 ) /*0x100a0815*/
goto LABEL_22; /*0x100a0815*/
if ( dword_10772BB0 == 1 || dword_10772BB0 == 2 )
{
if ( a3 <= 0x3FFF )
{
v3 = 1; /*0x1009e8f6*/
v4 = word_107736E8 * ((a3 & 0x80000000) != 0 ? -8192 : a3 - 0x2000);
if ( v4 < 0 ) /*0x1009e91f*/
{
v4 = -v4; /*0x1009e921*/
v3 = -1; /*0x1009e923*/
}
v5 = v3 * (v4 >> 13); /*0x1009e929*/
if ( v5 <= 2400 ) /*0x1009e931*/
{
if ( v5 < -2400 ) /*0x1009e945*/
v5 = -2400; /*0x1009e947*/
dword_107736EC = v5; /*0x1009e94c*/
result = 0; /*0x1009e951*/
}
else
{
dword_107736EC = 2400; /*0x1009e938*/
result = 0; /*0x1009e93d*/
}
}
else
{
result = -2; /*0x1009e8eb*/
}
}
else
{
result = -1; /*0x1009e8e0*/
}
break; /*0x1009e8e3*/
case 5:
if ( a2 != 0 ) /*0x100a0840*/
goto LABEL_22; /*0x100a0840*/
if ( dword_10772BB0 != 1 && dword_10772BB0 != 2 ) /*0x100a084f*/
goto LABEL_13; /*0x100a084f*/
if ( a3 > 0x18 ) /*0x100a085c*/
goto LABEL_22; /*0x100a085c*/
word_107736E8 = 100 * a3; /*0x100a0861*/
result = 0; /*0x100a0867*/
break; /*0x100a0869*/
case 6:
if ( a2 != 0 ) /*0x100a0884*/
goto LABEL_22; /*0x100a0884*/
if ( dword_10772BB0 == 1 || dword_10772BB0 == 2 ) /*0x100a0893*/
{
if ( a3 > 0x3C ) /*0x100a089c*/
goto LABEL_22; /*0x100a089c*/
word_107736F0 = 100 * a3; /*0x100a08a1*/
result = 0; /*0x100a08a7*/
}
else
{
LABEL_13:
result = -1; /*0x100a0851*/
}
break; /*0x100a08a9*/
default:
LABEL_22:
result = -2; /*0x100a08aa*/
break; /*0x100a08af*/
}
return result; /*0x100a07fd*/
}
