// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A49A0
// address: 0x100a49a0
// end: 0x100a4c2c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A49A0@<eax>(__int64 a1@<edx:eax>, _DWORD *a2@<ecx>)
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

HIDWORD(a1) = *(_DWORD *)(a1 + 20); /*0x100a49a0*/
v2 = *(_DWORD *)(a1 + 48); /*0x100a49a5*/
v4 = *(_BYTE *)(HIDWORD(a1) + v2); /*0x100a49ab*/
v5 = HIDWORD(a1) + 1; /*0x100a49b0*/
HIDWORD(a1) = v4 >> 6; /*0x100a49ba*/
v6 = v4 & 0xF; /*0x100a49bd*/
v7 = v4 & 0x30; /*0x100a49c0*/
*(_DWORD *)(a1 + 20) = v5; /*0x100a49c3*/
if ( v7 != 0 ) /*0x100a49c6*/
{
if ( v7 == 32 ) /*0x100a49cf*/
{
if ( *(_DWORD *)a1 != 2 || v6 != 0 && v6 < 0xF ) /*0x100a4bd6*/
{
v13 = dword_103FD2C8[v6]; /*0x100a4bda*/
if ( a2 != nullptr ) /*0x100a4be1*/
{
a2[3] = v13; /*0x100a4be4*/
*a2 = 3; /*0x100a4be9*/
a2[2] = HIDWORD(a1); /*0x100a4bef*/
a2[4] = 0; /*0x100a4bf2*/
}
}
}
else if ( v7 == 48 ) /*0x100a49d8*/
{
v8 = *(unsigned __int8 *)(v5 + v2); /*0x100a49de*/
*(_DWORD *)(a1 + 20) = v5 + 1; /*0x100a49e6*/
switch ( v6 ) /*0x100a49ef*/
{
case 0u: /*0x100a49ef*/
if ( *(_DWORD *)a1 != 2 || v8 < 0x80 ) /*0x100a4a01*/
LODWORD(a1) = sub_1010BCF0(a1: HIDWORD(a1)); /*0x100a4a08*/
break; /*0x100a4a14*/
case 1u: /*0x100a49ef*/
if ( *(_DWORD *)a1 == 2 && (v8 < 2 || v8 == 128 || v8 == 129) ) /*0x100a4a46*/
*(_DWORD *)(a1 + 40 * HIDWORD(a1) + 52) = v8; /*0x100a4a52*/
break; /*0x100a4a57*/
case 2u: /*0x100a49ef*/
a1 = sub_1010B3B0(a1: *(_DWORD *)a1, a2: *(_DWORD *)(a1 + 8 * (5 * HIDWORD(a1) + 10))); /*0x100a4a68*/
*(_DWORD *)HIDWORD(a1) = a1; /*0x100a4a73*/
break; /*0x100a4a76*/
case 3u: /*0x100a49ef*/
if ( *(_DWORD *)a1 == 2 && v8 < 0x80 ) /*0x100a4a86*/
{
v9 = dword_103FD308[v8]; /*0x100a4a8e*/
if ( a2 != nullptr ) /*0x100a4a95*/
{
*a2 = 3; /*0x100a4a9e*/
a2[3] = v9; /*0x100a4aa4*/
a2[2] = HIDWORD(a1); /*0x100a4aa7*/
a2[4] = 0; /*0x100a4aaa*/
}
}
break; /*0x100a4ab2*/
case 4u: /*0x100a49ef*/
if ( *(_DWORD *)a1 != 2 || v8 < 0x80 ) /*0x100a4abe*/
{
v10 = (_DWORD *)(a1 + 40 * HIDWORD(a1)); /*0x100a4ace*/
v11 = (v8 & 0x7F) << 7; /*0x100a4ad1*/
if ( v10[22] == 1 ) /*0x100a4ad7*/
{
v10[21] = v11; /*0x100a4adb*/
*(_DWORD *)(a1 + 40) = HIDWORD(a1); /*0x100a4ade*/
v12 = v10[18]; /*0x100a4ae1*/
if ( a2 != nullptr ) /*0x100a4ae4*/
{
a2[3] = v12; /*0x100a4aeb*/
*a2 = 13; /*0x100a4af0*/
a2[2] = HIDWORD(a1); /*0x100a4af6*/
a2[4] = 0; /*0x100a4af9*/
}
}
else if ( a2 != nullptr ) /*0x100a4b04*/
{
*a2 = 21; /*0x100a4b0d*/
a2[3] = v11; /*0x100a4b13*/
a2[2] = HIDWORD(a1); /*0x100a4b16*/
a2[4] = 0; /*0x100a4b19*/
}
}
break; /*0x100a4b01*/
case 5u: /*0x100a49ef*/
if ( *(_DWORD *)a1 == 2 && v8 <= 0x18 ) /*0x100a4b2e*/
{
LODWORD(a1) = a1 + 40 * HIDWORD(a1); /*0x100a4b39*/
*(_DWORD *)(a1 + 72) = v8; /*0x100a4b3d*/
*(_DWORD *)(a1 + 88) = 1; /*0x100a4b40*/
}
break; /*0x100a4b48*/
case 6u: /*0x100a49ef*/
if ( *(_DWORD *)a1 == 2 && v8 < 0x80 ) /*0x100a4b58*/
*(_DWORD *)(a1 + 40 * HIDWORD(a1) + 76) = v8; /*0x100a4b64*/
break; /*0x100a4b69*/
case 0xAu: /*0x100a49ef*/
if ( (*(_DWORD *)a1 != 2 || v8 < 0x80) && a2 != nullptr ) /*0x100a4b7d*/
{
*a2 = 5; /*0x100a4b89*/
a2[3] = v8 & 0x7F; /*0x100a4b8f*/
a2[2] = HIDWORD(a1); /*0x100a4b92*/
a2[4] = 0; /*0x100a4b95*/
}
break; /*0x100a4b9d*/
case 0xBu: /*0x100a49ef*/
if ( (*(_DWORD *)a1 != 2 || v8 < 0x80) && a2 != nullptr ) /*0x100a4bad*/
{
*a2 = 4; /*0x100a4bb5*/
a2[3] = v8 & 0x7F; /*0x100a4bbb*/
a2[2] = HIDWORD(a1); /*0x100a4bbe*/
a2[4] = 0; /*0x100a4bc1*/
}
break; /*0x100a4bc9*/
default:
return a1;
}
}
}
else if ( *(_DWORD *)a1 != 2 || v6 != 0 && v6 < 0xF ) /*0x100a4c07*/
{
v14 = dword_103FD288[v6]; /*0x100a4c0b*/
if ( a2 != nullptr ) /*0x100a4c12*/
{
*a2 = 4; /*0x100a4c14*/
a2[3] = v14; /*0x100a4c1a*/
a2[2] = HIDWORD(a1); /*0x100a4c1d*/
a2[4] = 0; /*0x100a4c20*/
}
}
return a1; /*0x100a4a10*/
}
