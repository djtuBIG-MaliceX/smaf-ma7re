// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10032F18
// address: 0x10032f18
// end: 0x10033213
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10032F18(int *this, int a2)
{
unsigned int v3; // eax
int v4; // edx
unsigned int v5; // esi
int v6; // ebx
int v7; // edx
int v8; // edx
int v9; // ebx
int v10; // edx
int v11; // edx
int v12; // edi
int v13; // ebx
int v14; // edi
int v15; // edi
int v16; // edx
int v17; // eax
int v18; // ebx
int v19; // edx
int v20; // ebx
int v21; // edx
int v22; // edx
int v23; // ebx
int v24; // ecx
int v25; // edx
int v26; // edx
int v27; // esi
int v28; // edx
int v30; // edx
int v31; // edi
int v32; // ebx
int v33; // edi
int v34; // edi
int v35; // ebx
int v36; // ebx
int v37; // edx
int v38; // edx

v3 = *(this + 4); /*0x10032f1e*/
v4 = *(this + 2); /*0x10032f21*/
v5 = v3; /*0x10032f24*/
switch ( v4 ) /*0x10032f29*/
{
case 2: /*0x10032f29*/
v35 = *((unsigned __int8 *)this + 48); /*0x100331bc*/
*(this + 3) = *(this + 22); /*0x100331c0*/
if ( v35 == 1 ) /*0x100331c6*/
{
*(this + 4) = 0; /*0x100331c8*/
v3 = 0; /*0x100331cf*/
}
v36 = *(this + 36); /*0x100331d1*/
if ( v36 != 0 ) /*0x100331d9*/
{
v38 = (__int16)sub_10039908(a1: *(this + 40)); /*0x100331ea*/
v3 = *(this + 4); /*0x100331ed*/
v37 = v38 << (v36 + 7); /*0x100331f5*/
}
else
{
v37 = 0; /*0x100331db*/
}
*(this + 38) = 0; /*0x100331f7*/
*(this + 37) = v37; /*0x10033201*/
*(this + 2) = 3; /*0x10033207*/
break;
case 3: /*0x10032f29*/
v3 += *(this + 9); /*0x10033156*/
v30 = *(this + 17); /*0x10033159*/
*(this + 4) = v3; /*0x1003315c*/
if ( v30 != 0 ) /*0x10033161*/
{
v31 = *(this + 3); /*0x10033167*/
v32 = *(this + 23); /*0x1003316a*/
if ( v31 >= v32 ) /*0x1003316f*/
{
if ( v31 <= v32 ) /*0x1003318e*/
{
*(this + 2) = 4; /*0x100331ad*/
}
else
{
v34 = v31 - v30; /*0x10033190*/
if ( v34 > v32 ) /*0x10033194*/
{
*(this + 3) = v34; /*0x100331a5*/
}
else
{
*(this + 2) = 4; /*0x10033196*/
*(this + 3) = v32; /*0x1003319d*/
}
}
}
else
{
v33 = v30 + v31; /*0x10033171*/
if ( v33 < v32 ) /*0x10033175*/
{
*(this + 3) = v33; /*0x10033186*/
}
else
{
*(this + 2) = 4; /*0x10033177*/
*(this + 3) = v32; /*0x1003317e*/
}
}
}
break;
case 4: /*0x10032f29*/
v3 += *(this + 9); /*0x10032fc7*/
v11 = *(this + 18); /*0x10032fca*/
*(this + 4) = v3; /*0x10032fcd*/
if ( v11 != 0 ) /*0x10032fd2*/
{
v12 = *(this + 3); /*0x10032fd4*/
v13 = *(this + 24); /*0x10032fd7*/
if ( v12 >= v13 ) /*0x10032fdc*/
{
if ( v12 <= v13 ) /*0x10032ff5*/
{
*(this + 2) = 5; /*0x1003300e*/
}
else
{
v15 = v12 - v11; /*0x10032ff7*/
if ( v15 > v13 ) /*0x10032ffb*/
{
*(this + 3) = v15; /*0x10033009*/
}
else
{
*(this + 2) = 5; /*0x10032ffd*/
*(this + 3) = v13; /*0x10033004*/
}
}
}
else
{
v14 = v11 + v12; /*0x10032fde*/
if ( v14 < v13 ) /*0x10032fe2*/
{
*(this + 3) = v14; /*0x10032ff0*/
}
else
{
*(this + 2) = 5; /*0x10032fe4*/
*(this + 3) = v13; /*0x10032feb*/
}
}
}
break;
case 5: /*0x10032f29*/
v3 += *(this + 9); /*0x10032f46*/
v6 = *(this + 3); /*0x10032f49*/
v7 = *(this + 25); /*0x10032f4c*/
*(this + 4) = v3; /*0x10032f4f*/
if ( v6 >= v7 ) /*0x10032f54*/
{
if ( v6 > v7 ) /*0x10032f63*/
*(this + 3) = v6 - *(this + 19); /*0x10032f6e*/
}
else
{
*(this + 3) = *(this + 19) + v6; /*0x10032f5b*/
}
break;
case 1: /*0x10032f29*/
v3 += *(this + 9); /*0x10032f7b*/
v8 = *((unsigned __int8 *)this + 136); /*0x10032f7e*/
*(this + 4) = v3; /*0x10032f85*/
if ( v8 == 0 || *((_BYTE *)this + 50) == 0 ) /*0x10032f92*/
{
v9 = *(this + 3); /*0x10032f98*/
v10 = *(this + 26); /*0x10032f9b*/
if ( v9 >= v10 ) /*0x10032fa0*/
{
if ( v9 > v10 ) /*0x10032fac*/
*(this + 3) = v9 - *(this + 20); /*0x10032fb3*/
}
else
{
*(this + 3) = *(this + 20) + v9; /*0x10032fa7*/
}
}
break;
default:
v3 += *(this + 9); /*0x10032fb8*/
*(this + 3) = 0; /*0x10032fbb*/
*(this + 4) = v3; /*0x10032fc2*/
break;
}
if ( *(this + 35) != 0 ) /*0x1003301d*/
{
if ( v5 > v3 ) /*0x10033032*/
{
v18 = *(this + 36); /*0x1003303c*/
if ( v18 != 0 ) /*0x10033044*/
v17 = (__int16)sub_10039908(a1: *(this + 40)) << (v18 + 7); /*0x1003305d*/
else
v17 = 0; /*0x10033046*/
*(this + 37) = v17; /*0x1003305f*/
}
else
{
v17 = *(this + 37); /*0x10033034*/
}
v19 = *(this + 38); /*0x10033065*/
v20 = *(this + 39); /*0x1003306b*/
if ( v19 >= v17 ) /*0x10033073*/
v21 = v19 - v20; /*0x1003307f*/
else
v21 = v20 + v19; /*0x10033075*/
*(this + 38) = v21; /*0x10033077*/
v16 = *(this + 3) + v21; /*0x10033087*/
}
else
{
v16 = *(this + 3) + (*(_DWORD *)(*(this + 7) + 4 * (v3 >> 20)) << 17); /*0x1003302b*/
}
v22 = v16 >> 17; /*0x1003308d*/
if ( v22 > 8184 ) /*0x100330a0*/
v22 = 8184; /*0x100330a2*/
if ( v22 <= 8 ) /*0x100330ac*/
v22 = 8; /*0x100330ae*/
v23 = (16 * *(_DWORD *)(*(this + 10) + 4 * v22)) >> *(_DWORD *)(*(this + 11) + 4 * v22); /*0x100330bf*/
v24 = 0x7FFFFF; /*0x100330c1*/
v25 = a2 + ((*(this + 21) * (__int64)*this) >> 13); /*0x100330d3*/
if ( v25 < -8388608 ) /*0x100330dd*/
v25 = -8388608; /*0x100330df*/
if ( v25 >= 0x7FFFFF ) /*0x100330e7*/
v25 = 0x7FFFFF; /*0x100330e9*/
v26 = *(this + 1) + v25; /*0x100330eb*/
if ( v26 < -8388608 ) /*0x100330f4*/
v26 = -8388608; /*0x100330f6*/
if ( v26 >= 0x7FFFFF ) /*0x100330fe*/
v26 = 0x7FFFFF; /*0x10033100*/
v27 = *this - ((v23 * (__int64)v26) >> 13); /*0x1003310e*/
if ( v27 < -8388608 ) /*0x10033118*/
v27 = -8388608; /*0x1003311a*/
if ( v27 >= 0x7FFFFF ) /*0x10033122*/
v27 = 0x7FFFFF; /*0x10033124*/
*this = v27; /*0x10033128*/
v28 = *(this + 1) + ((v27 * (__int64)v23) >> 13); /*0x10033133*/
if ( v28 < -8388608 ) /*0x1003313c*/
v28 = -8388608; /*0x1003313e*/
if ( v28 < 0x7FFFFF ) /*0x10033146*/
v24 = v28; /*0x10033148*/
*(this + 1) = v24; /*0x1003314a*/
return v24; /*0x1003314f*/
}
