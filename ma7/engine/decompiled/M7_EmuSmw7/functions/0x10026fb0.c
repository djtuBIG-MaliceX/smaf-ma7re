// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10026FB0
// address: 0x10026fb0
// end: 0x1002710f
// pseudocode: provider-specific Hex-Rays C (not original source)

_BYTE *__usercall sub_10026FB0@<eax>(_DWORD *a1@<esi>, int a2)
{
unsigned __int8 *v2; // eax
unsigned __int16 v3; // cx
int v4; // edx
_BYTE *result; // eax
unsigned int i; // ebp
int v7; // edx
unsigned __int16 v8; // cx
int v9; // ebx
unsigned __int8 *v10; // edi
unsigned __int16 *v11; // eax
unsigned int v12; // ecx
int v13; // edx
unsigned __int16 v14; // cx
int v15; // ecx

a1[914] = 0; /*0x10026fb2*/
a1[915] = 0; /*0x10026fb8*/
a1[910] = 0; /*0x10026fbe*/
a1[913] = 0; /*0x10026fc4*/
a1[911] = 127; /*0x10026fd0*/
a1[912] = -1; /*0x10026fda*/
v2 = (unsigned __int8 *)a1[a2 + 916]; /*0x10026fe4*/
HIBYTE(v3) = v2[3]; /*0x10026feb*/
v4 = v2[1]; /*0x10026fee*/
result = v2 + 8; /*0x10026ff3*/
LOBYTE(v3) = *(result - 6); /*0x10026ff6*/
for ( i = (unsigned __int8)*(result - 8) | ((v4 | (v3 << 8)) << 8); i >= 8; i += -8 - v13 ) /*0x1002700c*/
{
v7 = (unsigned __int8)result[2]; /*0x10027014*/
HIBYTE(v8) = *result; /*0x1002701a*/
v9 = (unsigned __int8)result[5]; /*0x1002701c*/
v10 = result + 4; /*0x10027020*/
v11 = (unsigned __int16 *)(result + 8); /*0x10027023*/
LOBYTE(v8) = *((_BYTE *)v11 - 7); /*0x10027026*/
v12 = *((unsigned __int8 *)v11 - 5) | ((v7 | (v8 << 8)) << 8); /*0x10027035*/
v13 = *v10 | ((v9 | (*(v11 - 1) << 8)) << 8); /*0x1002704a*/
if ( v12 > 0x776C6E6B ) /*0x10027052*/
{
if ( v12 == 2004053360 ) /*0x100270e9*/
a1[913] = v11; /*0x100270eb*/
}
else
{
switch ( v12 ) /*0x10027058*/
{
case 0x776C6E6Bu: /*0x10027058*/
a1[912] = *((unsigned __int8 *)v11 + 8) | ((*((unsigned __int8 *)v11 + 9) | (v11[5] << 8)) << 8); /*0x100270db*/
break;
case 0x4C495354u: /*0x10027058*/
HIBYTE(v14) = *(_BYTE *)v11; /*0x10027091*/
LOBYTE(v14) = *((_BYTE *)v11 + 1); /*0x10027093*/
v15 = (*((unsigned __int8 *)v11 + 3) | ((*((unsigned __int8 *)v11 + 2) | (v14 << 8)) << 8)) - 1818325554; /*0x100270a4*/
if ( v15 != 0 ) /*0x100270aa*/
{
if ( v15 == 66 ) /*0x100270af*/
a1[914] = v10; /*0x100270b1*/
}
else
{
a1[915] = v10; /*0x100270b9*/
}
break;
case 0x72676E68u: /*0x10027058*/
a1[910] = *v11; /*0x10027075*/
a1[911] = v11[1]; /*0x10027083*/
break;
default:
break; /*0x10027058*/
}
}
result = (char *)v11 + v13; /*0x100270f1*/
if ( (v13 & 1) != 0 ) /*0x100270f6*/
++result; /*0x100270f8*/
}
return result; /*0x1002710d*/
}
