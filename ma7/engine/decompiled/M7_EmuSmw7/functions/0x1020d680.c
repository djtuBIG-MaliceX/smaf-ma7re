// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020D680
// address: 0x1020d680
// end: 0x1020d9b5
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1020D680(_BYTE *a1, unsigned int a2, int a3, _DWORD *a4, _DWORD *a5)
{
unsigned int result; // eax
unsigned __int16 v6; // cx
unsigned int v7; // ecx
unsigned __int16 v8; // dx
int v9; // edx
unsigned int v10; // ecx

if ( a2 < 8 ) /*0x1020d688*/
return -2; /*0x1020d690*/
HIBYTE(v6) = *a1; /*0x1020d69b*/
LOBYTE(v6) = a1[1]; /*0x1020d6a2*/
v7 = (unsigned __int8)a1[3] | (((unsigned __int8)a1[2] | (v6 << 8)) << 8); /*0x1020d6b1*/
HIBYTE(v8) = a1[4]; /*0x1020d6b5*/
LOBYTE(v8) = a1[5]; /*0x1020d6b8*/
result = (((unsigned __int8)a1[6] | (v8 << 8)) << 8) | (unsigned __int8)a1[7]; /*0x1020d6c7*/
if ( v7 > 0x4D687673 ) /*0x1020d6d4*/
{
if ( v7 > 0x4D747371 ) /*0x1020d7df*/
{
if ( v7 == 1299477365 ) /*0x1020d875*/
{
*a4 = 49; /*0x1020d9a7*/
if ( a3 != 3 ) /*0x1020d9ad*/
return -1; /*0x1020d9b0*/
goto LABEL_58; /*0x1020d9ad*/
}
if ( v7 == 1330660417 ) /*0x1020d881*/
{
*a4 = 2; /*0x1020d98b*/
if ( a3 != 2 ) /*0x1020d996*/
return -1; /*0x1020d99d*/
goto LABEL_58; /*0x1020d996*/
}
}
else
{
switch ( v7 ) /*0x1020d7e5*/
{
case 0x4D747371u: /*0x1020d7e5*/
*a4 = 50; /*0x1020d858*/
if ( a3 != 3 ) /*0x1020d863*/
return -1; /*0x1020d86e*/
goto LABEL_58; /*0x1020d863*/
case 0x4D737049u: /*0x1020d7e5*/
*a4 = 48; /*0x1020d842*/
if ( a3 != 3 ) /*0x1020d848*/
return -1; /*0x1020d853*/
goto LABEL_58; /*0x1020d848*/
case 0x4D746876u: /*0x1020d7e5*/
*a4 = 53; /*0x1020d822*/
if ( a3 != 3 ) /*0x1020d82d*/
return -1; /*0x1020d838*/
goto LABEL_58; /*0x1020d82d*/
case 0x4D747370u: /*0x1020d7e5*/
*a4 = 51; /*0x1020d80c*/
if ( a3 != 3 ) /*0x1020d812*/
return -1; /*0x1020d81d*/
goto LABEL_58; /*0x1020d812*/
default:
break; /*0x1020d7e5*/
}
}
}
else
{
if ( v7 == 1298691699 ) /*0x1020d6da*/
{
*a4 = 54; /*0x1020d7c2*/
if ( a3 != 7 ) /*0x1020d7cd*/
return -1; /*0x1020d7d8*/
goto LABEL_58; /*0x1020d7cd*/
}
if ( v7 > 0x434E5449 ) /*0x1020d6e6*/
{
if ( v7 == 1296911684 ) /*0x1020d779*/
{
*a4 = 0; /*0x1020d7ac*/
if ( a3 != 0 ) /*0x1020d7b2*/
return -1; /*0x1020d7bd*/
goto LABEL_58; /*0x1020d7b2*/
}
if ( v7 == 1298690915 ) /*0x1020d781*/
{
*a4 = 56; /*0x1020d78b*/
if ( a3 != 7 ) /*0x1020d796*/
return -1; /*0x1020d7a1*/
goto LABEL_58; /*0x1020d796*/
}
}
else
{
switch ( v7 ) /*0x1020d6ec*/
{
case 0x434E5449u: /*0x1020d6ec*/
*a4 = 1; /*0x1020d761*/
if ( a3 != 1 ) /*0x1020d767*/
return -1; /*0x1020d772*/
goto LABEL_58; /*0x1020d767*/
case 0x41737049u: /*0x1020d6ec*/
*a4 = 64; /*0x1020d741*/
if ( a3 != 4 ) /*0x1020d74c*/
return -1; /*0x1020d757*/
goto LABEL_58; /*0x1020d74c*/
case 0x41747371u: /*0x1020d6ec*/
*a4 = 66; /*0x1020d72b*/
if ( a3 != 4 ) /*0x1020d731*/
return -1; /*0x1020d73c*/
goto LABEL_58; /*0x1020d731*/
case 0x41747375u: /*0x1020d6ec*/
*a4 = 65; /*0x1020d70c*/
if ( a3 != 4 ) /*0x1020d716*/
return -1; /*0x1020d721*/
goto LABEL_58; /*0x1020d716*/
default:
break; /*0x1020d6ec*/
}
}
}
v9 = (unsigned __int8)v7; /*0x1020d887*/
v10 = v7 & 0xFFFFFF00; /*0x1020d88f*/
*a5 = v9; /*0x1020d89b*/
if ( v10 > 0x48565000 ) /*0x1020d89e*/
{
switch ( v10 ) /*0x1020d917*/
{
case 0x4D545200u: /*0x1020d917*/
*a4 = 3; /*0x1020d979*/
if ( a3 != 2 ) /*0x1020d97f*/
return -1; /*0x1020d986*/
goto LABEL_58; /*0x1020d97f*/
case 0x4D776100u: /*0x1020d917*/
*a4 = 63; /*0x1020d95d*/
if ( a3 != 6 ) /*0x1020d968*/
return -1; /*0x1020d96f*/
goto LABEL_58; /*0x1020d968*/
case 0x50726F00u: /*0x1020d917*/
*a4 = 33; /*0x1020d94b*/
if ( a3 != 5 ) /*0x1020d951*/
return -1; /*0x1020d958*/
goto LABEL_58; /*0x1020d951*/
default:
break; /*0x1020d917*/
}
}
else
{
switch ( v10 ) /*0x1020d8a0*/
{
case 0x48565000u: /*0x1020d8a0*/
*a4 = 55; /*0x1020d903*/
if ( a3 != 7 ) /*0x1020d909*/
return -1; /*0x1020d910*/
goto LABEL_58; /*0x1020d909*/
case 0x41545200u: /*0x1020d8a0*/
*a4 = 4; /*0x1020d8eb*/
if ( a3 != 2 ) /*0x1020d8f2*/
return -1; /*0x1020d8f9*/
goto LABEL_58; /*0x1020d8f2*/
case 0x41776100u: /*0x1020d8a0*/
*a4 = 67; /*0x1020d8d9*/
if ( a3 != 4 ) /*0x1020d8df*/
return -1; /*0x1020d8e6*/
goto LABEL_58; /*0x1020d8df*/
case 0x44636800u: /*0x1020d8a0*/
*a4 = 32; /*0x1020d8be*/
if ( a3 != 5 ) /*0x1020d8c9*/
return -1; /*0x1020d8d0*/
goto LABEL_58; /*0x1020d8c9*/
default:
break; /*0x1020d8a0*/
}
}
*a4 = 255; /*0x1020d92d*/
LABEL_58:
if ( result > a2 - 8 ) /*0x1020d938*/
return -2; /*0x1020d93a*/
return result; /*0x1020d68f*/
}
