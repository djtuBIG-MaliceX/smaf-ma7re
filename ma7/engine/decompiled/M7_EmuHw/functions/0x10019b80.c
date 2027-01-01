// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10019B80
// address: 0x10019b80
// end: 0x10019f58
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10019B80(_DWORD *this, unsigned int a2, int **a3)
{
int v3; // esi
int v4; // eax
int *v5; // ebp
int result; // eax
int v7; // ebx
int v8; // ebp
unsigned int v9; // esi
int v10; // edi
int v11; // ebx
int v12; // eax
int v13; // edx
int v14; // ebx
int v15; // ebp
int v16; // esi
int v17; // esi
int v18; // ebp
int *v19; // esi
int *v20; // esi
int *v21; // esi
int *v22; // ebp
int *v23; // eax
int *v24; // eax
int *v25; // edx
unsigned int v26; // esi
unsigned int v27; // ebp
unsigned int v28; // eax
unsigned int v29; // [esp+8h] [ebp-48h]
int *v30; // [esp+Ch] [ebp-44h]
unsigned int v31; // [esp+10h] [ebp-40h]
int v32; // [esp+14h] [ebp-3Ch]
int v33; // [esp+14h] [ebp-3Ch]
int v34; // [esp+18h] [ebp-38h]
int v35; // [esp+1Ch] [ebp-34h]
int v36; // [esp+20h] [ebp-30h]
int v37; // [esp+24h] [ebp-2Ch]
int v38; // [esp+28h] [ebp-28h]
int v39; // [esp+2Ch] [ebp-24h]
int v40; // [esp+30h] [ebp-20h]
int v41; // [esp+34h] [ebp-1Ch]
int v42; // [esp+38h] [ebp-18h]

v3 = *this; /*0x10019b8a*/
v4 = *(_DWORD *)(*this + 3933528); /*0x10019b8e*/
if ( a3 != nullptr ) /*0x10019b94*/
{
v5 = *a3; /*0x10019b9a*/
*(this + 52440) = *a3; /*0x10019b9c*/
*(this + 52441) = a3[1]; /*0x10019ba7*/
if ( v4 != 0 ) /*0x10019bad*/
{
*(this + 52442) = a3[5]; /*0x10019bb2*/
*(this + 52443) = a3[6]; /*0x10019bbb*/
*(this + 52444) = a3[7]; /*0x10019bc4*/
*(this + 52445) = a3[8]; /*0x10019bcd*/
*(this + 52446) = a3[11]; /*0x10019bd6*/
*(this + 52447) = a3[12]; /*0x10019bdf*/
}
}
else
{
v5 = nullptr; /*0x10019f15*/
*(this + 52440) = 0; /*0x10019f19*/
*(this + 52441) = 0; /*0x10019f21*/
if ( v4 != 0 ) /*0x10019f27*/
{
*(this + 52442) = 0; /*0x10019f2f*/
*(this + 52443) = 0; /*0x10019f35*/
*(this + 52444) = 0; /*0x10019f3b*/
*(this + 52445) = 0; /*0x10019f41*/
*(this + 52446) = 0; /*0x10019f47*/
*(this + 52447) = 0; /*0x10019f4d*/
}
}
result = a2; /*0x10019be5*/
if ( a2 != 0 ) /*0x10019beb*/
{
v30 = v5; /*0x10019bfd*/
v31 = *(this + 52452); /*0x10019c01*/
v32 = *(this + 52453); /*0x10019c05*/
v29 = 0; /*0x10019c0e*/
while ( 1 ) /*0x10019c2a*/
{
v7 = *(this + 7); /*0x10019c2a*/
v40 = *(_DWORD *)(v3 + 3933528); /*0x10019c30*/
v33 = v7 * v32; /*0x10019c3a*/
if ( v7 != 0 ) /*0x10019c3e*/
{
v41 = 0; /*0x10019c46*/
v34 = 0; /*0x10019c50*/
v35 = 0; /*0x10019c54*/
v42 = 0; /*0x10019c58*/
v8 = v31; /*0x10019c5c*/
v36 = 0; /*0x10019c62*/
v37 = 0; /*0x10019c68*/
v38 = 0; /*0x10019c6e*/
v39 = 0; /*0x10019c74*/
v9 = 0; /*0x10019c81*/
v10 = v33; /*0x10019c89*/
do /*0x10019d62*/
{
v11 = *(_DWORD *)(*(this + 9) + 4 * v10); /*0x10019c98*/
v41 += (v11 * (__int64)(int)*(this + v8 + 32472)) >> 8; /*0x10019cac*/
v42 += (v11 * (__int64)(int)*(this + v8 + 34968)) >> 8; /*0x10019cbe*/
if ( v40 != 0 ) /*0x10019cc4*/
{
v34 += (v11 * (__int64)(int)*(this + v8 + 37464)) >> 8; /*0x10019ce2*/
v35 += (v11 * (__int64)(int)*(this + v8 + 39960)) >> 8; /*0x10019cf7*/
v36 += (v11 * (__int64)(int)*(this + v8 + 42456)) >> 8; /*0x10019d0c*/
v37 += (v11 * (__int64)(int)*(this + v8 + 44952)) >> 8; /*0x10019d21*/
v38 += (v11 * (__int64)(int)*(this + v8 + 47448)) >> 8; /*0x10019d36*/
v39 += (v11 * (__int64)(int)*(this + v8 + 49944)) >> 8; /*0x10019d44*/
}
if ( v8 != 0 ) /*0x10019d4a*/
--v8; /*0x10019d53*/
else
v8 = 2495; /*0x10019d4c*/
++v10; /*0x10019d5a*/
++v9; /*0x10019d5d*/
}
while ( v9 < *(this + 7) ); /*0x10019d62*/
v12 = v36; /*0x10019d68*/
v13 = v37; /*0x10019d6c*/
v14 = v38; /*0x10019d70*/
v15 = v42; /*0x10019d74*/
v16 = v41; /*0x10019d78*/
}
else
{
v16 = 0; /*0x10019ef4*/
v15 = 0; /*0x10019ef6*/
v34 = 0; /*0x10019efa*/
v35 = 0; /*0x10019f00*/
v12 = 0; /*0x10019f04*/
v13 = 0; /*0x10019f06*/
v14 = 0; /*0x10019f08*/
v39 = 0; /*0x10019f0c*/
}
v17 = v16 >> 7; /*0x10019d80*/
v18 = v15 >> 7; /*0x10019d83*/
if ( v40 != 0 ) /*0x10019d88*/
{
v34 >>= 7; /*0x10019d91*/
v35 >>= 7; /*0x10019d9c*/
v12 >>= 7; /*0x10019da4*/
v13 >>= 7; /*0x10019da7*/
v14 >>= 7; /*0x10019daa*/
v39 >>= 7; /*0x10019db0*/
}
if ( v30 != nullptr ) /*0x10019dba*/
{
*v30 = v17; /*0x10019dbc*/
*(this + 52440) += 4; /*0x10019dbe*/
}
v19 = (int *)*(this + 52441); /*0x10019dc5*/
if ( v19 != nullptr ) /*0x10019dcd*/
{
*v19 = v18; /*0x10019dcf*/
*(this + 52441) += 4; /*0x10019dd1*/
}
if ( v40 != 0 ) /*0x10019dde*/
{
v20 = (int *)*(this + 52442); /*0x10019de4*/
if ( v20 != nullptr ) /*0x10019dec*/
{
*v20 = v34; /*0x10019df2*/
*(this + 52442) += 4; /*0x10019df4*/
}
v21 = (int *)*(this + 52443); /*0x10019dfb*/
if ( v21 != nullptr ) /*0x10019e03*/
{
*v21 = v35; /*0x10019e09*/
*(this + 52443) += 4; /*0x10019e0b*/
}
v22 = (int *)*(this + 52444); /*0x10019e12*/
if ( v22 != nullptr ) /*0x10019e1a*/
{
*v22 = v12; /*0x10019e1c*/
*(this + 52444) += 4; /*0x10019e1f*/
}
v23 = (int *)*(this + 52445); /*0x10019e26*/
if ( v23 != nullptr ) /*0x10019e2e*/
{
*v23 = v13; /*0x10019e30*/
*(this + 52445) += 4; /*0x10019e32*/
}
v24 = (int *)*(this + 52446); /*0x10019e39*/
if ( v24 != nullptr ) /*0x10019e41*/
{
*v24 = v14; /*0x10019e43*/
*(this + 52446) += 4; /*0x10019e45*/
}
v25 = (int *)*(this + 52447); /*0x10019e4c*/
if ( v25 != nullptr ) /*0x10019e54*/
{
*v25 = v39; /*0x10019e5a*/
*(this + 52447) += 4; /*0x10019e5c*/
}
}
v26 = *(this + 4) + *(this + 52453); /*0x10019e69*/
v27 = *(this + 5); /*0x10019e6c*/
v28 = *(this + 52452) + v26 / v27; /*0x10019e75*/
v31 = v28; /*0x10019e7b*/
if ( v28 < 0x9C0 ) /*0x10019e84*/
{
*(this + 52452) = v28; /*0x10019ebb*/
}
else
{
v31 = v28 % 0x9C0; /*0x10019ead*/
*(this + 52452) = v28 % 0x9C0; /*0x10019eb1*/
}
result = v26 / v27; /*0x10019ec9*/
++v29; /*0x10019ed2*/
v32 = v26 % v27; /*0x10019ed6*/
*(this + 52453) = v26 % v27; /*0x10019eda*/
if ( v29 >= a2 ) /*0x10019ee2*/
break; /*0x10019ee2*/
v3 = *this; /*0x10019c1a*/
v30 = (int *)*(this + 52440); /*0x10019c1c*/
}
}
return result; /*0x10019eeb*/
}
