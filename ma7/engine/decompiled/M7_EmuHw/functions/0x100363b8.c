// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100363B8
// address: 0x100363b8
// end: 0x10036863
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100363B8(int a1)
{
int v1; // eax
int v3; // edx
unsigned int v4; // ebx
signed __int64 v5; // rax
int v6; // edx
unsigned int v7; // edx
unsigned int v8; // edi
unsigned int v9; // ecx
unsigned int v10; // eax
int v11; // ebp
int v12; // ebp
int v13; // edx
int v14; // ecx
int v15; // edx
int v16; // ebp
int v17; // edx
int v18; // eax
unsigned int v19; // ebx
int v20; // eax
int v21; // eax
int v22; // edx
int v23; // edx
int v24; // edx
unsigned int v25; // edx
unsigned int v26; // eax
unsigned int v27; // eax
unsigned int i; // ebx
int v29; // edx
unsigned int v30; // eax
int v31; // [esp+0h] [ebp-20h]
int v32; // [esp+4h] [ebp-1Ch]
int v33; // [esp+8h] [ebp-18h]

v1 = *(_DWORD *)(a1 + 32932); /*0x100363c3*/
switch ( v1 ) /*0x100363cb*/
{
case 0: /*0x100363cb*/
return 0; /*0x100363cd*/
case 2: /*0x100363cb*/
*(_DWORD *)(a1 + 32944) = 0; /*0x10036848*/
v4 = 0; /*0x10036852*/
*(_DWORD *)(a1 + 32932) = 3; /*0x10036854*/
break;
case 3: /*0x100363cb*/
v30 = *(_DWORD *)(a1 + 32956) + *(_DWORD *)(a1 + 32976); /*0x1003680b*/
v4 = *(_DWORD *)(a1 + 32944); /*0x10036818*/
if ( v30 < 0x80000000 ) /*0x10036816*/
{
*(_DWORD *)(a1 + 32976) = v30; /*0x1003683d*/
}
else
{
*(_DWORD *)(a1 + 32976) = 0x80000000; /*0x1003681e*/
*(_DWORD *)(a1 + 32932) = 4; /*0x10036828*/
}
break;
case 4: /*0x100363cb*/
v7 = (__int64)(*(unsigned int *)(a1 + 32960) * (unsigned __int64)*(unsigned int *)(a1 + 32976)) >> 30; /*0x100364b5*/
*(_DWORD *)(a1 + 32976) = v7; /*0x100364b7*/
if ( v7 != 0 ) /*0x100364bd*/
{
v4 = *(_DWORD *)(a1 + 32944); /*0x100364d9*/
if ( v7 <= *(_DWORD *)(a1 + 32972) ) /*0x100364d7*/
*(_DWORD *)(a1 + 32932) = 5; /*0x100364df*/
}
else
{
v4 = *(_DWORD *)(a1 + 32944); /*0x100364bf*/
*(_DWORD *)(a1 + 32932) = 0; /*0x100364c5*/
}
break;
case 5: /*0x100363cb*/
v3 = (__int64)(*(unsigned int *)(a1 + 32964) * (unsigned __int64)*(unsigned int *)(a1 + 32976)) >> 30; /*0x1003640a*/
*(_DWORD *)(a1 + 32976) = v3; /*0x1003640c*/
v4 = *(_DWORD *)(a1 + 32944); /*0x10036414*/
if ( v3 == 0 ) /*0x10036412*/
*(_DWORD *)(a1 + 32932) = 0; /*0x1003641a*/
break;
case 1: /*0x100363cb*/
if ( *(_BYTE *)(a1 + 32983) != 0 ) /*0x10036442*/
v5 = *(unsigned int *)(a1 + 32964) * (unsigned __int64)*(unsigned int *)(a1 + 32976); /*0x10036467*/
else
v5 = *(unsigned int *)(a1 + 32968) * (unsigned __int64)*(unsigned int *)(a1 + 32976); /*0x1003644a*/
v6 = v5 >> 30; /*0x10036457*/
*(_DWORD *)(a1 + 32976) = v6; /*0x10036459*/
v4 = *(_DWORD *)(a1 + 32944); /*0x10036480*/
if ( v6 == 0 ) /*0x1003647e*/
*(_DWORD *)(a1 + 32932) = 0; /*0x10036486*/
break;
default:
v4 = *(_DWORD *)(a1 + 32944); /*0x1003649a*/
break;
}
v8 = *(_DWORD *)(a1 + 32836); /*0x100364f1*/
v9 = HIWORD(v4); /*0x100364f9*/
if ( v8 < HIWORD(v4) ) /*0x100364fe*/
v9 = *(_DWORD *)(a1 + 32836); /*0x10036500*/
v10 = v9 + 1; /*0x10036502*/
if ( v9 + 1 >= v8 ) /*0x1003650e*/
{
v10 = *(_DWORD *)(a1 + 32832); /*0x10036510*/
if ( v10 >= v8 ) /*0x10036518*/
v10 = v9; /*0x1003651a*/
}
v33 = *(_DWORD *)(a1 + 32984); /*0x10036522*/
if ( v33 != 0 ) /*0x10036528*/
{
v12 = *(_DWORD *)(a1 + 16); /*0x10036531*/
v13 = *(unsigned __int8 *)(v12 + 2 * v9 + 1); /*0x10036534*/
v14 = *(unsigned __int8 *)(v12 + 2 * v9); /*0x10036539*/
v31 = v12; /*0x1003653e*/
v15 = v13 << 8; /*0x10036541*/
v16 = v14 + v15; /*0x10036548*/
if ( (unsigned int)(v14 + v15) > 0x7FFF ) /*0x10036551*/
v16 = v15 + v14 - 0x10000; /*0x10036553*/
v32 = *(unsigned __int8 *)(v31 + 2 * v10); /*0x10036566*/
v17 = *(unsigned __int8 *)(v31 + 2 * v10 + 1) << 8; /*0x1003656a*/
v18 = v32 + v17; /*0x1003656d*/
if ( (unsigned int)(v32 + v17) > 0x7FFF ) /*0x10036575*/
v18 = v17 + v32 - 0x10000; /*0x1003657b*/
v11 = (int)(((v33 * *(unsigned __int16 *)(a1 + 32978)) >> 15) /*0x100365af*/
* ((((unsigned __int16)v4 * (__int64)(v18 - v16)) >> 16) + v16)) >> 15;
}
else
{
v11 = 0; /*0x1003652a*/
}
if ( *(_BYTE *)(a1 + 32840) != 0 ) /*0x100365bb*/
{
v20 = *(_DWORD *)(a1 + 33000); /*0x100365c8*/
switch ( v20 ) /*0x100365d1*/
{
case 2: /*0x100365d1*/
v21 = *(_DWORD *)(a1 + 33028); /*0x100367ea*/
*(_DWORD *)(a1 + 33000) = 3; /*0x100367f0*/
*(_DWORD *)(a1 + 33008) = v21; /*0x100367fa*/
break;
case 3: /*0x100365d1*/
v21 = *(_DWORD *)(a1 + 33008); /*0x10036771*/
v29 = *(_DWORD *)(a1 + 33032); /*0x10036777*/
if ( v21 >= v29 ) /*0x1003677f*/
{
if ( v21 <= v29 ) /*0x100367ad*/
{
*(_DWORD *)(a1 + 33000) = 4; /*0x100367db*/
}
else
{
v21 -= *(_DWORD *)(a1 + 33012); /*0x100367af*/
if ( v21 > v29 ) /*0x100367b7*/
{
*(_DWORD *)(a1 + 33008) = v21; /*0x100367d0*/
}
else
{
*(_DWORD *)(a1 + 33000) = 4; /*0x100367b9*/
*(_DWORD *)(a1 + 33008) = v29; /*0x100367c3*/
HIWORD(v21) = HIWORD(v29); /*0x100367c9*/
}
}
}
else
{
v21 += *(_DWORD *)(a1 + 33012); /*0x10036781*/
if ( v21 < v29 ) /*0x10036789*/
{
*(_DWORD *)(a1 + 33008) = v21; /*0x100367a2*/
}
else
{
*(_DWORD *)(a1 + 33000) = 4; /*0x1003678b*/
*(_DWORD *)(a1 + 33008) = v29; /*0x10036795*/
HIWORD(v21) = HIWORD(v29); /*0x1003679b*/
}
}
break;
case 4: /*0x100365d1*/
v21 = *(_DWORD *)(a1 + 33008); /*0x10036684*/
v24 = *(_DWORD *)(a1 + 33036); /*0x1003668a*/
if ( v21 >= v24 ) /*0x10036692*/
{
if ( v21 <= v24 ) /*0x100366ba*/
{
*(_DWORD *)(a1 + 33000) = 5; /*0x100366e2*/
}
else
{
v21 -= *(_DWORD *)(a1 + 33016); /*0x100366bc*/
if ( v21 > v24 ) /*0x100366c4*/
{
*(_DWORD *)(a1 + 33008) = v21; /*0x100366da*/
}
else
{
*(_DWORD *)(a1 + 33000) = 5; /*0x100366c6*/
*(_DWORD *)(a1 + 33008) = v24; /*0x100366d0*/
HIWORD(v21) = HIWORD(v24); /*0x100366d6*/
}
}
}
else
{
v21 += *(_DWORD *)(a1 + 33016); /*0x10036694*/
if ( v21 < v24 ) /*0x1003669c*/
{
*(_DWORD *)(a1 + 33008) = v21; /*0x100366b2*/
}
else
{
*(_DWORD *)(a1 + 33000) = 5; /*0x1003669e*/
*(_DWORD *)(a1 + 33008) = v24; /*0x100366a8*/
HIWORD(v21) = HIWORD(v24); /*0x100366ae*/
}
}
break;
case 5: /*0x100365d1*/
v21 = *(_DWORD *)(a1 + 33008); /*0x100365ee*/
v22 = *(_DWORD *)(a1 + 33040); /*0x100365f4*/
if ( v21 >= v22 ) /*0x100365fc*/
{
if ( v21 > v22 ) /*0x1003660f*/
{
v21 -= *(_DWORD *)(a1 + 33020); /*0x10036615*/
*(_DWORD *)(a1 + 33008) = v21; /*0x1003661b*/
}
}
else
{
v21 += *(_DWORD *)(a1 + 33020); /*0x100365fe*/
*(_DWORD *)(a1 + 33008) = v21; /*0x10036604*/
}
break;
case 1: /*0x100365d1*/
if ( *(_BYTE *)(a1 + 33004) != 0 ) /*0x10036634*/
{
v21 = *(_DWORD *)(a1 + 33008); /*0x1003666e*/
}
else
{
v21 = *(_DWORD *)(a1 + 33008); /*0x10036636*/
v23 = *(_DWORD *)(a1 + 33044); /*0x1003663c*/
if ( v21 >= v23 ) /*0x10036644*/
{
if ( v21 > v23 ) /*0x10036657*/
{
v21 -= *(_DWORD *)(a1 + 33024); /*0x1003665d*/
*(_DWORD *)(a1 + 33008) = v21; /*0x10036663*/
}
}
else
{
v21 += *(_DWORD *)(a1 + 33024); /*0x10036646*/
*(_DWORD *)(a1 + 33008) = v21; /*0x1003664c*/
}
}
break;
default:
*(_DWORD *)(a1 + 33008) = 0; /*0x10036676*/
HIWORD(v21) = 0; /*0x10036680*/
break;
}
v19 = ((*(unsigned int *)(a1 + 32988) * (__int64)dword_101690A0[(HIWORD(v21) - 2048) & 0xFFF]) >> 29) + v4; /*0x1003671b*/
}
else
{
v19 = *(_DWORD *)(a1 + 32988) + v4; /*0x100365bd*/
}
v25 = v8 << 16; /*0x1003671f*/
if ( v19 < v8 << 16 ) /*0x10036724*/
{
*(_DWORD *)(a1 + 32944) = v19; /*0x1003675b*/
}
else
{
v26 = *(_DWORD *)(a1 + 32832); /*0x10036726*/
if ( v26 < v8 ) /*0x1003672e*/
{
v27 = (v26 << 16) - v25; /*0x10036745*/
for ( i = v27 + v19; i >= v25; i += v27 ) /*0x1003674b*/
; /*0x1003674d*/
*(_DWORD *)(a1 + 32944) = i; /*0x10036753*/
}
else
{
*(_DWORD *)(a1 + 32932) = 0; /*0x10036730*/
*(_DWORD *)(a1 + 32944) = v19; /*0x1003673a*/
}
}
*(_DWORD *)(a1 + 32936) = v11; /*0x10036761*/
return v11; /*0x100363cf*/
}
