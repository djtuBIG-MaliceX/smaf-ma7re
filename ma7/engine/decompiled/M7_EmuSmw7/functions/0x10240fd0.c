// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10240FD0
// address: 0x10240fd0
// end: 0x10241368
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10240FD0@<eax>(unsigned __int8 *a1@<eax>, unsigned int a2)
{
unsigned __int8 *v2; // ebx
unsigned __int8 *v3; // esi
int result; // eax
unsigned int v5; // ebp
unsigned __int16 v6; // ax
unsigned int v7; // edx
int v8; // eax
unsigned int v9; // edi
int v10; // ecx
unsigned int v11; // edx
unsigned int v12; // edx
unsigned __int8 *v13; // ebx
unsigned int v14; // eax
int v15; // edi
unsigned int v16; // ecx
unsigned int v17; // edx
unsigned int v18; // ecx
unsigned int v19; // ecx
unsigned int v20; // edx
unsigned int v21; // ebp
unsigned int v22; // edi
unsigned int v23; // ecx
unsigned int v24; // ecx
int v25; // edi
__int16 v26; // ax
__int16 v27; // bx
unsigned __int8 *v28; // [esp+Ch] [ebp-24h]
int v29; // [esp+14h] [ebp-1Ch]
unsigned int v30; // [esp+18h] [ebp-18h]
int v31; // [esp+1Ch] [ebp-14h]
unsigned __int8 *v32; // [esp+20h] [ebp-10h]
BOOL v33; // [esp+20h] [ebp-10h]
unsigned int v34; // [esp+24h] [ebp-Ch]
int v35; // [esp+2Ch] [ebp-4h]

v2 = nullptr; /*0x10240fda*/
v3 = a1; /*0x10240fdc*/
v31 = 0; /*0x10240fde*/
result = sub_10240E80(a1, a2); /*0x10240fe2*/
if ( result != -1 ) /*0x10240fea*/
{
v30 = (unsigned __int16)((v3[19] & 0x7F) + ((v3[18] & 0x7F) << 7)); /*0x1024101b*/
v5 = 5 * v30 + 24; /*0x1024101f*/
v6 = (v3[21] & 0x7F) + ((v3[20] & 0x7F) << 7); /*0x10241029*/
v7 = v6; /*0x1024102b*/
v34 = v6; /*0x10241030*/
if ( v6 == 0 || (v3[23] & 0x7F) + ((v3[22] & 0x7F) << 7) == 0 ) /*0x1024105f*/
return -1; /*0x1024105f*/
v35 = 14 * v6; /*0x10241066*/
v8 = 0; /*0x1024106a*/
v9 = v5 + 14 * v7; /*0x1024106c*/
v10 = 24; /*0x10241072*/
if ( (v3[19] & 0x7F) + ((v3[18] & 0x7F) << 7) != 0 ) /*0x10241077*/
{
while ( 1 ) /*0x10241083*/
{
v11 = v3[v10]; /*0x10241083*/
if ( v3[v10] != 0 && v11 < 0x21 ) /*0x10241091*/
return -1; /*0x102410ee*/
if ( v11 > 0x7E || v8 != 0 && v2 != nullptr && *v2 > v11 ) /*0x102410a5*/
return -1; /*0x102410ee*/
v32 = &v3[v10]; /*0x102410b3*/
v12 = (v3[v10 + 4] & 0x7F) /*0x102410dc*/
+ (((v3[v10 + 3] & 0x7F) + (((v3[v10 + 2] & 0x7F) + ((v3[v10 + 1] & 0x7F) << 7)) << 7)) << 7);
if ( v12 < v5 ) /*0x102410e0*/
return -1; /*0x102410ee*/
v9 = v5 + v35; /*0x102410ea*/
if ( v12 > v5 + v35 ) /*0x102410ee*/
return -1; /*0x102410ee*/
v10 += 5; /*0x102410f8*/
if ( ++v8 >= v30 ) /*0x102410fe*/
{
v7 = v34; /*0x10241104*/
break; /*0x10241104*/
}
v2 = v32; /*0x1024107f*/
}
}
v13 = nullptr; /*0x10241108*/
v14 = v9; /*0x10241113*/
v29 = 0; /*0x10241119*/
if ( v7 != 0 ) /*0x1024111d*/
{
v28 = &v3[v5]; /*0x10241126*/
LABEL_20:
v33 = true; /*0x10241130*/
v15 = 0; /*0x10241138*/
while ( 1 ) /*0x10241144*/
{
v16 = v28[v15]; /*0x10241144*/
if ( v28[v15] != 0 && v16 < 0x21 ) /*0x1024114f*/
return -1; /*0x10241158*/
if ( v16 > 0x7E ) /*0x10241158*/
return -1; /*0x10241158*/
if ( v29 != 0 && v13 != nullptr && v33 ) /*0x1024116f*/
{
v17 = v13[v15]; /*0x10241171*/
if ( v17 > v16 ) /*0x10241177*/
return -1; /*0x10241177*/
v33 = v17 >= v16; /*0x1024117f*/
}
if ( (unsigned int)++v15 >= 0xA ) /*0x1024118b*/
{
v13 = v28; /*0x10241199*/
v18 = (v3[v5 + 13] & 0x7F) /*0x102411c2*/
+ (((v3[v5 + 12] & 0x7F) + (((v3[v5 + 11] & 0x7F) + ((v3[v5 + 10] & 0x7F) << 7)) << 7)) << 7);
if ( v18 < v14 || v18 > a2 - 3 ) /*0x102411d0*/
return -1; /*0x102411d0*/
v28 += 14; /*0x102411df*/
v5 += 14; /*0x102411e7*/
if ( ++v29 < v34 ) /*0x102411f1*/
goto LABEL_20; /*0x102411f1*/
break; /*0x102411f1*/
}
}
}
v19 = (unsigned __int16)((v3[23] & 0x7F) + ((v3[22] & 0x7F) << 7)); /*0x102411f7*/
v20 = 0; /*0x10241202*/
if ( (v3[23] & 0x7F) + ((v3[22] & 0x7F) << 7) != 0 ) /*0x1024120a*/
{
while ( v14 <= a2 - 13 ) /*0x10241214*/
{
if ( (v3[v14 + 1] & 0x7F) + ((unsigned __int8)(v3[v14] & 0x7F) << 7) > 1u ) /*0x10241233*/
break; /*0x10241233*/
v21 = (v3[v14 + 3] & 0x7F) + ((v3[v14 + 2] & 0x7F) << 7); /*0x10241250*/
if ( v21 == 0 ) /*0x10241252*/
break; /*0x10241252*/
v31 += v21; /*0x10241264*/
v22 = (unsigned __int16)((v3[v14 + 5] & 0x7F) + ((v3[v14 + 4] & 0x7F) << 7)); /*0x10241279*/
if ( v22 > v21 ) /*0x1024127e*/
break; /*0x1024127e*/
v23 = (unsigned __int16)((v3[v14 + 7] & 0x7F) + ((v3[v14 + 6] & 0x7F) << 7)); /*0x1024129b*/
if ( v23 < v22 || v23 > v21 || (unsigned __int16)((v3[v14 + 9] & 0x7F) + ((v3[v14 + 8] & 0x7F) << 7)) > v21 ) /*0x102412ca*/
break; /*0x102412ca*/
v19 = (unsigned __int16)((v3[23] & 0x7F) + ((v3[22] & 0x7F) << 7)); /*0x102412d0*/
++v20; /*0x102412d7*/
v14 += 26 * v21 + 10; /*0x102412da*/
if ( v20 >= v19 ) /*0x102412de*/
goto LABEL_42; /*0x102412de*/
}
return -1; /*0x102412ca*/
}
LABEL_42:
if ( a2 != v30 + 2 * v19 + v35 + 4 * (v30 + 2 * v19) + 26 * (v31 + 1) ) /*0x10241307*/
return -1; /*0x10241040*/
v24 = a2 - 2; /*0x1024131e*/
v25 = (unsigned __int16)(v3[a2 - 1] + (v3[a2 - 2] << 8)); /*0x10241321*/
v26 = -1; /*0x10241324*/
if ( a2 != 2 ) /*0x10241329*/
{
do /*0x10241350*/
{
LOBYTE(v27) = 0; /*0x10241345*/
HIBYTE(v27) = v26; /*0x10241347*/
v26 = word_106D8A18[*v3++ ^ HIBYTE(v26)] ^ v27; /*0x1024134c*/
--v24; /*0x1024134f*/
}
while ( v24 != 0 ); /*0x10241350*/
}
return (v25 == (unsigned __int16)~v26) - 1; /*0x10241363*/
}
return result; /*0x10240fec*/
}
