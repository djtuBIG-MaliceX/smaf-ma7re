// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: Hw_GetInfo
// address: 0x10003a64
// end: 0x10003c12
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl Hw_GetInfo(unsigned int a1, int a2)
{
int v2; // ebx
int v3; // eax
int v4; // ebx
int v5; // eax
int v6; // eax

if ( (unsigned __int8)byte_101FE040 != 255 ) /*0x10003a76*/
{
EnterCriticalSection(lpCriticalSection: &CriticalSection); /*0x10003a81*/
if ( a1 == 0 ) /*0x10003a89*/
{
v2 = sub_10001B84(); /*0x10003c06*/
goto LABEL_30; /*0x10003c08*/
}
if ( a1 <= 3 ) /*0x10003a9b*/
{
v2 = 0; /*0x10003a9d*/
LABEL_30:
LeaveCriticalSection(lpCriticalSection: &CriticalSection); /*0x10003ba5*/
return v2; /*0x10003bb4*/
}
if ( a1 != 4 ) /*0x10003aa7*/
{
if ( a1 == 5 ) /*0x10003b90*/
v2 = sub_10001AA0(a1: a2); /*0x10003b9c*/
else
v2 = -1; /*0x10003ba0*/
goto LABEL_30; /*0x10003b9e*/
}
v3 = sub_1000468C() & 7; /*0x10003ab7*/
if ( v3 != 2 ) /*0x10003abd*/
{
switch ( v3 ) /*0x10003ac6*/
{
case 3: /*0x10003ac6*/
v4 = sub_10003C14(); /*0x10003bdc*/
if ( dword_102214DC == 0 ) /*0x10003be6*/
v4 = 0; /*0x10003bec*/
goto LABEL_18; /*0x10003bee*/
case 4: /*0x10003ac6*/
v4 = sub_1000468C() & 7; /*0x10003bcd*/
goto LABEL_18; /*0x10003bd0*/
case 5: /*0x10003ac6*/
v4 = sub_1000468C() & 7; /*0x10003b22*/
if ( dword_102214DC == 0 ) /*0x10003b27*/
v4 = 0; /*0x10003b29*/
goto LABEL_18; /*0x10003b29*/
default:
break; /*0x10003add*/
}
if ( v3 != 6 ) /*0x10003add*/
{
if ( v3 == 7 ) /*0x10003af0*/
{
v4 = sub_10003C14(); /*0x10003afc*/
if ( dword_102214DC == 0 ) /*0x10003b06*/
v4 = 0; /*0x10003b08*/
}
else
{
v4 = 0; /*0x10003b0c*/
}
goto LABEL_18; /*0x10003b0a*/
}
}
v4 = sub_10003C14(); /*0x10003ae9*/
LABEL_18:
v5 = sub_1000468C() & 7; /*0x10003b2b*/
switch ( v5 ) /*0x10003b3b*/
{
case 2: /*0x10003b3b*/
v6 = sub_10003C14(); /*0x10003bba*/
break;
case 3: /*0x10003b3b*/
v6 = dword_102214E0 & sub_10003C14(); /*0x10003b84*/
break;
case 4: /*0x10003b3b*/
v6 = sub_1000468C() & 1; /*0x10003b51*/
break;
case 5: /*0x10003b3b*/
v6 = (unsigned __int8)dword_102214E0 & sub_1000468C() & 1; /*0x10003b68*/
break;
default:
v6 = 0; /*0x10003b70*/
break;
}
v2 = 16 * v6 + v4; /*0x10003b89*/
goto LABEL_30; /*0x10003b8b*/
}
return -1; /*0x10003bb3*/
}
