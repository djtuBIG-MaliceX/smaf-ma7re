// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003C920
// address: 0x1003c920
// end: 0x1003cbac
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003C920@<eax>(__int64 a1@<edx:eax>, _DWORD *a2@<ecx>)
{
int v2; // ebp
unsigned __int8 v4; // cl
int v5; // edi
unsigned int v6; // esi
int v7; // ecx
unsigned int v8; // ecx
int v9; // ecx
_DWORD *v10; // esi
int v11; // ecx
int v12; // esi
int v13; // esi
int v14; // esi

HIDWORD(a1) = *(_DWORD *)(a1 + 20); /*0x1003c920*/
v2 = *(_DWORD *)(a1 + 48); /*0x1003c925*/
v4 = *(_BYTE *)(HIDWORD(a1) + v2); /*0x1003c92b*/
v5 = HIDWORD(a1) + 1; /*0x1003c930*/
HIDWORD(a1) = v4 >> 6; /*0x1003c93a*/
v6 = v4 & 0xF; /*0x1003c93d*/
v7 = v4 & 0x30; /*0x1003c940*/
*(_DWORD *)(a1 + 20) = v5; /*0x1003c943*/
if ( v7 != 0 ) /*0x1003c946*/
{
if ( v7 == 32 ) /*0x1003c94f*/
{
if ( *(_DWORD *)a1 != 2 || v6 != 0 && v6 < 0xF ) /*0x1003cb56*/
{
v13 = dword_103306F8[v6]; /*0x1003cb5a*/
if ( a2 != nullptr ) /*0x1003cb61*/
{
a2[3] = v13; /*0x1003cb64*/
*a2 = 3; /*0x1003cb69*/
a2[2] = HIDWORD(a1); /*0x1003cb6f*/
a2[4] = 0; /*0x1003cb72*/
}
}
}
else if ( v7 == 48 ) /*0x1003c958*/
{
v8 = *(unsigned __int8 *)(v5 + v2); /*0x1003c95e*/
*(_DWORD *)(a1 + 20) = v5 + 1; /*0x1003c966*/
switch ( v6 ) /*0x1003c96f*/
{
case 0u: /*0x1003c96f*/
if ( *(_DWORD *)a1 != 2 || v8 < 0x80 ) /*0x1003c981*/
LODWORD(a1) = sub_1010BCF0(a1: HIDWORD(a1)); /*0x1003c988*/
break; /*0x1003c994*/
case 1u: /*0x1003c96f*/
if ( *(_DWORD *)a1 == 2 && (v8 < 2 || v8 == 128 || v8 == 129) ) /*0x1003c9c6*/
*(_DWORD *)(a1 + 40 * HIDWORD(a1) + 52) = v8; /*0x1003c9d2*/
break; /*0x1003c9d7*/
case 2u: /*0x1003c96f*/
a1 = sub_1010B3B0(a1: *(_DWORD *)a1, a2: *(_DWORD *)(a1 + 8 * (5 * HIDWORD(a1) + 10))); /*0x1003c9e8*/
*(_DWORD *)HIDWORD(a1) = a1; /*0x1003c9f3*/
break; /*0x1003c9f6*/
case 3u: /*0x1003c96f*/
if ( *(_DWORD *)a1 == 2 && v8 < 0x80 ) /*0x1003ca06*/
{
v9 = dword_10330738[v8]; /*0x1003ca0e*/
if ( a2 != nullptr ) /*0x1003ca15*/
{
*a2 = 3; /*0x1003ca1e*/
a2[3] = v9; /*0x1003ca24*/
a2[2] = HIDWORD(a1); /*0x1003ca27*/
a2[4] = 0; /*0x1003ca2a*/
}
}
break; /*0x1003ca32*/
case 4u: /*0x1003c96f*/
if ( *(_DWORD *)a1 != 2 || v8 < 0x80 ) /*0x1003ca3e*/
{
v10 = (_DWORD *)(a1 + 40 * HIDWORD(a1)); /*0x1003ca4e*/
v11 = (v8 & 0x7F) << 7; /*0x1003ca51*/
if ( v10[22] == 1 ) /*0x1003ca57*/
{
v10[21] = v11; /*0x1003ca5b*/
*(_DWORD *)(a1 + 40) = HIDWORD(a1); /*0x1003ca5e*/
v12 = v10[18]; /*0x1003ca61*/
if ( a2 != nullptr ) /*0x1003ca64*/
{
a2[3] = v12; /*0x1003ca6b*/
*a2 = 13; /*0x1003ca70*/
a2[2] = HIDWORD(a1); /*0x1003ca76*/
a2[4] = 0; /*0x1003ca79*/
}
}
else if ( a2 != nullptr ) /*0x1003ca84*/
{
*a2 = 21; /*0x1003ca8d*/
a2[3] = v11; /*0x1003ca93*/
a2[2] = HIDWORD(a1); /*0x1003ca96*/
a2[4] = 0; /*0x1003ca99*/
}
}
break; /*0x1003ca81*/
case 5u: /*0x1003c96f*/
if ( *(_DWORD *)a1 == 2 && v8 <= 0x18 ) /*0x1003caae*/
{
LODWORD(a1) = a1 + 40 * HIDWORD(a1); /*0x1003cab9*/
*(_DWORD *)(a1 + 72) = v8; /*0x1003cabd*/
*(_DWORD *)(a1 + 88) = 1; /*0x1003cac0*/
}
break; /*0x1003cac8*/
case 6u: /*0x1003c96f*/
if ( *(_DWORD *)a1 == 2 && v8 < 0x80 ) /*0x1003cad8*/
*(_DWORD *)(a1 + 40 * HIDWORD(a1) + 76) = v8; /*0x1003cae4*/
break; /*0x1003cae9*/
case 0xAu: /*0x1003c96f*/
if ( (*(_DWORD *)a1 != 2 || v8 < 0x80) && a2 != nullptr ) /*0x1003cafd*/
{
*a2 = 5; /*0x1003cb09*/
a2[3] = v8 & 0x7F; /*0x1003cb0f*/
a2[2] = HIDWORD(a1); /*0x1003cb12*/
a2[4] = 0; /*0x1003cb15*/
}
break; /*0x1003cb1d*/
case 0xBu: /*0x1003c96f*/
if ( (*(_DWORD *)a1 != 2 || v8 < 0x80) && a2 != nullptr ) /*0x1003cb2d*/
{
*a2 = 4; /*0x1003cb35*/
a2[3] = v8 & 0x7F; /*0x1003cb3b*/
a2[2] = HIDWORD(a1); /*0x1003cb3e*/
a2[4] = 0; /*0x1003cb41*/
}
break; /*0x1003cb49*/
default:
return a1;
}
}
}
else if ( *(_DWORD *)a1 != 2 || v6 != 0 && v6 < 0xF ) /*0x1003cb87*/
{
v14 = dword_103306B8[v6]; /*0x1003cb8b*/
if ( a2 != nullptr ) /*0x1003cb92*/
{
*a2 = 4; /*0x1003cb94*/
a2[3] = v14; /*0x1003cb9a*/
a2[2] = HIDWORD(a1); /*0x1003cb9d*/
a2[4] = 0; /*0x1003cba0*/
}
}
return a1; /*0x1003c990*/
}
