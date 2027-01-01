// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10036864
// address: 0x10036864
// end: 0x10036cbc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10036864(int a1)
{
int v1; // eax
int v3; // edx
unsigned int v4; // ebx
signed __int64 v5; // rax
int v6; // edx
unsigned int v7; // edx
unsigned int v8; // edi
unsigned int v9; // ebp
unsigned int v10; // eax
int v11; // ebp
unsigned int v12; // ebx
int v13; // eax
int v14; // eax
int v15; // edx
int v16; // edx
int v17; // edx
unsigned int v18; // edx
unsigned int v19; // eax
unsigned int v20; // eax
unsigned int i; // ebx
int v22; // edx
unsigned int v23; // eax
int v24; // [esp+0h] [ebp-14h]

v1 = *(_DWORD *)(a1 + 32932); /*0x1003686d*/
switch ( v1 ) /*0x10036875*/
{
case 0: /*0x10036875*/
return 0; /*0x10036877*/
case 2: /*0x10036875*/
*(_DWORD *)(a1 + 32944) = 0; /*0x10036ca1*/
v4 = 0; /*0x10036cab*/
*(_DWORD *)(a1 + 32932) = 3; /*0x10036cad*/
break;
case 3: /*0x10036875*/
v23 = *(_DWORD *)(a1 + 32956) + *(_DWORD *)(a1 + 32976); /*0x10036c64*/
v4 = *(_DWORD *)(a1 + 32944); /*0x10036c71*/
if ( v23 < 0x80000000 ) /*0x10036c6f*/
{
*(_DWORD *)(a1 + 32976) = v23; /*0x10036c96*/
}
else
{
*(_DWORD *)(a1 + 32976) = 0x80000000; /*0x10036c77*/
*(_DWORD *)(a1 + 32932) = 4; /*0x10036c81*/
}
break;
case 4: /*0x10036875*/
v7 = (__int64)(*(unsigned int *)(a1 + 32960) * (unsigned __int64)*(unsigned int *)(a1 + 32976)) >> 30; /*0x1003695d*/
*(_DWORD *)(a1 + 32976) = v7; /*0x1003695f*/
if ( v7 != 0 ) /*0x10036965*/
{
v4 = *(_DWORD *)(a1 + 32944); /*0x10036981*/
if ( v7 <= *(_DWORD *)(a1 + 32972) ) /*0x1003697f*/
*(_DWORD *)(a1 + 32932) = 5; /*0x10036987*/
}
else
{
v4 = *(_DWORD *)(a1 + 32944); /*0x10036967*/
*(_DWORD *)(a1 + 32932) = 0; /*0x1003696d*/
}
break;
case 5: /*0x10036875*/
v3 = (__int64)(*(unsigned int *)(a1 + 32964) * (unsigned __int64)*(unsigned int *)(a1 + 32976)) >> 30; /*0x100368b2*/
*(_DWORD *)(a1 + 32976) = v3; /*0x100368b4*/
v4 = *(_DWORD *)(a1 + 32944); /*0x100368bc*/
if ( v3 == 0 ) /*0x100368ba*/
*(_DWORD *)(a1 + 32932) = 0; /*0x100368c2*/
break;
case 1: /*0x10036875*/
if ( *(_BYTE *)(a1 + 32983) != 0 ) /*0x100368ea*/
v5 = *(unsigned int *)(a1 + 32964) * (unsigned __int64)*(unsigned int *)(a1 + 32976); /*0x1003690f*/
else
v5 = *(unsigned int *)(a1 + 32968) * (unsigned __int64)*(unsigned int *)(a1 + 32976); /*0x100368f2*/
v6 = v5 >> 30; /*0x100368ff*/
*(_DWORD *)(a1 + 32976) = v6; /*0x10036901*/
v4 = *(_DWORD *)(a1 + 32944); /*0x10036928*/
if ( v6 == 0 ) /*0x10036926*/
*(_DWORD *)(a1 + 32932) = 0; /*0x1003692e*/
break;
default:
v4 = *(_DWORD *)(a1 + 32944); /*0x10036942*/
break;
}
v8 = *(_DWORD *)(a1 + 32836); /*0x10036999*/
v9 = HIWORD(v4); /*0x100369a1*/
if ( v8 < HIWORD(v4) ) /*0x100369a6*/
v9 = *(_DWORD *)(a1 + 32836); /*0x100369a8*/
v10 = v9 + 1; /*0x100369aa*/
if ( v9 + 1 >= v8 ) /*0x100369b2*/
{
v10 = *(_DWORD *)(a1 + 32832); /*0x100369b4*/
if ( v10 >= v8 ) /*0x100369bc*/
v10 = v9; /*0x100369be*/
}
v24 = *(_DWORD *)(a1 + 32984); /*0x100369c6*/
if ( v24 != 0 ) /*0x100369cb*/
v11 = (int)(((v24 * *(unsigned __int16 *)(a1 + 32978)) >> 15) /*0x10036a0a*/
* ((((unsigned __int16)v4
* (__int64)((*(char *)(*(_DWORD *)(a1 + 12) + v10) << 8) - (*(char *)(*(_DWORD *)(a1 + 12) + v9) << 8))) >> 16)
+ (*(char *)(*(_DWORD *)(a1 + 12) + v9) << 8))) >> 15;
else
v11 = 0; /*0x100369cd*/
if ( *(_BYTE *)(a1 + 32840) != 0 ) /*0x10036a16*/
{
v13 = *(_DWORD *)(a1 + 33000); /*0x10036a23*/
switch ( v13 ) /*0x10036a2c*/
{
case 2: /*0x10036a2c*/
v14 = *(_DWORD *)(a1 + 33028); /*0x10036c43*/
*(_DWORD *)(a1 + 33000) = 3; /*0x10036c49*/
*(_DWORD *)(a1 + 33008) = v14; /*0x10036c53*/
break;
case 3: /*0x10036a2c*/
v14 = *(_DWORD *)(a1 + 33008); /*0x10036bca*/
v22 = *(_DWORD *)(a1 + 33032); /*0x10036bd0*/
if ( v14 >= v22 ) /*0x10036bd8*/
{
if ( v14 <= v22 ) /*0x10036c06*/
{
*(_DWORD *)(a1 + 33000) = 4; /*0x10036c34*/
}
else
{
v14 -= *(_DWORD *)(a1 + 33012); /*0x10036c08*/
if ( v14 > v22 ) /*0x10036c10*/
{
*(_DWORD *)(a1 + 33008) = v14; /*0x10036c29*/
}
else
{
*(_DWORD *)(a1 + 33000) = 4; /*0x10036c12*/
*(_DWORD *)(a1 + 33008) = v22; /*0x10036c1c*/
HIWORD(v14) = HIWORD(v22); /*0x10036c22*/
}
}
}
else
{
v14 += *(_DWORD *)(a1 + 33012); /*0x10036bda*/
if ( v14 < v22 ) /*0x10036be2*/
{
*(_DWORD *)(a1 + 33008) = v14; /*0x10036bfb*/
}
else
{
*(_DWORD *)(a1 + 33000) = 4; /*0x10036be4*/
*(_DWORD *)(a1 + 33008) = v22; /*0x10036bee*/
HIWORD(v14) = HIWORD(v22); /*0x10036bf4*/
}
}
break;
case 4: /*0x10036a2c*/
v14 = *(_DWORD *)(a1 + 33008); /*0x10036adf*/
v17 = *(_DWORD *)(a1 + 33036); /*0x10036ae5*/
if ( v14 >= v17 ) /*0x10036aed*/
{
if ( v14 <= v17 ) /*0x10036b15*/
{
*(_DWORD *)(a1 + 33000) = 5; /*0x10036b3d*/
}
else
{
v14 -= *(_DWORD *)(a1 + 33016); /*0x10036b17*/
if ( v14 > v17 ) /*0x10036b1f*/
{
*(_DWORD *)(a1 + 33008) = v14; /*0x10036b35*/
}
else
{
*(_DWORD *)(a1 + 33000) = 5; /*0x10036b21*/
*(_DWORD *)(a1 + 33008) = v17; /*0x10036b2b*/
HIWORD(v14) = HIWORD(v17); /*0x10036b31*/
}
}
}
else
{
v14 += *(_DWORD *)(a1 + 33016); /*0x10036aef*/
if ( v14 < v17 ) /*0x10036af7*/
{
*(_DWORD *)(a1 + 33008) = v14; /*0x10036b0d*/
}
else
{
*(_DWORD *)(a1 + 33000) = 5; /*0x10036af9*/
*(_DWORD *)(a1 + 33008) = v17; /*0x10036b03*/
HIWORD(v14) = HIWORD(v17); /*0x10036b09*/
}
}
break;
case 5: /*0x10036a2c*/
v14 = *(_DWORD *)(a1 + 33008); /*0x10036a49*/
v15 = *(_DWORD *)(a1 + 33040); /*0x10036a4f*/
if ( v14 >= v15 ) /*0x10036a57*/
{
if ( v14 > v15 ) /*0x10036a6a*/
{
v14 -= *(_DWORD *)(a1 + 33020); /*0x10036a70*/
*(_DWORD *)(a1 + 33008) = v14; /*0x10036a76*/
}
}
else
{
v14 += *(_DWORD *)(a1 + 33020); /*0x10036a59*/
*(_DWORD *)(a1 + 33008) = v14; /*0x10036a5f*/
}
break;
case 1: /*0x10036a2c*/
if ( *(_BYTE *)(a1 + 33004) != 0 ) /*0x10036a8f*/
{
v14 = *(_DWORD *)(a1 + 33008); /*0x10036ac9*/
}
else
{
v14 = *(_DWORD *)(a1 + 33008); /*0x10036a91*/
v16 = *(_DWORD *)(a1 + 33044); /*0x10036a97*/
if ( v14 >= v16 ) /*0x10036a9f*/
{
if ( v14 > v16 ) /*0x10036ab2*/
{
v14 -= *(_DWORD *)(a1 + 33024); /*0x10036ab8*/
*(_DWORD *)(a1 + 33008) = v14; /*0x10036abe*/
}
}
else
{
v14 += *(_DWORD *)(a1 + 33024); /*0x10036aa1*/
*(_DWORD *)(a1 + 33008) = v14; /*0x10036aa7*/
}
}
break;
default:
*(_DWORD *)(a1 + 33008) = 0; /*0x10036ad1*/
HIWORD(v14) = 0; /*0x10036adb*/
break;
}
v12 = ((*(unsigned int *)(a1 + 32988) * (__int64)dword_101690A0[(HIWORD(v14) - 2048) & 0xFFF]) >> 29) + v4; /*0x10036b76*/
}
else
{
v12 = *(_DWORD *)(a1 + 32988) + v4; /*0x10036a18*/
}
v18 = v8 << 16; /*0x10036b7a*/
if ( v12 < v8 << 16 ) /*0x10036b7f*/
{
*(_DWORD *)(a1 + 32944) = v12; /*0x10036bb6*/
}
else
{
v19 = *(_DWORD *)(a1 + 32832); /*0x10036b81*/
if ( v19 < v8 ) /*0x10036b89*/
{
v20 = (v19 << 16) - v18; /*0x10036ba0*/
for ( i = v20 + v12; i >= v18; i += v20 ) /*0x10036ba6*/
; /*0x10036ba8*/
*(_DWORD *)(a1 + 32944) = i; /*0x10036bae*/
}
else
{
*(_DWORD *)(a1 + 32932) = 0; /*0x10036b8b*/
*(_DWORD *)(a1 + 32944) = v12; /*0x10036b95*/
}
}
*(_DWORD *)(a1 + 32936) = v11; /*0x10036bbc*/
return v11; /*0x1003687a*/
}
