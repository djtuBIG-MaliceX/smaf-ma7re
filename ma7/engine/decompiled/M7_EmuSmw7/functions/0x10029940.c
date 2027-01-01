// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10029940
// address: 0x10029940
// end: 0x10029bbb
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10029940()
{
int v0; // eax
unsigned __int16 v1; // di
int v2; // ebp
unsigned int v3; // ebx
int v4; // eax
signed int v5; // esi
int v6; // edi
int v7; // ecx
int v8; // esi
unsigned int v9; // edi
unsigned int v10; // edx
unsigned int v11; // esi
unsigned int v12; // eax
int v13; // ecx
int v14; // esi
unsigned int v16; // [esp+10h] [ebp-4h] BYREF

v0 = sub_10029230(a1: byte_1076A6C5, a2: (unsigned __int8)byte_1076A6C4, a3: &v16); /*0x10029957*/
if ( v0 < 0 ) /*0x10029963*/
{
dword_1076A6C0 = 0; /*0x100299b2*/
dword_1076A7C8 = 0; /*0x100299b8*/
}
else
{
dword_1076A6C0 = (*(_BYTE *)(*(_DWORD *)dword_1076A7B8 + v0 + 13) & 0x7F) /*0x1002999f*/
+ (((*(_BYTE *)(*(_DWORD *)dword_1076A7B8 + v0 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_1076A7B8 + v0 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_1076A7B8 + v0 + 10) & 0x7F) << 7)) << 7)) << 7);
if ( dword_1076A6C0 != 0 ) /*0x100299a5*/
{
word_1076A7BC = (*(_BYTE *)(*(_DWORD *)dword_1076A7B8 + dword_1076A6C0 + 1) & 0x7F) /*0x100299db*/
+ ((*(_BYTE *)(*(_DWORD *)dword_1076A7B8 + dword_1076A6C0) & 0x7F) << 7);
v1 = ((*(_BYTE *)(*(_DWORD *)dword_1076A7B8 + dword_1076A6C0 + 2) & 0x7F) << 7) /*0x10029a00*/
+ (*(_BYTE *)(*(_DWORD *)dword_1076A7B8 + dword_1076A6C0 + 2 + 1) & 0x7F);
word_1076A7BE = v1; /*0x10029a02*/
word_1076A7C0 = ((*(_BYTE *)(*(_DWORD *)dword_1076A7B8 + dword_1076A6C0 + 4) & 0x7F) << 7) /*0x10029a26*/
+ (*(_BYTE *)(*(_DWORD *)dword_1076A7B8 + dword_1076A6C0 + 4 + 1) & 0x7F);
word_1076A7C2 = ((*(_BYTE *)(*(_DWORD *)dword_1076A7B8 + dword_1076A6C0 + 6) & 0x7F) << 7) /*0x10029a4c*/
+ (*(_BYTE *)(*(_DWORD *)dword_1076A7B8 + dword_1076A6C0 + 6 + 1) & 0x7F);
word_1076A7C4 = (*(_BYTE *)(*(_DWORD *)dword_1076A7B8 + dword_1076A6C0 + 8 + 1) & 0x7F) /*0x10029a6e*/
+ ((*(_BYTE *)(*(_DWORD *)dword_1076A7B8 + dword_1076A6C0 + 8) & 0x7F) << 7);
dword_1076A7C8 = *(_DWORD *)dword_1076A7B8 + dword_1076A6C0 + 8 + 2; /*0x10029a7b*/
if ( (unsigned __int16)word_1076A7C2 >= v1 ) /*0x10029a80*/
word_1076A7C2 = v1 - 1; /*0x10029a83*/
}
else
{
dword_1076A7C8 = 0; /*0x100299a7*/
}
}
v16 = (unsigned __int16)word_1076A7BE; /*0x10029a9b*/
if ( dword_1076A6BC <= (unsigned int)(unsigned __int16)word_1076A7BE ) /*0x10029a9f*/
{
dword_1076A74C = 0; /*0x10029b8d*/
dword_1076A750 = 0; /*0x10029b93*/
dword_1076A754 = 0; /*0x10029b99*/
v10 = dword_10769C84; /*0x10029b9f*/
}
else
{
v2 = (unsigned __int16)word_1076A7C2; /*0x10029aa5*/
v3 = (unsigned __int16)word_1076A7C0; /*0x10029aac*/
v4 = (unsigned __int16)word_1076A7C2 - (unsigned __int16)word_1076A7C0; /*0x10029ab5*/
v5 = v4 - (unsigned __int16)word_1076A7BE + dword_1076A6BC + 1; /*0x10029abb*/
v6 = v4 + 1; /*0x10029ac1*/
if ( v5 <= 0 ) /*0x10029ac4*/
{
v7 = 0; /*0x10029add*/
}
else if ( v6 <= 0 ) /*0x10029ac8*/
{
v7 = (unsigned __int16)word_1076A7C2 /*0x10029ad9*/
- (unsigned __int16)word_1076A7C0
- (unsigned __int16)word_1076A7BE
+ dword_1076A6BC
+ 1;
}
else
{
v7 = sub_10028F40(a1: v4 + 1, a2: v5); /*0x10029ad3*/
}
dword_1076A74C = v7; /*0x10029ae1*/
if ( v6 <= 0 || (v8 = v5 - v6 * v7) <= 0 || v6 < v8 || v2 < v8 ) /*0x10029afa*/
v9 = 0; /*0x10029b03*/
else
v9 = v2 - v8 + 1; /*0x10029b00*/
dword_1076A750 = v9; /*0x10029b0d*/
if ( dword_10769C80 < v3 ) /*0x10029b13*/
{
v10 = dword_10769C80; /*0x10029b15*/
dword_10769C84 = dword_10769C80; /*0x10029b17*/
LABEL_21:
dword_1076A754 = 0; /*0x10029b1d*/
goto LABEL_31; /*0x10029b27*/
}
if ( dword_1076A6BC - dword_10769C80 >= v16 - v2 ) /*0x10029b3b*/
{
v11 = dword_10769C80 - v3; /*0x10029b51*/
v12 = sub_10028F40(a1: v7, a2: dword_10769C80 - v3); /*0x10029b55*/
v10 = v3 + v12; /*0x10029b5a*/
v14 = v11 - v12 * v13; /*0x10029b62*/
dword_10769C84 = v3 + v12; /*0x10029b66*/
if ( v9 != 0 && v10 >= v9 ) /*0x10029b70*/
{
v14 += v9 - v10; /*0x10029b74*/
dword_1076A74C = ++v13; /*0x10029b77*/
}
if ( v14 <= 0 || v14 >= v13 ) /*0x10029b83*/
goto LABEL_21; /*0x10029b83*/
dword_1076A754 = v14; /*0x10029b85*/
}
else
{
v10 = dword_10769C80 + v16 - dword_1076A6BC; /*0x10029b47*/
dword_10769C84 = v10; /*0x10029b49*/
}
}
LABEL_31:
if ( v10 >= v16 ) /*0x10029baf*/
dword_10769C84 = v16 - 1; /*0x10029bb2*/
return 0; /*0x10029bab*/
}
