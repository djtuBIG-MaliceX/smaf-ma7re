// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10032D30
// address: 0x10032d30
// end: 0x10032e0d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10032D30(int *this, __int16 a2)
{
int v3; // ecx
int v4; // esi
int v5; // ebp
int v6; // ebx
int v7; // eax
int v8; // edx
int v9; // eax
int v10; // edx
int result; // eax
int v12; // [esp+0h] [ebp-1Ch]
int v13; // [esp+4h] [ebp-18h]

v3 = *(this + 13); /*0x10032d39*/
v4 = *(this + 28); /*0x10032d3c*/
v5 = *(this + 29); /*0x10032d43*/
v6 = *(this + 30); /*0x10032d46*/
v7 = *(this + 15); /*0x10032d49*/
*(this + 16) = a2 & 0x1FF8; /*0x10032d52*/
v13 = a2 & 0x1FF8; /*0x10032d55*/
v8 = *(this + 31); /*0x10032d59*/
v12 = v7; /*0x10032d5c*/
v9 = *(this + 32); /*0x10032d5f*/
if ( v3 != 0 ) /*0x10032d67*/
{
v4 += v13; /*0x10032d6d*/
v5 += v13; /*0x10032d6f*/
v6 += v13; /*0x10032d71*/
v8 += v13; /*0x10032d73*/
v9 += v13; /*0x10032d75*/
}
v10 = v12 + v8; /*0x10032d77*/
if ( v4 >= 8184 ) /*0x10032d93*/
v4 = 8184; /*0x10032d95*/
if ( v4 <= 8 ) /*0x10032d9a*/
v4 = 8; /*0x10032d9c*/
if ( v5 >= 8184 ) /*0x10032da4*/
v5 = 8184; /*0x10032da6*/
if ( v5 <= 8 ) /*0x10032dab*/
v5 = 8; /*0x10032dad*/
if ( v6 >= 8184 ) /*0x10032db5*/
v6 = 8184; /*0x10032db7*/
if ( v6 <= 8 ) /*0x10032dbc*/
v6 = 8; /*0x10032dbe*/
if ( v10 >= 8184 ) /*0x10032dc6*/
v10 = 8184; /*0x10032dc8*/
if ( v10 <= 8 ) /*0x10032dcd*/
v10 = 8; /*0x10032dcf*/
if ( v9 >= 8184 ) /*0x10032dd6*/
v9 = 8184; /*0x10032dd8*/
if ( v9 <= 8 ) /*0x10032de1*/
v9 = 8; /*0x10032de3*/
*(this + 22) = v4 << 17; /*0x10032de8*/
*(this + 23) = v5 << 17; /*0x10032dee*/
*(this + 24) = v6 << 17; /*0x10032df4*/
*(this + 25) = v10 << 17; /*0x10032dfa*/
result = v9 << 17; /*0x10032dfd*/
*(this + 26) = result; /*0x10032e00*/
return result; /*0x10032e03*/
}
