// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011A5E0
// address: 0x1011a5e0
// end: 0x1011a846
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1011A5E0@<eax>(_DWORD *a1@<eax>, int a2@<edx>, unsigned int a3@<ecx>)
{
int v3; // edi
int v4; // esi
unsigned int v5; // ecx
int result; // eax
int v7; // ecx
int v8; // eax

v3 = (a3 >> 8) & 0x7F; /*0x1011a5ec*/
v4 = a3 & 0xF; /*0x1011a5ef*/
v5 = HIWORD(a3) & 0x7F; /*0x1011a5f2*/
switch ( v3 ) /*0x1011a605*/
{
case 0: /*0x1011a605*/
*(_DWORD *)(a2 + 24 * v4 + 16) = (v5 << 8) | (unsigned __int8)*(_DWORD *)(a2 + 24 * v4 + 16); /*0x1011a621*/
result = 0; /*0x1011a623*/
break; /*0x1011a626*/
case 1: /*0x1011a605*/
a1[1] = 0; /*0x1011a629*/
a1[2] = v4; /*0x1011a62c*/
*a1 = 3; /*0x1011a62f*/
v7 = (unsigned __int8)byte_104CA230[v5]; /*0x1011a635*/
a1[4] = 0; /*0x1011a63c*/
a1[3] = v7; /*0x1011a640*/
result = 0; /*0x1011a643*/
break; /*0x1011a646*/
case 6: /*0x1011a605*/
result = sub_10257300(a1: v5); /*0x1011a647*/
break; /*0x1011a64e*/
case 7: /*0x1011a605*/
a1[1] = 0; /*0x1011a651*/
a1[2] = v4; /*0x1011a654*/
a1[4] = 0; /*0x1011a657*/
*a1 = 4; /*0x1011a65a*/
a1[3] = v5; /*0x1011a660*/
*(_DWORD *)(a2 + 24 * v4 + 8) = v5; /*0x1011a667*/
result = 0; /*0x1011a66b*/
break; /*0x1011a66e*/
case 10: /*0x1011a605*/
a1[1] = 0; /*0x1011a671*/
a1[4] = 0; /*0x1011a674*/
a1[2] = v4; /*0x1011a677*/
*a1 = 5; /*0x1011a67b*/
a1[3] = v5; /*0x1011a681*/
result = 0; /*0x1011a684*/
break; /*0x1011a687*/
case 11: /*0x1011a605*/
*(_DWORD *)(a2 + 24 * v4 + 12) = v5; /*0x1011a68b*/
a1[1] = 0; /*0x1011a691*/
a1[4] = 0; /*0x1011a694*/
a1[2] = v4; /*0x1011a697*/
*a1 = 6; /*0x1011a69b*/
a1[3] = v5; /*0x1011a6a1*/
result = 0; /*0x1011a6a4*/
break; /*0x1011a6a7*/
case 32: /*0x1011a605*/
*(_DWORD *)(a2 + 24 * v4 + 16) = v5 | *(_DWORD *)(a2 + 24 * v4 + 16) & 0xFF00; /*0x1011a6ba*/
result = 0; /*0x1011a6bc*/
break; /*0x1011a6bf*/
case 38: /*0x1011a605*/
result = sub_1004AFC0(a1, a2: v4, a3: a2, a4: v5); /*0x1011a6c6*/
break; /*0x1011a6d0*/
case 64: /*0x1011a605*/
a1[1] = 0; /*0x1011a6d9*/
a1[4] = 0; /*0x1011a6dc*/
a1[2] = v4; /*0x1011a6df*/
*a1 = 7; /*0x1011a6e3*/
a1[3] = v5 >= 0x40; /*0x1011a6e9*/
result = 0; /*0x1011a6ec*/
break; /*0x1011a6ef*/
case 71: /*0x1011a605*/
a1[1] = 0; /*0x1011a6f2*/
a1[4] = 0; /*0x1011a6f5*/
a1[2] = v4; /*0x1011a6f8*/
*a1 = 8; /*0x1011a6fc*/
a1[3] = v5; /*0x1011a702*/
result = 0; /*0x1011a705*/
break; /*0x1011a708*/
case 74: /*0x1011a605*/
a1[1] = 0; /*0x1011a70b*/
a1[4] = 0; /*0x1011a70e*/
a1[2] = v4; /*0x1011a711*/
*a1 = 9; /*0x1011a715*/
a1[3] = v5; /*0x1011a71b*/
result = 0; /*0x1011a71e*/
break; /*0x1011a721*/
case 90: /*0x1011a605*/
a1[1] = 0; /*0x1011a724*/
a1[4] = 0; /*0x1011a727*/
a1[2] = v4; /*0x1011a72a*/
*a1 = 10; /*0x1011a72e*/
a1[3] = v5; /*0x1011a734*/
result = 0; /*0x1011a737*/
break; /*0x1011a73a*/
case 91: /*0x1011a605*/
a1[1] = 0; /*0x1011a73d*/
a1[4] = 0; /*0x1011a740*/
a1[2] = v4; /*0x1011a743*/
*a1 = 11; /*0x1011a747*/
a1[3] = v5; /*0x1011a74d*/
result = 0; /*0x1011a750*/
break; /*0x1011a753*/
case 93: /*0x1011a605*/
a1[1] = 0; /*0x1011a756*/
a1[4] = 0; /*0x1011a759*/
a1[2] = v4; /*0x1011a75c*/
*a1 = 12; /*0x1011a760*/
a1[3] = v5; /*0x1011a766*/
result = 0; /*0x1011a769*/
break; /*0x1011a76c*/
case 98: /*0x1011a605*/
case 99: /*0x1011a605*/
*(_DWORD *)(a2 + 24 * v4 + 20) |= 0x8000u; /*0x1011a77f*/
result = 0; /*0x1011a781*/
break; /*0x1011a784*/
case 100: /*0x1011a605*/
*(_DWORD *)(a2 + 24 * v4 + 20) = v5 | *(_DWORD *)(a2 + 24 * v4 + 20) & 0x7F00; /*0x1011a797*/
result = 0; /*0x1011a799*/
break; /*0x1011a79c*/
case 101: /*0x1011a605*/
*(_DWORD *)(a2 + 24 * v4 + 20) = (v5 << 8) | *(_DWORD *)(a2 + 24 * v4 + 20) & 0x7F; /*0x1011a7af*/
result = 0; /*0x1011a7b1*/
break; /*0x1011a7b4*/
case 120: /*0x1011a605*/
*a1 = 16; /*0x1011a7b5*/
goto LABEL_22; /*0x1011a7bb*/
case 121: /*0x1011a605*/
a1[1] = 0; /*0x1011a7bf*/
a1[2] = v4; /*0x1011a7c2*/
a1[3] = 0; /*0x1011a7c5*/
a1[4] = 0; /*0x1011a7c8*/
*a1 = 17; /*0x1011a7cb*/
v8 = a2 + 24 * v4; /*0x1011a7d4*/
*(_DWORD *)(v8 + 20) = 32639; /*0x1011a7d8*/
*(_DWORD *)(v8 + 12) = 127; /*0x1011a7df*/
result = 0; /*0x1011a7e6*/
break; /*0x1011a7e9*/
case 123: /*0x1011a605*/
*a1 = 18; /*0x1011a7ea*/
LABEL_22:
a1[3] = 0; /*0x1011a7f0*/
a1[1] = 0; /*0x1011a7f5*/
a1[4] = 0; /*0x1011a7f8*/
a1[2] = v4; /*0x1011a7fb*/
result = 0; /*0x1011a7ff*/
break; /*0x1011a802*/
case 126: /*0x1011a605*/
if ( v5 == 1 ) /*0x1011a808*/
{
*a1 = 19; /*0x1011a80a*/
a1[1] = 0; /*0x1011a810*/
a1[2] = v4; /*0x1011a813*/
a1[3] = 0; /*0x1011a816*/
a1[4] = 0; /*0x1011a819*/
}
result = 0; /*0x1011a81d*/
break; /*0x1011a820*/
case 127: /*0x1011a605*/
if ( v5 == 0 ) /*0x1011a825*/
{
*a1 = 20; /*0x1011a827*/
a1[1] = 0; /*0x1011a82d*/
a1[2] = v4; /*0x1011a830*/
a1[3] = 0; /*0x1011a833*/
a1[4] = 0; /*0x1011a836*/
}
result = 0; /*0x1011a83a*/
break; /*0x1011a83d*/
default:
result = -24; /*0x1011a83f*/
break; /*0x1011a83f*/
}
return result; /*0x1011a620*/
}
