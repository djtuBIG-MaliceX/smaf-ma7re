// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B3130
// address: 0x100b3130
// end: 0x100b3396
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100B3130@<eax>(_DWORD *a1@<eax>, int a2@<edx>, unsigned int a3@<ecx>)
{
int v3; // edi
int v4; // esi
unsigned int v5; // ecx
int result; // eax
int v7; // ecx
int v8; // eax

v3 = (a3 >> 8) & 0x7F; /*0x100b313c*/
v4 = a3 & 0xF; /*0x100b313f*/
v5 = HIWORD(a3) & 0x7F; /*0x100b3142*/
switch ( v3 ) /*0x100b3155*/
{
case 0: /*0x100b3155*/
*(_DWORD *)(a2 + 24 * v4 + 16) = (v5 << 8) | (unsigned __int8)*(_DWORD *)(a2 + 24 * v4 + 16); /*0x100b3171*/
result = 0; /*0x100b3173*/
break; /*0x100b3176*/
case 1: /*0x100b3155*/
a1[1] = 0; /*0x100b3179*/
a1[2] = v4; /*0x100b317c*/
*a1 = 3; /*0x100b317f*/
v7 = (unsigned __int8)byte_103FD668[v5]; /*0x100b3185*/
a1[4] = 0; /*0x100b318c*/
a1[3] = v7; /*0x100b3190*/
result = 0; /*0x100b3193*/
break; /*0x100b3196*/
case 6: /*0x100b3155*/
result = sub_10257300(a1: v5); /*0x100b3197*/
break; /*0x100b319e*/
case 7: /*0x100b3155*/
a1[1] = 0; /*0x100b31a1*/
a1[2] = v4; /*0x100b31a4*/
a1[4] = 0; /*0x100b31a7*/
*a1 = 4; /*0x100b31aa*/
a1[3] = v5; /*0x100b31b0*/
*(_DWORD *)(a2 + 24 * v4 + 8) = v5; /*0x100b31b7*/
result = 0; /*0x100b31bb*/
break; /*0x100b31be*/
case 10: /*0x100b3155*/
a1[1] = 0; /*0x100b31c1*/
a1[4] = 0; /*0x100b31c4*/
a1[2] = v4; /*0x100b31c7*/
*a1 = 5; /*0x100b31cb*/
a1[3] = v5; /*0x100b31d1*/
result = 0; /*0x100b31d4*/
break; /*0x100b31d7*/
case 11: /*0x100b3155*/
*(_DWORD *)(a2 + 24 * v4 + 12) = v5; /*0x100b31db*/
a1[1] = 0; /*0x100b31e1*/
a1[4] = 0; /*0x100b31e4*/
a1[2] = v4; /*0x100b31e7*/
*a1 = 6; /*0x100b31eb*/
a1[3] = v5; /*0x100b31f1*/
result = 0; /*0x100b31f4*/
break; /*0x100b31f7*/
case 32: /*0x100b3155*/
*(_DWORD *)(a2 + 24 * v4 + 16) = v5 | *(_DWORD *)(a2 + 24 * v4 + 16) & 0xFF00; /*0x100b320a*/
result = 0; /*0x100b320c*/
break; /*0x100b320f*/
case 38: /*0x100b3155*/
result = sub_1004AFC0(a1, a2: v4, a3: a2, a4: v5); /*0x100b3216*/
break; /*0x100b3220*/
case 64: /*0x100b3155*/
a1[1] = 0; /*0x100b3229*/
a1[4] = 0; /*0x100b322c*/
a1[2] = v4; /*0x100b322f*/
*a1 = 7; /*0x100b3233*/
a1[3] = v5 >= 0x40; /*0x100b3239*/
result = 0; /*0x100b323c*/
break; /*0x100b323f*/
case 71: /*0x100b3155*/
a1[1] = 0; /*0x100b3242*/
a1[4] = 0; /*0x100b3245*/
a1[2] = v4; /*0x100b3248*/
*a1 = 8; /*0x100b324c*/
a1[3] = v5; /*0x100b3252*/
result = 0; /*0x100b3255*/
break; /*0x100b3258*/
case 74: /*0x100b3155*/
a1[1] = 0; /*0x100b325b*/
a1[4] = 0; /*0x100b325e*/
a1[2] = v4; /*0x100b3261*/
*a1 = 9; /*0x100b3265*/
a1[3] = v5; /*0x100b326b*/
result = 0; /*0x100b326e*/
break; /*0x100b3271*/
case 90: /*0x100b3155*/
a1[1] = 0; /*0x100b3274*/
a1[4] = 0; /*0x100b3277*/
a1[2] = v4; /*0x100b327a*/
*a1 = 10; /*0x100b327e*/
a1[3] = v5; /*0x100b3284*/
result = 0; /*0x100b3287*/
break; /*0x100b328a*/
case 91: /*0x100b3155*/
a1[1] = 0; /*0x100b328d*/
a1[4] = 0; /*0x100b3290*/
a1[2] = v4; /*0x100b3293*/
*a1 = 11; /*0x100b3297*/
a1[3] = v5; /*0x100b329d*/
result = 0; /*0x100b32a0*/
break; /*0x100b32a3*/
case 93: /*0x100b3155*/
a1[1] = 0; /*0x100b32a6*/
a1[4] = 0; /*0x100b32a9*/
a1[2] = v4; /*0x100b32ac*/
*a1 = 12; /*0x100b32b0*/
a1[3] = v5; /*0x100b32b6*/
result = 0; /*0x100b32b9*/
break; /*0x100b32bc*/
case 98: /*0x100b3155*/
case 99: /*0x100b3155*/
*(_DWORD *)(a2 + 24 * v4 + 20) |= 0x8000u; /*0x100b32cf*/
result = 0; /*0x100b32d1*/
break; /*0x100b32d4*/
case 100: /*0x100b3155*/
*(_DWORD *)(a2 + 24 * v4 + 20) = v5 | *(_DWORD *)(a2 + 24 * v4 + 20) & 0x7F00; /*0x100b32e7*/
result = 0; /*0x100b32e9*/
break; /*0x100b32ec*/
case 101: /*0x100b3155*/
*(_DWORD *)(a2 + 24 * v4 + 20) = (v5 << 8) | *(_DWORD *)(a2 + 24 * v4 + 20) & 0x7F; /*0x100b32ff*/
result = 0; /*0x100b3301*/
break; /*0x100b3304*/
case 120: /*0x100b3155*/
*a1 = 16; /*0x100b3305*/
goto LABEL_22; /*0x100b330b*/
case 121: /*0x100b3155*/
a1[1] = 0; /*0x100b330f*/
a1[2] = v4; /*0x100b3312*/
a1[3] = 0; /*0x100b3315*/
a1[4] = 0; /*0x100b3318*/
*a1 = 17; /*0x100b331b*/
v8 = a2 + 24 * v4; /*0x100b3324*/
*(_DWORD *)(v8 + 20) = 32639; /*0x100b3328*/
*(_DWORD *)(v8 + 12) = 127; /*0x100b332f*/
result = 0; /*0x100b3336*/
break; /*0x100b3339*/
case 123: /*0x100b3155*/
*a1 = 18; /*0x100b333a*/
LABEL_22:
a1[3] = 0; /*0x100b3340*/
a1[1] = 0; /*0x100b3345*/
a1[4] = 0; /*0x100b3348*/
a1[2] = v4; /*0x100b334b*/
result = 0; /*0x100b334f*/
break; /*0x100b3352*/
case 126: /*0x100b3155*/
if ( v5 == 1 ) /*0x100b3358*/
{
*a1 = 19; /*0x100b335a*/
a1[1] = 0; /*0x100b3360*/
a1[2] = v4; /*0x100b3363*/
a1[3] = 0; /*0x100b3366*/
a1[4] = 0; /*0x100b3369*/
}
result = 0; /*0x100b336d*/
break; /*0x100b3370*/
case 127: /*0x100b3155*/
if ( v5 == 0 ) /*0x100b3375*/
{
*a1 = 20; /*0x100b3377*/
a1[1] = 0; /*0x100b337d*/
a1[2] = v4; /*0x100b3380*/
a1[3] = 0; /*0x100b3383*/
a1[4] = 0; /*0x100b3386*/
}
result = 0; /*0x100b338a*/
break; /*0x100b338d*/
default:
result = -24; /*0x100b338f*/
break; /*0x100b338f*/
}
return result; /*0x100b3170*/
}
