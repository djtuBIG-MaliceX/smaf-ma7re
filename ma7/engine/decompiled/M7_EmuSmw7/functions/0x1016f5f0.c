// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1016F5F0
// address: 0x1016f5f0
// end: 0x1016f819
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1016F5F0()
{
unsigned int v0; // ebp
unsigned int v1; // esi
int v2; // edi
int v3; // eax
_BYTE *v4; // eax
int v5; // eax
unsigned __int16 v6; // cx
unsigned int v8; // [esp+10h] [ebp-4h] BYREF

v0 = (unsigned __int8)byte_10784874; /*0x1016f5f3*/
v1 = 0; /*0x1016f5fe*/
v2 = 0; /*0x1016f600*/
v8 = 0; /*0x1016f604*/
byte_10784868 = 0; /*0x1016f608*/
if ( byte_10784874 != 0 ) /*0x1016f60d*/
{
while ( 1 ) /*0x1016f623*/
{
v3 = sub_1016EF00(a1: &byte_10784875[v2], a2: v0 - v1, a3: &v8); /*0x1016f623*/
if ( v3 < 0 ) /*0x1016f62d*/
break; /*0x1016f62d*/
if ( (unsigned __int8)byte_10784868 < 2u ) /*0x1016f638*/
{
v4 = (_BYTE *)(*(_DWORD *)dword_1078495C + v3); /*0x1016f646*/
dword_1078486C[(unsigned __int8)byte_10784868] = (((v4[12] & 0x7F) /*0x1016f679*/
+ (((v4[11] & 0x7F) + ((v4[10] & 0x7F) << 7)) << 7)) << 7)
+ (v4[13] & 0x7F);
v2 += v8; /*0x1016f68b*/
v1 += v8; /*0x1016f68d*/
if ( (unsigned __int8)++byte_10784868 < 2u && v1 < v0 ) /*0x1016f69a*/
continue; /*0x1016f69a*/
}
goto LABEL_9; /*0x1016f69a*/
}
if ( (unsigned __int8)byte_10784868 < 2u ) /*0x1016f6a9*/
dword_1078486C[(unsigned __int8)byte_10784868++] = 0; /*0x1016f6ae*/
}
LABEL_9:
if ( byte_10784861 == 0 ) /*0x1016f6c8*/
dword_10784864 = 8; /*0x1016f6ca*/
if ( dword_10783E24 <= (unsigned int)dword_10783E3C ) /*0x1016f6e1*/
dword_10783E28 = 0; /*0x1016f6ec*/
else
dword_10783E28 = dword_10783E24 - dword_10783E3C; /*0x1016f6e5*/
if ( dword_1078486C[0] != 0 ) /*0x1016f6fa*/
{
word_10784960 = ((*(_BYTE *)(dword_1078486C[0] + *(_DWORD *)dword_1078495C) & 0x7F) << 7) /*0x1016f72e*/
+ (*(_BYTE *)(*(_DWORD *)dword_1078495C + dword_1078486C[0] + 1) & 0x7F);
word_10784962 = ((*(_BYTE *)(*(_DWORD *)dword_1078495C + dword_1078486C[0] + 2) & 0x7F) << 7) /*0x1016f755*/
+ (*(_BYTE *)(*(_DWORD *)dword_1078495C + dword_1078486C[0] + 2 + 1) & 0x7F);
v6 = ((*(_BYTE *)(*(_DWORD *)dword_1078495C + dword_1078486C[0] + 4) & 0x7F) << 7) /*0x1016f777*/
+ (*(_BYTE *)(*(_DWORD *)dword_1078495C + dword_1078486C[0] + 4 + 1) & 0x7F);
word_10784964 = v6; /*0x1016f779*/
word_10784966 = ((*(_BYTE *)(*(_DWORD *)dword_1078495C + dword_1078486C[0] + 6) & 0x7F) << 7) /*0x1016f79b*/
+ (*(_BYTE *)(*(_DWORD *)dword_1078495C + dword_1078486C[0] + 6 + 1) & 0x7F);
word_10784968 = ((*(_BYTE *)(*(_DWORD *)dword_1078495C + dword_1078486C[0] + 8) & 0x7F) << 7) /*0x1016f7bc*/
+ (*(_BYTE *)(*(_DWORD *)dword_1078495C + dword_1078486C[0] + 8 + 1) & 0x7F);
dword_1078496C = *(_DWORD *)dword_1078495C + dword_1078486C[0] + 8 + 2; /*0x1016f7ce*/
if ( word_10784960 != 0 ) /*0x1016f7d3*/
v5 = 0; /*0x1016f7da*/
else
v5 = v6; /*0x1016f7d5*/
}
else
{
v5 = dword_10783E2C; /*0x1016f6fc*/
dword_1078496C = 0; /*0x1016f701*/
}
dword_10783E2C = dword_10783E28 + v5; /*0x1016f7f0*/
if ( dword_10783E28 + v5 >= (unsigned int)(unsigned __int16)word_10784966 ) /*0x1016f7f5*/
{
if ( word_10784966 != 0 ) /*0x1016f7fa*/
{
dword_10783E2C = (unsigned __int16)word_10784966 - 1; /*0x1016f800*/
return 0; /*0x1016f80a*/
}
dword_10783E2C = 0; /*0x1016f80b*/
}
return 0; /*0x1016f7fc*/
}
