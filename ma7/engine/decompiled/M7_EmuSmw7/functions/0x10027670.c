// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10027670
// address: 0x10027670
// end: 0x100277aa
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_10027670@<eax>(int a1@<eax>, _BYTE *a2, unsigned int a3)
{
int v4; // ebp
_BYTE *v5; // eax
int v7; // edi
_BYTE *v8; // esi
unsigned __int16 v9; // cx
int v10; // ecx
unsigned __int16 v11; // dx
int v12; // edx
unsigned int v13; // ecx
char v14; // [esp+Bh] [ebp-5h] BYREF
int v15; // [esp+Ch] [ebp-4h] BYREF

v4 = 0; /*0x10027677*/
if ( a1 > 0 && a1 < 8 ) /*0x10027680*/
return 0; /*0x10027680*/
v5 = sub_10027610(a1: a2, a2: 1296911684, a3: &v15); /*0x10027690*/
if ( v5 == nullptr ) /*0x1002769a*/
return 0; /*0x100276a3*/
v7 = v15; /*0x100276a7*/
if ( a1 > 0 && a1 - 8 < v15 ) /*0x100276b2*/
return 0; /*0x100276bc*/
v8 = nullptr; /*0x100276bd*/
if ( v15 < 8 ) /*0x100276c3*/
{
LABEL_20:
if ( sub_1000A350(a1: dword_107CF900, a2: a3, a3: 32, a4: nullptr) >= 0 ) /*0x10027777*/
v4 |= 0x10u; /*0x10027779*/
if ( v8 != nullptr && (int)sub_101010F0(a1: &v14) >= 0 ) /*0x10027791*/
return v4 & 0xFFFFFFFB; /*0x1002779f*/
}
else
{
while ( 1 ) /*0x100276d6*/
{
HIBYTE(v9) = *v5; /*0x100276d6*/
LOBYTE(v9) = v5[1]; /*0x100276dc*/
v10 = (unsigned __int8)v5[3] | (((unsigned __int8)v5[2] | (v9 << 8)) << 8); /*0x100276eb*/
HIBYTE(v11) = v5[4]; /*0x100276ef*/
LOBYTE(v11) = v5[5]; /*0x100276f2*/
v12 = ((unsigned __int8)v5[7] | (((unsigned __int8)v5[6] | (v11 << 8)) << 8)) + 8; /*0x10027703*/
if ( v12 < 8 || v12 > v7 ) /*0x10027711*/
break; /*0x10027711*/
if ( v10 == 1129206857 ) /*0x1002771d*/
{
v8 = v5; /*0x1002774c*/
}
else if ( v10 == 1196708352 ) /*0x10027725*/
{
v4 |= 4u; /*0x10027747*/
}
else
{
v13 = v10 & 0xFFFFFF00; /*0x10027727*/
if ( v13 == 1096045056 ) /*0x10027733*/
{
v4 |= 2u; /*0x10027742*/
}
else if ( v13 == 1297371648 ) /*0x1002773b*/
{
v4 |= 1u; /*0x1002773d*/
}
}
v7 -= v12; /*0x1002774e*/
v5 += v12; /*0x10027750*/
if ( v7 < 8 ) /*0x10027755*/
goto LABEL_20; /*0x10027755*/
}
}
return 0; /*0x1002769c*/
}
