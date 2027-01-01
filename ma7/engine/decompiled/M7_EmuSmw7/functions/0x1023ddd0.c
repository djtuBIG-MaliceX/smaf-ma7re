// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023DDD0
// address: 0x1023ddd0
// end: 0x1023de9b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1023DDD0@<eax>(int a1@<eax>, int a2@<ecx>, int a3)
{
int v3; // edx
int v5; // ecx
int result; // eax
_BYTE v7[4]; // [esp+4h] [ebp-30h] BYREF
int v8; // [esp+8h] [ebp-2Ch]
unsigned int v9; // [esp+Ch] [ebp-28h]
int v10; // [esp+1Ch] [ebp-18h]
int v11; // [esp+20h] [ebp-14h]

v3 = *(_DWORD *)(a1 + 72); /*0x1023ddd3*/
v5 = *(_DWORD *)(a1 + 68); /*0x1023ddd9*/
v8 = 0; /*0x1023dde3*/
v10 = v5; /*0x1023ddeb*/
v11 = v3; /*0x1023ddef*/
if ( a3 == 0 ) /*0x1023ddf3*/
{
result = sub_1023D7F0(a1: 3, a2: 0); /*0x1023de82*/
if ( result < 0 || result == 6 ) /*0x1023de91*/
return -1; /*0x1023de93*/
return result; /*0x1023de93*/
}
if ( a3 == 8 ) /*0x1023ddfd*/
{
if ( a2 != 0 ) /*0x1023de4a*/
{
if ( sub_1023D7F0(a1: 8, a2: (int)v7) < 0 ) /*0x1023de61*/
return -1; /*0x1023de61*/
return sub_101003B0(a1: v8, a2, a3: v9); /*0x1023de79*/
}
return -2; /*0x1023de0c*/
}
if ( a3 != 9 || a2 == 0 ) /*0x1023de0f*/
return -2; /*0x1023de0f*/
if ( sub_1023D7F0(a1: 9, a2: (int)v7) < 0 ) /*0x1023de26*/
return -1; /*0x1023de30*/
return sub_101003B0(a1: v8, a2, a3: v9); /*0x1023de08*/
}
