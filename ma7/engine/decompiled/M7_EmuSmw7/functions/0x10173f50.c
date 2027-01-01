// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10173F50
// address: 0x10173f50
// end: 0x101743a2
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_10173F50@<eax>(_DWORD *a1@<esi>, _DWORD *a2)
{
_DWORD *result; // eax
int v3; // ecx
unsigned int v4; // edi
unsigned int v5; // edx
unsigned __int16 v6; // bx
unsigned int v7; // ebp
int v8; // ebx
int v9; // ebx
int v10; // ebx
int v11; // ebx
unsigned __int16 v12; // bx
int v13; // ebx
int v14; // ebx
int v15; // ebx
int v16; // ebx
unsigned int v17; // [esp+4h] [ebp-8h]
_DWORD *v18; // [esp+8h] [ebp-4h]

result = a2; /*0x10173f50*/
v3 = a2[2]; /*0x10173f54*/
if ( v3 != 0 ) /*0x10173f5d*/
{
result = nullptr; /*0x10173f66*/
v17 = a2[3]; /*0x10173f6b*/
if ( v17 >= 8 ) /*0x10173f6f*/
{
v4 = 8; /*0x10173f76*/
v5 = 12; /*0x10173f7b*/
do /*0x10173f8f*/
{
v6 = *((unsigned __int8 *)result + v3 + 1) + (*((unsigned __int8 *)result + v3) << 8); /*0x10173f8f*/
if ( v6 > 0x504Bu ) /*0x10173f9a*/
{
if ( v6 > 0x5066u ) /*0x1017423f*/
{
if ( v6 == 29552 ) /*0x1017432b*/
{
a2[15] = *((unsigned __int8 *)result + v3 + 6) /*0x10174385*/
+ ((*((unsigned __int8 *)result + v3 + 5)
+ ((*((unsigned __int8 *)result + v3 + 4) + (*((unsigned __int8 *)result + v3 + 3) << 8)) << 8)) << 8);
}
else
{
if ( v6 != 29556 ) /*0x10174330*/
return result; /*0x10174330*/
a2[14] = *((unsigned __int8 *)result + v3 + 6) /*0x10174359*/
+ ((*((unsigned __int8 *)result + v3 + 5)
+ ((*((unsigned __int8 *)result + v3 + 4) + (*((unsigned __int8 *)result + v3 + 3) << 8)) << 8)) << 8);
}
v5 += 8; /*0x10174388*/
result += 2; /*0x1017438b*/
v4 += 8; /*0x1017438e*/
}
else if ( v6 >= 0x5061u ) /*0x1017424b*/
{
LABEL_18:
v12 = v6 - 20560; /*0x10174155*/
if ( v17 < v5 ) /*0x10174161*/
return result; /*0x10174161*/
v18 = &a1[4 * v12]; /*0x10174174*/
*v18 = *((unsigned __int8 *)result + v3 + 6) /*0x1017419a*/
+ ((*((unsigned __int8 *)result + v3 + 5)
+ ((*((unsigned __int8 *)result + v3 + 4) + (*((unsigned __int8 *)result + v3 + 3) << 8)) << 8)) << 8);
v13 = *((unsigned __int8 *)result + v3 + 10) /*0x101741be*/
+ ((*((unsigned __int8 *)result + v3 + 9)
+ (((*((unsigned __int8 *)result + v3 + 7) << 8) + *((unsigned __int8 *)result + v3 + 8)) << 8)) << 8);
result += 3; /*0x101741c4*/
v5 += 12; /*0x101741c7*/
v18[1] = v13; /*0x101741ca*/
v4 += 12; /*0x101741cd*/
}
else if ( v6 == 20562 ) /*0x10174257*/
{
if ( v17 < v5 ) /*0x101742c8*/
return result; /*0x101742c8*/
a1[20] = *((unsigned __int8 *)result + v3 + 6) /*0x101742f1*/
+ ((*((unsigned __int8 *)result + v3 + 5)
+ ((*((unsigned __int8 *)result + v3 + 4) + (*((unsigned __int8 *)result + v3 + 3) << 8)) << 8)) << 8);
v16 = *((unsigned __int8 *)result + v3 + 10) /*0x10174315*/
+ ((*((unsigned __int8 *)result + v3 + 9)
+ ((*((unsigned __int8 *)result + v3 + 8) + (*((unsigned __int8 *)result + v3 + 7) << 8)) << 8)) << 8);
result += 3; /*0x10174317*/
v5 += 12; /*0x1017431a*/
a1[21] = v16; /*0x1017431d*/
v4 += 12; /*0x10174320*/
}
else
{
if ( v6 != 20563 || v17 < v5 ) /*0x10174264*/
return result; /*0x10174264*/
a1[24] = *((unsigned __int8 *)result + v3 + 6) /*0x1017428d*/
+ ((*((unsigned __int8 *)result + v3 + 5)
+ ((*((unsigned __int8 *)result + v3 + 4) + (*((unsigned __int8 *)result + v3 + 3) << 8)) << 8)) << 8);
v15 = *((unsigned __int8 *)result + v3 + 10) /*0x101742b1*/
+ ((*((unsigned __int8 *)result + v3 + 9)
+ ((*((unsigned __int8 *)result + v3 + 8) + (*((unsigned __int8 *)result + v3 + 7) << 8)) << 8)) << 8);
result += 3; /*0x101742b3*/
v5 += 12; /*0x101742b6*/
a1[25] = v15; /*0x101742b9*/
v4 += 12; /*0x101742bc*/
}
}
else if ( v6 == 20555 ) /*0x10173fa0*/
{
if ( v17 < v5 ) /*0x101741d9*/
return result; /*0x101741d9*/
a1[16] = *((unsigned __int8 *)result + v3 + 6) /*0x10174202*/
+ ((*((unsigned __int8 *)result + v3 + 5)
+ ((*((unsigned __int8 *)result + v3 + 4) + (*((unsigned __int8 *)result + v3 + 3) << 8)) << 8)) << 8);
v14 = *((unsigned __int8 *)result + v3 + 10) /*0x10174226*/
+ ((*((unsigned __int8 *)result + v3 + 9)
+ ((*((unsigned __int8 *)result + v3 + 8) + (*((unsigned __int8 *)result + v3 + 7) << 8)) << 8)) << 8);
result += 3; /*0x10174228*/
v5 += 12; /*0x1017422b*/
a1[17] = v14; /*0x1017422e*/
v4 += 12; /*0x10174231*/
}
else
{
v7 = v6 - 20528; /*0x10173fa6*/
if ( v7 > 0x19 ) /*0x10173faf*/
return result; /*0x10173faf*/
switch ( byte_101743BC[v7] ) /*0x10173fbc*/
{
case 0: /*0x10173fbc*/
v6 += 39; /*0x10174152*/
goto LABEL_18; /*0x10174152*/
case 1: /*0x10173fbc*/
if ( v17 < v5 ) /*0x10173fc7*/
return result; /*0x10173fc7*/
*a1 = *((unsigned __int8 *)result + v3 + 6) /*0x10173ff0*/
+ ((*((unsigned __int8 *)result + v3 + 5)
+ ((*((unsigned __int8 *)result + v3 + 4) + (*((unsigned __int8 *)result + v3 + 3) << 8)) << 8)) << 8);
v8 = *((unsigned __int8 *)result + v3 + 10) /*0x10174013*/
+ ((*((unsigned __int8 *)result + v3 + 9)
+ ((*((unsigned __int8 *)result + v3 + 8) + (*((unsigned __int8 *)result + v3 + 7) << 8)) << 8)) << 8);
result += 3; /*0x10174015*/
v5 += 12; /*0x10174018*/
a1[1] = v8; /*0x1017401b*/
v4 += 12; /*0x1017401e*/
break; /*0x10174021*/
case 2: /*0x10173fbc*/
if ( v17 < v5 ) /*0x1017402a*/
return result; /*0x1017402a*/
a1[4] = *((unsigned __int8 *)result + v3 + 6) /*0x10174053*/
+ ((*((unsigned __int8 *)result + v3 + 5)
+ ((*((unsigned __int8 *)result + v3 + 4) + (*((unsigned __int8 *)result + v3 + 3) << 8)) << 8)) << 8);
v9 = *((unsigned __int8 *)result + v3 + 10) /*0x10174077*/
+ ((*((unsigned __int8 *)result + v3 + 9)
+ ((*((unsigned __int8 *)result + v3 + 8) + (*((unsigned __int8 *)result + v3 + 7) << 8)) << 8)) << 8);
result += 3; /*0x10174079*/
v5 += 12; /*0x1017407c*/
a1[5] = v9; /*0x1017407f*/
v4 += 12; /*0x10174082*/
break; /*0x10174085*/
case 3: /*0x10173fbc*/
if ( v17 < v5 ) /*0x1017408e*/
return result; /*0x1017408e*/
a1[8] = *((unsigned __int8 *)result + v3 + 6) /*0x101740b7*/
+ ((*((unsigned __int8 *)result + v3 + 5)
+ ((*((unsigned __int8 *)result + v3 + 4) + (*((unsigned __int8 *)result + v3 + 3) << 8)) << 8)) << 8);
v10 = *((unsigned __int8 *)result + v3 + 10) /*0x101740db*/
+ ((*((unsigned __int8 *)result + v3 + 9)
+ ((*((unsigned __int8 *)result + v3 + 8) + (*((unsigned __int8 *)result + v3 + 7) << 8)) << 8)) << 8);
result += 3; /*0x101740dd*/
v5 += 12; /*0x101740e0*/
a1[9] = v10; /*0x101740e3*/
v4 += 12; /*0x101740e6*/
break; /*0x101740e9*/
case 4: /*0x10173fbc*/
if ( v17 < v5 ) /*0x101740f2*/
return result; /*0x101740f2*/
a1[12] = *((unsigned __int8 *)result + v3 + 6) /*0x1017411b*/
+ ((*((unsigned __int8 *)result + v3 + 5)
+ ((*((unsigned __int8 *)result + v3 + 4) + (*((unsigned __int8 *)result + v3 + 3) << 8)) << 8)) << 8);
v11 = *((unsigned __int8 *)result + v3 + 10) /*0x1017413f*/
+ ((*((unsigned __int8 *)result + v3 + 9)
+ ((*((unsigned __int8 *)result + v3 + 8) + (*((unsigned __int8 *)result + v3 + 7) << 8)) << 8)) << 8);
result += 3; /*0x10174141*/
v5 += 12; /*0x10174144*/
a1[13] = v11; /*0x10174147*/
v4 += 12; /*0x1017414a*/
break; /*0x1017414d*/
case 5: /*0x10173fbc*/
return result;
default:
abort(); /*0x10173fbc*/
}
}
}
while ( v17 >= v4 ); /*0x10173f8f*/
}
}
return result; /*0x1017439d*/
}
