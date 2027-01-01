// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10032940
// address: 0x10032940
// end: 0x10032ae9
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__thiscall sub_10032940(_DWORD *this, int a2)
{
_DWORD *v2; // esi
int *v3; // ebx
int v4; // eax
void *v5; // ebx
void *v6; // eax
_DWORD *v7; // edx
void *v8; // eax
int v10; // [esp+0h] [ebp-2Ch] BYREF
void *Block; // [esp+4h] [ebp-28h]
int v12; // [esp+8h] [ebp-24h]
_DWORD *v13; // [esp+18h] [ebp-14h]
int *v14; // [esp+1Ch] [ebp-10h]
int v15; // [esp+28h] [ebp-4h]

v14 = &v10; /*0x1003295b*/
*(this + 2) = 0; /*0x1003296e*/
*this = 0; /*0x10032971*/
*(this + 1) = 0; /*0x10032973*/
switch ( a2 ) /*0x1003297c*/
{
case 22050: /*0x1003297c*/
*(this + 10) = &unk_10135820; /*0x10032ac6*/
v2 = &unk_100F4BA0; /*0x10032acd*/
*(this + 5) = &unk_100F4BA0; /*0x10032ad2*/
v3 = (int *)&unk_10165EA0; /*0x10032ad5*/
*(this + 11) = &unk_1015DD20; /*0x10032ada*/
*(this + 6) = &unk_10165EA0; /*0x10032ae1*/
break;
case 24000: /*0x1003297c*/
*(this + 10) = &unk_1012D720; /*0x100329fa*/
v2 = &unk_100F4B20; /*0x10032a01*/
*(this + 5) = &unk_100F4B20; /*0x10032a06*/
v3 = (int *)&unk_10165E80; /*0x10032a09*/
*(this + 11) = &unk_10155C20; /*0x10032a0e*/
*(this + 6) = &unk_10165E80; /*0x10032a15*/
break;
case 32000: /*0x1003297c*/
*(this + 10) = &unk_10125620; /*0x10032992*/
v2 = &unk_100F4AA0; /*0x10032999*/
*(this + 5) = &unk_100F4AA0; /*0x1003299e*/
v3 = (int *)&unk_10165E60; /*0x100329a1*/
*(this + 11) = &unk_1014DB20; /*0x100329a6*/
*(this + 6) = &unk_10165E60; /*0x100329ad*/
break;
case 44100: /*0x1003297c*/
*(this + 10) = &unk_1011D520; /*0x100329ba*/
v2 = &unk_100F4A20; /*0x100329c1*/
*(this + 5) = &unk_100F4A20; /*0x100329c6*/
v3 = (int *)&unk_10165E40; /*0x100329c9*/
*(this + 11) = &unk_10145A20; /*0x100329ce*/
*(this + 6) = &unk_10165E40; /*0x100329d5*/
break;
default:
*(this + 10) = &unk_10115420; /*0x100329da*/
v2 = &unk_100F49A0; /*0x100329e1*/
*(this + 5) = &unk_100F49A0; /*0x100329e6*/
v3 = (int *)&unk_10165E20; /*0x100329e9*/
*(this + 11) = &unk_1013D920; /*0x100329ee*/
*(this + 6) = &unk_10165E20; /*0x100329f5*/
break;
}
v4 = *v3; /*0x10032a18*/
v5 = off_1021F0E0; /*0x10032a1a*/
*(this + 9) = v4; /*0x10032a22*/
*(this + 7) = v5; /*0x10032a25*/
v13 = this; /*0x10032a28*/
v10 = 0; /*0x10032a2d*/
*(this + 4) = 0; /*0x10032a30*/
*(this + 36) = 0; /*0x10032a33*/
*(this + 37) = 0; /*0x10032a39*/
*(this + 38) = 0; /*0x10032a3f*/
*(this + 39) = v2[31]; /*0x10032a48*/
*(this + 13) = 0; /*0x10032a4e*/
*(this + 14) = 0; /*0x10032a51*/
*(this + 15) = 0; /*0x10032a54*/
*(this + 16) = 0; /*0x10032a57*/
v6 = operator new(a1: 1u); /*0x10032a5a*/
v7 = v13; /*0x10032a5f*/
v12 = 0; /*0x10032a65*/
Block = v6; /*0x10032a6c*/
v15 = 0; /*0x10032a6f*/
if ( v6 != nullptr ) /*0x10032a78*/
{
v10 = 1; /*0x10032a87*/
v12 = 1; /*0x10032a8b*/
sub_100398F0(a1: 0, a2: 0); /*0x10032a8f*/
v7 = v13; /*0x10032a94*/
v8 = Block; /*0x10032a97*/
v10 = 0; /*0x10032a9a*/
}
else
{
v8 = nullptr; /*0x10032aa3*/
}
v7[40] = v8; /*0x10032aae*/
return v7; /*0x10032ab6*/
}
