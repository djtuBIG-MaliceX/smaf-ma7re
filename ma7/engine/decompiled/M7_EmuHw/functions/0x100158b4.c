// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100158B4
// address: 0x100158b4
// end: 0x100162c8
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __thiscall sub_100158B4(_DWORD *this)
{
int v2; // ebx
int v3; // edx
int v4; // eax
int v5; // esi
int v6; // esi
int v7; // edx
int v8; // eax
int v9; // edx
int v10; // eax
int v11; // esi
int v12; // esi
int v13; // edx
int v14; // eax
unsigned int v15; // esi
int v16; // edx
int v17; // eax
int v18; // edx
int v19; // esi
int v20; // eax
int v21; // edx
int v22; // eax
int v23; // esi
int v24; // esi
int v25; // edx
int v26; // eax
int v27; // edx
int v28; // eax
int v29; // esi
int v30; // esi
int v31; // edx
int v32; // eax
unsigned int v33; // esi
int v34; // edx
int v35; // eax
int v36; // edx
int v37; // esi
int v38; // eax
int v39; // esi
int v40; // edx
int v41; // esi
int v42; // edx
int v43; // ecx
int v44; // eax
unsigned int v45; // edx
int j; // ecx
unsigned int v47; // ecx
int k; // esi
unsigned int v49; // esi
int v50; // edi
unsigned int v51; // eax
__int64 v52; // rax
unsigned int result; // eax
unsigned int v54; // [esp+4h] [ebp-50h]
unsigned int v55; // [esp+8h] [ebp-4Ch]
int v56; // [esp+Ch] [ebp-48h]
int i; // [esp+Ch] [ebp-48h]
int v58; // [esp+10h] [ebp-44h]
unsigned int v59; // [esp+10h] [ebp-44h]
int v60; // [esp+14h] [ebp-40h]
int v61; // [esp+14h] [ebp-40h]
int v62; // [esp+18h] [ebp-3Ch]
int v63; // [esp+18h] [ebp-3Ch]
int v64; // [esp+1Ch] [ebp-38h]
int v65; // [esp+1Ch] [ebp-38h]
int v66; // [esp+20h] [ebp-34h]
int v67; // [esp+24h] [ebp-30h]
int v68; // [esp+28h] [ebp-2Ch]
int v69; // [esp+2Ch] [ebp-28h]
int v70; // [esp+30h] [ebp-24h]
int v71; // [esp+34h] [ebp-20h]
unsigned int v72; // [esp+34h] [ebp-20h]
int v73; // [esp+38h] [ebp-1Ch]
int v74; // [esp+38h] [ebp-1Ch]

v2 = *(this + 10795); /*0x100158bd*/
v70 = *(this + 10796); /*0x100158c9*/
v3 = (-32768LL * (int)*(this + 4387)) >> 15; /*0x100158ec*/
v4 = *(this + v70 + 833605); /*0x100158ee*/
v5 = v4 + v3; /*0x100158f5*/
if ( v4 + v3 <= 0x7FFFFF ) /*0x100158fe*/
{
if ( v5 < -8388608 ) /*0x1001590f*/
v5 = v4 + v3 + 0x1000000; /*0x10015911*/
}
else
{
v5 = v4 + v3 - 0x1000000; /*0x10015900*/
}
*(this + v2 + 833605) = v5; /*0x10015918*/
v6 = ((-8388608LL * (int)*(this + 4389)) >> 15) + ((v5 * (__int64)(int)*(this + 4388)) >> 15); /*0x1001594e*/
if ( v6 < 0 ) /*0x10015954*/
v6 = 0; /*0x10015956*/
if ( v6 > 0x7FFFFF ) /*0x1001595e*/
v6 = 0x7FFFFF; /*0x10015960*/
*(this + v2 + 833637) = v6; /*0x10015974*/
v7 = ((int)*(this + v70 + 833637) * (__int64)(int)*(this + 4390)) >> 15; /*0x10015997*/
if ( v7 < 0 ) /*0x10015999*/
v7 = 0; /*0x1001599b*/
v64 = v7; /*0x1001599d*/
if ( v7 <= 0x7FFFFF ) /*0x100159a7*/
{
v8 = v7; /*0x100159b4*/
}
else
{
v8 = 0x7FFFFF; /*0x100159a9*/
v64 = 0x7FFFFF; /*0x100159ae*/
}
*(this + v2 + 833701) = v8; /*0x100159c8*/
v9 = (-8388608LL * (int)*(this + 4391)) >> 15; /*0x100159ee*/
v10 = *(this + v70 + 833605); /*0x100159f0*/
v11 = v10 + v9; /*0x100159f7*/
if ( v10 + v9 <= 0x7FFFFF ) /*0x10015a00*/
{
if ( v11 < -8388608 ) /*0x10015a11*/
v11 = v10 + v9 + 0x1000000; /*0x10015a13*/
}
else
{
v11 = v10 + v9 - 0x1000000; /*0x10015a02*/
}
v12 = ((-8388608LL * (int)*(this + 4393)) >> 15) + ((v11 * (__int64)(int)*(this + 4392)) >> 15); /*0x10015a4f*/
if ( v12 < 0 ) /*0x10015a55*/
v12 = 0; /*0x10015a57*/
v13 = (v12 * (__int64)(int)*(this + 4394)) >> 15; /*0x10015a61*/
if ( v13 < 0 ) /*0x10015a63*/
v13 = 0; /*0x10015a65*/
v62 = v13; /*0x10015a67*/
if ( v13 <= 0x7FFFFF ) /*0x10015a71*/
{
v14 = v13; /*0x10015a7e*/
}
else
{
v14 = 0x7FFFFF; /*0x10015a73*/
v62 = 0x7FFFFF; /*0x10015a78*/
}
*(this + v2 + 833733) = v14; /*0x10015a96*/
v15 = 4 * abs32(((int)*(this + v70 + 833605) * (__int64)(int)*(this + 4395)) >> 15); /*0x10015ac4*/
v16 = v15 + ((-8388608LL * (int)*(this + 4396)) >> 15); /*0x10015ae2*/
if ( v16 < 0 ) /*0x10015ae8*/
v16 = 0; /*0x10015aea*/
v17 = (v16 * (__int64)(int)*(this + 4397)) >> 15; /*0x10015af4*/
v69 = v17; /*0x10015af6*/
if ( v17 <= 0x7FFFFF ) /*0x10015aff*/
{
v18 = (v16 * (__int64)(int)*(this + 4397)) >> 15; /*0x10015b0c*/
if ( v17 < -8388608 ) /*0x10015b14*/
{
v18 = -8388608; /*0x10015b16*/
v69 = -8388608; /*0x10015b1b*/
}
}
else
{
v18 = 0x7FFFFF; /*0x10015b01*/
v69 = 0x7FFFFF; /*0x10015b06*/
}
*(this + v2 + 833829) = v18; /*0x10015b21*/
v19 = ((-8388608LL * (int)*(this + 4398)) >> 15) + v15; /*0x10015b4b*/
if ( v19 < 0 ) /*0x10015b51*/
v19 = 0; /*0x10015b53*/
v20 = (v19 * (__int64)(int)*(this + 4399)) >> 15; /*0x10015b5d*/
v68 = v20; /*0x10015b5f*/
if ( v20 <= 0x7FFFFF ) /*0x10015b68*/
{
if ( v20 < -8388608 ) /*0x10015b7a*/
{
v20 = -8388608; /*0x10015b7c*/
v68 = -8388608; /*0x10015b81*/
}
}
else
{
v20 = 0x7FFFFF; /*0x10015b6a*/
v68 = 0x7FFFFF; /*0x10015b6f*/
}
*(this + v2 + 833861) = v20; /*0x10015b87*/
v21 = (-32768LL * (int)*(this + 4400)) >> 15; /*0x10015bad*/
v22 = *(this + v70 + 833669); /*0x10015baf*/
v23 = v22 + v21; /*0x10015bb6*/
if ( v22 + v21 <= 0x7FFFFF ) /*0x10015bbf*/
{
if ( v23 < -8388608 ) /*0x10015bd0*/
v23 = v22 + v21 + 0x1000000; /*0x10015bd2*/
}
else
{
v23 = v22 + v21 - 0x1000000; /*0x10015bc1*/
}
*(this + v2 + 833669) = v23; /*0x10015bd9*/
v24 = ((-8388608LL * (int)*(this + 4402)) >> 15) /*0x10015c1e*/
+ (((int)*(this + v70 + 833669) * (__int64)(int)*(this + 4401)) >> 15);
if ( v24 < 0 ) /*0x10015c24*/
v24 = 0; /*0x10015c26*/
v25 = (v24 * (__int64)(int)*(this + 4403)) >> 15; /*0x10015c30*/
if ( v25 < 0 ) /*0x10015c32*/
v25 = 0; /*0x10015c34*/
v60 = v25; /*0x10015c36*/
if ( v25 <= 0x7FFFFF ) /*0x10015c40*/
{
v26 = v25; /*0x10015c4d*/
}
else
{
v26 = 0x7FFFFF; /*0x10015c42*/
v60 = 0x7FFFFF; /*0x10015c47*/
}
*(this + v2 + 833765) = v26; /*0x10015c61*/
v27 = (-8388608LL * (int)*(this + 4404)) >> 15; /*0x10015c87*/
v28 = *(this + v70 + 833669); /*0x10015c89*/
v29 = v28 + v27; /*0x10015c90*/
if ( v28 + v27 <= 0x7FFFFF ) /*0x10015c99*/
{
if ( v29 < -8388608 ) /*0x10015caa*/
v29 = v28 + v27 + 0x1000000; /*0x10015cac*/
}
else
{
v29 = v28 + v27 - 0x1000000; /*0x10015c9b*/
}
v30 = ((-8388608LL * (int)*(this + 4406)) >> 15) + ((v29 * (__int64)(int)*(this + 4405)) >> 15); /*0x10015cee*/
if ( v30 < 0 ) /*0x10015cf4*/
v30 = 0; /*0x10015cf6*/
v31 = (v30 * (__int64)(int)*(this + 4407)) >> 15; /*0x10015d00*/
if ( v31 < 0 ) /*0x10015d02*/
v31 = 0; /*0x10015d04*/
v56 = v31; /*0x10015d06*/
if ( v31 <= 0x7FFFFF ) /*0x10015d10*/
{
v32 = v31; /*0x10015d1d*/
}
else
{
v32 = 0x7FFFFF; /*0x10015d12*/
v56 = 0x7FFFFF; /*0x10015d17*/
}
*(this + v2 + 833797) = v32; /*0x10015d35*/
v33 = 4 * abs32(((int)*(this + v70 + 833669) * (__int64)(int)*(this + 4408)) >> 15); /*0x10015d63*/
v34 = v33 + ((-8388608LL * (int)*(this + 4409)) >> 15); /*0x10015d81*/
if ( v34 < 0 ) /*0x10015d87*/
v34 = 0; /*0x10015d89*/
v35 = (v34 * (__int64)(int)*(this + 4410)) >> 15; /*0x10015d93*/
v67 = v35; /*0x10015d95*/
if ( v35 <= 0x7FFFFF ) /*0x10015d9e*/
{
v36 = (v34 * (__int64)(int)*(this + 4410)) >> 15; /*0x10015dab*/
if ( v35 < -8388608 ) /*0x10015db3*/
{
v36 = -8388608; /*0x10015db5*/
v67 = -8388608; /*0x10015dba*/
}
}
else
{
v36 = 0x7FFFFF; /*0x10015da0*/
v67 = 0x7FFFFF; /*0x10015da5*/
}
*(this + v2 + 833893) = v36; /*0x10015dc0*/
v37 = ((-8388608LL * (int)*(this + 4411)) >> 15) + v33; /*0x10015dea*/
if ( v37 < 0 ) /*0x10015df0*/
v37 = 0; /*0x10015df2*/
v38 = (v37 * (__int64)(int)*(this + 4412)) >> 15; /*0x10015dfc*/
v66 = v38; /*0x10015dfe*/
if ( v38 <= 0x7FFFFF ) /*0x10015e07*/
{
if ( v38 < -8388608 ) /*0x10015e19*/
{
v38 = -8388608; /*0x10015e1b*/
v66 = -8388608; /*0x10015e20*/
}
}
else
{
v38 = 0x7FFFFF; /*0x10015e09*/
v66 = 0x7FFFFF; /*0x10015e0e*/
}
*(this + v2 + 833925) = v38; /*0x10015e28*/
v39 = *(this + 10659) + v64; /*0x10015e33*/
v40 = v39 >> 11; /*0x10015e3b*/
v65 = (v39 & 0x7FF) << 20; /*0x10015e52*/
v41 = *(this + 10662) + v56; /*0x10015e5a*/
v71 = (*(this + 10660) + v62) >> 11; /*0x10015e60*/
v63 = ((*(this + 10660) + v62) & 0x7FF) << 20; /*0x10015e6f*/
v42 = (__int16)(v40 + 2); /*0x10015e77*/
v43 = (*(this + 10661) + v60) >> 11; /*0x10015e82*/
v61 = ((*(this + 10661) + v60) & 0x7FF) << 20; /*0x10015e8d*/
v58 = v41 >> 11; /*0x10015e96*/
v44 = *(this + 8347); /*0x10015ea3*/
for ( i = (v41 & 0x7FF) << 20; v42 < 0; v42 = (__int16)(*(this + 1928) + v42) ) /*0x10015eaf*/
; /*0x10015eb9*/
v45 = v44 - v42 + (v44 - v42 < 0 ? 0x8000 : 0);
if ( v45 >= 0x8000 ) /*0x10015ed4*/
v45 &= 0x7FFFu; /*0x10015ed6*/
v55 = v45 - 1 + ((int)(v45 - 1) < 0 ? 0x8000 : 0);
if ( v55 >= 0x8000 ) /*0x10015ef9*/
v55 &= 0x7FFFu; /*0x10015efb*/
for ( j = (__int16)(v43 + 2); j < 0; j = (__int16)(*(this + 1928) + j) ) /*0x10015f0b*/
; /*0x10015f15*/
v47 = v44 - j + (v44 - j < 0 ? 0x8000 : 0);
if ( v47 >= 0x8000 ) /*0x10015f30*/
v47 &= 0x7FFFu; /*0x10015f32*/
v54 = v47 - 1 + ((int)(v47 - 1) < 0 ? 0x8000 : 0);
if ( v54 >= 0x8000 ) /*0x10015f55*/
v54 &= 0x7FFFu; /*0x10015f57*/
for ( k = (__int16)(v71 + 2); k < 0; k = (__int16)(*(this + 1928) + k) ) /*0x10015f6b*/
; /*0x10015f75*/
v49 = v44 - k + (v44 - k < 0 ? 0x8000 : 0);
if ( v49 >= 0x8000 ) /*0x10015f90*/
v49 &= 0x7FFFu; /*0x10015f92*/
v72 = v49 - 1 + ((int)(v49 - 1) < 0 ? 0x8000 : 0);
if ( v72 >= 0x8000 ) /*0x10015fb5*/
v72 &= 0x7FFFu; /*0x10015fb7*/
v73 = (__int16)(v58 + 2); /*0x10015fc9*/
if ( v73 < 0 ) /*0x10015fcf*/
{
LOWORD(v50) = v58 + 2; /*0x10015fdb*/
do /*0x10015fed*/
v50 = (__int16)(*(this + 1928) + v50); /*0x10015fe8*/
while ( v50 < 0 ); /*0x10015fed*/
v73 = v50; /*0x10015ff2*/
}
v51 = v44 - v73 + (v44 - v73 < 0 ? 0x8000 : 0);
if ( v51 >= 0x8000 ) /*0x10016008*/
v51 &= 0x7FFFu; /*0x1001600a*/
v59 = v51 - 1 + ((int)(v51 - 1) < 0 ? 0x8000 : 0);
if ( v59 >= 0x8000 ) /*0x1001602c*/
v59 &= 0x7FFFu; /*0x1001602e*/
*(this + v2 + 833957) = (((int)*(this + v55 + 834149) * (__int64)(v65 >> 16)) >> 15) /*0x10016075*/
+ *(this + v45 + 834149)
- (((int)*(this + v45 + 834149) * (__int64)(v65 >> 16)) >> 15);
v74 = (((int)*(this + v70 + 834085) * (__int64)v68) >> 23) /*0x100160a8*/
+ *(this + v70 + 833957)
- (((int)*(this + v70 + 833957) * (__int64)v69) >> 23);
*(this + v2 + 833989) = v74; /*0x100160ac*/
*(this + v2 + 834021) = (((int)*(this + v54 + 866917) * (__int64)(v61 >> 16)) >> 15) /*0x100160f1*/
+ *(this + v47 + 866917)
- (((int)*(this + v47 + 866917) * (__int64)(v61 >> 16)) >> 15);
*(this + v2 + 834053) = (((int)*(this + v70 + 834117) * (__int64)v66) >> 23) /*0x10016124*/
+ *(this + v70 + 834021)
- (((int)*(this + v70 + 834021) * (__int64)v67) >> 23);
*(this + v2 + 834085) = (((int)*(this + v72 + 834149) * (__int64)(v63 >> 16)) >> 15) /*0x10016162*/
+ *(this + v49 + 834149)
- (((int)*(this + v49 + 834149) * (__int64)(v63 >> 16)) >> 15);
*(this + v2 + 834117) = (((int)*(this + v59 + 866917) * (__int64)(i >> 16)) >> 15) /*0x10016199*/
+ *(this + v51 + 866917)
- (((int)*(this + v51 + 866917) * (__int64)(i >> 16)) >> 15);
*(this + *(this + 8347) + 834149) = ((v74 * (__int64)(int)*(this + 4415)) >> 15) /*0x100161e6*/
+ (((int)*(this + v2 + 10851) * (__int64)(int)*(this + 4414)) >> 15)
+ (((int)*(this + v2 + 10819) * (__int64)(int)*(this + 4413)) >> 15);
*(this + *(this + 8347) + 866917) = (((int)*(this + v2 + 834053) * (__int64)(int)*(this + 4417)) >> 15) /*0x10016221*/
+ (((int)*(this + v2 + 10851) * (__int64)(int)*(this + 4416)) >> 15);
*(this + v2 + 10979) = (((int)*(this + v2 + 834053) * (__int64)(int)*(this + 4420)) >> 15) /*0x1001626d*/
+ (((int)*(this + v2 + 833989) * (__int64)(int)*(this + 4419)) >> 15)
+ (((int)*(this + v70 + 10819) * (__int64)(int)*(this + 4418)) >> 15);
v52 = (int)*(this + v2 + 834053) * (__int64)(int)*(this + 4423); /*0x100162a8*/
result = (unsigned int)v52 >> 15; /*0x100162af*/
*(this + v2 + 11011) = (result | (HIDWORD(v52) << 17)) /*0x100162b9*/
+ (((int)*(this + v2 + 833989) * (__int64)(int)*(this + 4422)) >> 15)
+ (((int)*(this + v70 + 10851) * (__int64)(int)*(this + 4421)) >> 15);
return result; /*0x100162c0*/
}
