// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10217870
// address: 0x10217870
// end: 0x10217d77
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10217870(unsigned __int8 a1)
{
int result; // eax
__int16 v2; // ax
unsigned __int16 v3; // ax
unsigned __int16 v4; // ax
__int16 v5; // cx
__int16 v6; // si
__int16 v7; // ax
int v8; // eax
unsigned __int16 v9; // cx
unsigned __int16 v10; // ax
int v11; // [esp+0h] [ebp-2Ch] BYREF
int v12; // [esp+4h] [ebp-28h]
int v13; // [esp+8h] [ebp-24h]
int v14; // [esp+Ch] [ebp-20h] BYREF
int v15; // [esp+10h] [ebp-1Ch]
int v16; // [esp+14h] [ebp-18h]
_WORD v17[4]; // [esp+18h] [ebp-14h] BYREF
unsigned __int8 v18[8]; // [esp+20h] [ebp-Ch] BYREF
char v19; // [esp+30h] [ebp+4h]

result = a1; /*0x1021787c*/
switch ( a1 ) /*0x1021788d*/
{
case 0u: /*0x1021788d*/
if ( (unsigned __int16)word_10A75246 > 0x7Fu ) /*0x102178b0*/
word_10A75246 = 127; /*0x102178b2*/
goto LABEL_5; /*0x102178b2*/
case 1u: /*0x1021788d*/
v3 = word_10A75248; /*0x10217935*/
if ( (unsigned __int16)word_10A75248 > 3u ) /*0x1021793f*/
{
v3 = 3; /*0x10217941*/
word_10A75248 = 3; /*0x10217945*/
}
sub_1021D0B0( /*0x1021797d*/
a1: 0,
a2: byte_1067B4D4[13 * v3],
a3: (unsigned __int8)byte_1067B4D6[13 * v3],
a4: byte_1067B4D5[13 * v3] + 6,
a5: 0,
a6: "('&",
a7: "('&");
sub_1021D0B0( /*0x102179b5*/
a1: 0,
a2: byte_1067B4D7[13 * (unsigned __int16)word_10A75248],
a3: (unsigned __int8)byte_1067B4D9[13 * (unsigned __int16)word_10A75248],
a4: byte_1067B4D8[13 * (unsigned __int16)word_10A75248] + 9,
a5: 0,
a6: "0/1",
a7: "0/1");
sub_1021D0B0( /*0x102179eb*/
a1: 1,
a2: byte_1067B4DA[13 * (unsigned __int16)word_10A75248],
a3: (unsigned __int8)byte_1067B4DC[13 * (unsigned __int16)word_10A75248],
a4: byte_1067B4DB[13 * (unsigned __int16)word_10A75248],
a5: 0,
a6: "328",
a7: "328");
sub_1021D0B0( /*0x10217a2d*/
a1: 2,
a2: byte_1067B4DD[13 * (unsigned __int16)word_10A75248],
a3: (unsigned __int8)byte_1067B4DF[13 * (unsigned __int16)word_10A75248],
a4: byte_1067B4DE[13 * (unsigned __int16)word_10A75248],
a5: byte_1067B4E0[13 * (unsigned __int16)word_10A75248],
a6: "-!*+,",
a7: "-!*+,");
return sub_10217870(a1: 2); /*0x10217a4a*/
case 2u: /*0x1021788d*/
sub_1021DA40(a1: 6, a2: 2); /*0x10217a4f*/
if ( word_10A75248 == 1 ) /*0x10217a61*/
v19 = 56; /*0x10217a63*/
else
v19 = (word_10A75248 != 3) + 63; /*0x10217a73*/
return sub_1021D0B0( /*0x10217aab*/
a1: 1,
a2: 0,
a3: (unsigned __int8)word_10A7524A,
a4: v19,
a5: 0,
a6: asc_1067DAE8,
a7: asc_1067DAE8);
case 3u: /*0x1021788d*/
LABEL_5:
if ( (unsigned __int16)word_10A7524C > 0x7Fu ) /*0x102178c0*/
word_10A7524C = 127; /*0x102178c2*/
goto LABEL_7; /*0x102178c2*/
case 9u: /*0x1021788d*/
v4 = dword_10A75258; /*0x10217aac*/
if ( (_WORD)dword_10A75258 != 0 ) /*0x10217ab6*/
{
if ( (unsigned __int16)dword_10A75258 > 0x7Fu ) /*0x10217acc*/
{
v4 = 127; /*0x10217ace*/
LOWORD(dword_10A75258) = 127; /*0x10217ad1*/
}
}
else
{
v4 = 1; /*0x10217ab8*/
LOWORD(dword_10A75258) = 1; /*0x10217abc*/
}
goto LABEL_25; /*0x10217ac2*/
case 0xAu: /*0x1021788d*/
if ( HIWORD(dword_10A75258) > 0x7Fu ) /*0x10217918*/
HIWORD(dword_10A75258) = 127; /*0x1021791a*/
return sub_10217280(); /*0x10217934*/
case 0xBu: /*0x1021788d*/
LABEL_7:
v2 = word_10A7525C; /*0x102178c9*/
if ( (unsigned __int16)word_10A7525C > 1u ) /*0x102178d3*/
{
v2 = 1; /*0x102178d7*/
word_10A7525C = 1; /*0x102178db*/
}
return sub_102171A0(a1: word_10A75246, a2: word_10A7524C, a3: v2); /*0x1021790b*/
case 0xCu: /*0x1021788d*/
v4 = dword_10A75258; /*0x10217ad9*/
LABEL_25:
v5 = word_10A7525E; /*0x10217adf*/
if ( (unsigned __int16)word_10A7525E > 1u ) /*0x10217aea*/
{
v5 = 1; /*0x10217aec*/
word_10A7525E = 1; /*0x10217af0*/
}
if ( (dword_10A75296 & 0x10000) != 0 ) /*0x10217afe*/
{
v6 = 0; /*0x10217b00*/
v7 = sub_1021E490(a1: 4096); /*0x10217b07*/
}
else
{
v8 = v4; /*0x10217b0c*/
v6 = *(__int16 *)((char *)&unk_1067B908 - v8 * 2) >> 2; /*0x10217b18*/
if ( v5 == 1 ) /*0x10217b20*/
v7 = word_1067B808[v8] >> 2; /*0x10217b29*/
else
v7 = sub_1021E490(a1: word_1067B808[v8] >> 4); /*0x10217b3b*/
}
word_10A75002 = v7; /*0x10217b51*/
word_10A74FFE = v7; /*0x10217b60*/
word_10A75000 = v6; /*0x10217b74*/
word_10A74FFC = v6; /*0x10217b7e*/
return sub_10214600(a1: 4u, a2: (unsigned __int8 *)&byte_1067DCD4); /*0x10217b9c*/
case 0xDu: /*0x1021788d*/
case 0xEu: /*0x1021788d*/
v9 = word_10A75260; /*0x10217b9d*/
if ( (unsigned __int16)word_10A75260 >= 0x43u ) /*0x10217ba8*/
{
if ( (unsigned __int16)word_10A75260 <= 0x67u ) /*0x10217bb4*/
goto LABEL_38; /*0x10217bb4*/
v9 = 103; /*0x10217bb6*/
}
else
{
v9 = 67; /*0x10217baa*/
}
word_10A75260 = v9; /*0x10217bba*/
LABEL_38:
v10 = word_10A75262[0]; /*0x10217bc1*/
if ( word_10A75262[0] >= 0xAu ) /*0x10217bd0*/
{
if ( word_10A75262[0] <= 0x7Fu ) /*0x10217bdb*/
goto LABEL_43; /*0x10217bdb*/
v10 = 127; /*0x10217bdd*/
}
else
{
v10 = 10; /*0x10217bd2*/
}
word_10A75262[0] = v10; /*0x10217be0*/
LABEL_43:
qmemcpy(v18, "56:;<).", 7); /*0x10217be6*/
v14 = 0; /*0x10217c26*/
v11 = 0; /*0x10217c2a*/
v15 = 0; /*0x10217c2e*/
v12 = 0; /*0x10217c32*/
v16 = 0; /*0x10217c36*/
v13 = 0; /*0x10217c3a*/
sub_1021B5E0(a1: v9 - 127, a2: v10, a3: &v14, a4: &v11, a5: v17, a6: 2); /*0x10217c3e*/
word_10A74FD2 = v16; /*0x10217c52*/
word_10A74FD0 = v15; /*0x10217c5d*/
word_10A74FDE = v13; /*0x10217c69*/
word_10A74FDA = v11; /*0x10217c73*/
word_10A74FDC = v12; /*0x10217c7f*/
word_10A74FB8 = v17[0]; /*0x10217c8e*/
word_10A74FC2 = v17[2]; /*0x10217c95*/
result = sub_10214600(a1: 7u, a2: v18); /*0x10217c9c*/
break; /*0x10217cb2*/
case 0xFFu: /*0x1021788d*/
byte_10A752A8 = 1; /*0x10217cc0*/
word_10A74FE8 = 0x7FFF; /*0x10217cc7*/
word_10A74FD8 = 0x7FFF; /*0x10217cce*/
word_10A74FB0 = 0x7FFF; /*0x10217cd5*/
word_10A74F96 = 0x7FFF; /*0x10217cdc*/
word_10A74FCE = 0x4000; /*0x10217ce3*/
word_10A74FAC = 0x4000; /*0x10217ce9*/
word_10A74FAA = 0x4000; /*0x10217cef*/
word_10A74F98 = 0x4000; /*0x10217cf5*/
word_10A74F8E = 0x4000; /*0x10217cfb*/
word_10A74F8C = 0x4000; /*0x10217d01*/
word_10A74FA2 = -16384; /*0x10217d07*/
word_10A74F9A = 0x4000; /*0x10217d10*/
word_10A74F94 = 0x7FFF; /*0x10217d16*/
word_10A74F92 = 0x7FFF; /*0x10217d1d*/
word_10A74F9C = 4080; /*0x10217d24*/
word_10A74F9E = 1; /*0x10217d2d*/
word_10A74FA0 = 16379; /*0x10217d36*/
sub_10217870(a1: 0); /*0x10217d3f*/
sub_10217870(a1: 1); /*0x10217d46*/
sub_10217870(a1: 9); /*0x10217d4d*/
sub_10217870(a1: 10); /*0x10217d54*/
result = sub_10217330(a1: 0xDu); /*0x10217d5b*/
byte_10A752A8 = 0; /*0x10217d67*/
break;
default:
return result;
}
return result; /*0x102178ff*/
}
