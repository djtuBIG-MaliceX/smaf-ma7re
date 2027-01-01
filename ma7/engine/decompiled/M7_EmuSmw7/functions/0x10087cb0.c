// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10087CB0
// address: 0x10087cb0
// end: 0x10087dad
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10087CB0(int a1, __int16 a2, int (*a3)())
{
unsigned int v3; // esi
CWnd *v4; // ecx
CWnd *v6; // ecx
int v7; // ebp
int v8; // [esp-10h] [ebp-34h]
_DWORD v9[7]; // [esp+8h] [ebp-1Ch] BYREF

v3 = a1 + 1; /*0x10087cb9*/
sub_10027E70(); /*0x10087cba*/
if ( byte_1076F418 == 0 ) /*0x10087cc8*/
goto LABEL_2; /*0x10087cc8*/
if ( a1 == -1 || v3 > 2 ) /*0x10087ce5*/
{
CWnd::UnlockRenderTarget(this: v4); /*0x10087d9d*/
return -2; /*0x10087da3*/
}
else if ( BYTE1(dword_1076F438) < 2u ) /*0x10087cf2*/
{
if ( dword_1076F914[12 * v3] != 0 ) /*0x10087d11*/
{
LABEL_2:
CWnd::UnlockRenderTarget(this: v4); /*0x10087cca*/
return -8; /*0x10087cd9*/
}
v8 = dword_10363B90[v3]; /*0x10087d3a*/
memset(&v9[1], 0, 12); /*0x10087d3b*/
v9[0] = a2 & 0xFF00; /*0x10087d3f*/
v9[4] = sub_10086D90; /*0x10087d4b*/
v9[5] = 0; /*0x10087d53*/
v9[6] = 0; /*0x10087d57*/
v7 = sub_10095D90(a1: v8, a2: (int)v9); /*0x10087d60*/
if ( v7 >= 0 ) /*0x10087d67*/
{
++BYTE1(dword_1076F438); /*0x10087d69*/
dword_1076F4A4[v3] = 18; /*0x10087d73*/
*(&off_1076F918 + 12 * v3) = a3; /*0x10087d7e*/
dword_1076F914[12 * v3] = 2; /*0x10087d84*/
}
CWnd::UnlockRenderTarget(this: v6); /*0x10087d8e*/
return v7; /*0x10087d93*/
}
else
{
CWnd::UnlockRenderTarget(this: v4); /*0x10087cf4*/
return -3; /*0x10087cfa*/
}
}
