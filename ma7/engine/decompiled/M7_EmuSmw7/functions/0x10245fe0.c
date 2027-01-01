// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10245FE0
// address: 0x10245fe0
// end: 0x10246378
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10245FE0@<eax>(unsigned __int8 *a1@<eax>, unsigned int a2)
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

v2 = nullptr; /*0x10245fea*/
v3 = a1; /*0x10245fec*/
v31 = 0; /*0x10245fee*/
result = sub_1002F950(a1, a2); /*0x10245ff2*/
if ( result != -1 ) /*0x10245ffa*/
{
v30 = (unsigned __int16)((v3[19] & 0x7F) + ((v3[18] & 0x7F) << 7)); /*0x1024602b*/
v5 = 5 * v30 + 24; /*0x1024602f*/
v6 = (v3[21] & 0x7F) + ((v3[20] & 0x7F) << 7); /*0x10246039*/
v7 = v6; /*0x1024603b*/
v34 = v6; /*0x10246040*/
if ( v6 == 0 || (v3[23] & 0x7F) + ((v3[22] & 0x7F) << 7) == 0 ) /*0x1024606f*/
return -1; /*0x1024606f*/
v35 = 14 * v6; /*0x10246076*/
v8 = 0; /*0x1024607a*/
v9 = v5 + 14 * v7; /*0x1024607c*/
v10 = 24; /*0x10246082*/
if ( (v3[19] & 0x7F) + ((v3[18] & 0x7F) << 7) != 0 ) /*0x10246087*/
{
while ( 1 ) /*0x10246093*/
{
v11 = v3[v10]; /*0x10246093*/
if ( v3[v10] != 0 && v11 < 0x21 ) /*0x102460a1*/
return -1; /*0x102460fe*/
if ( v11 > 0x7E || v8 != 0 && v2 != nullptr && *v2 > v11 ) /*0x102460b5*/
return -1; /*0x102460fe*/
v32 = &v3[v10]; /*0x102460c3*/
v12 = (v3[v10 + 4] & 0x7F) /*0x102460ec*/
+ (((v3[v10 + 3] & 0x7F) + (((v3[v10 + 2] & 0x7F) + ((v3[v10 + 1] & 0x7F) << 7)) << 7)) << 7);
if ( v12 < v5 ) /*0x102460f0*/
return -1; /*0x102460fe*/
v9 = v5 + v35; /*0x102460fa*/
if ( v12 > v5 + v35 ) /*0x102460fe*/
return -1; /*0x102460fe*/
v10 += 5; /*0x10246108*/
if ( ++v8 >= v30 ) /*0x1024610e*/
{
v7 = v34; /*0x10246114*/
break; /*0x10246114*/
}
v2 = v32; /*0x1024608f*/
}
}
v13 = nullptr; /*0x10246118*/
v14 = v9; /*0x10246123*/
v29 = 0; /*0x10246129*/
if ( v7 != 0 ) /*0x1024612d*/
{
v28 = &v3[v5]; /*0x10246136*/
LABEL_20:
v33 = true; /*0x10246140*/
v15 = 0; /*0x10246148*/
while ( 1 ) /*0x10246154*/
{
v16 = v28[v15]; /*0x10246154*/
if ( v28[v15] != 0 && v16 < 0x21 ) /*0x1024615f*/
return -1; /*0x10246168*/
if ( v16 > 0x7E ) /*0x10246168*/
return -1; /*0x10246168*/
if ( v29 != 0 && v13 != nullptr && v33 ) /*0x1024617f*/
{
v17 = v13[v15]; /*0x10246181*/
if ( v17 > v16 ) /*0x10246187*/
return -1; /*0x10246187*/
v33 = v17 >= v16; /*0x1024618f*/
}
if ( (unsigned int)++v15 >= 0xA ) /*0x1024619b*/
{
v13 = v28; /*0x102461a9*/
v18 = (v3[v5 + 13] & 0x7F) /*0x102461d2*/
+ (((v3[v5 + 12] & 0x7F) + (((v3[v5 + 11] & 0x7F) + ((v3[v5 + 10] & 0x7F) << 7)) << 7)) << 7);
if ( v18 < v14 || v18 > a2 - 3 ) /*0x102461e0*/
return -1; /*0x102461e0*/
v28 += 14; /*0x102461ef*/
v5 += 14; /*0x102461f7*/
if ( ++v29 < v34 ) /*0x10246201*/
goto LABEL_20; /*0x10246201*/
break; /*0x10246201*/
}
}
}
v19 = (unsigned __int16)((v3[23] & 0x7F) + ((v3[22] & 0x7F) << 7)); /*0x10246207*/
v20 = 0; /*0x10246212*/
if ( (v3[23] & 0x7F) + ((v3[22] & 0x7F) << 7) != 0 ) /*0x1024621a*/
{
while ( v14 <= a2 - 13 ) /*0x10246224*/
{
if ( (v3[v14 + 1] & 0x7F) + ((unsigned __int8)(v3[v14] & 0x7F) << 7) > 1u ) /*0x10246243*/
break; /*0x10246243*/
v21 = (v3[v14 + 3] & 0x7F) + ((v3[v14 + 2] & 0x7F) << 7); /*0x10246260*/
if ( v21 == 0 ) /*0x10246262*/
break; /*0x10246262*/
v31 += v21; /*0x10246274*/
v22 = (unsigned __int16)((v3[v14 + 5] & 0x7F) + ((v3[v14 + 4] & 0x7F) << 7)); /*0x10246289*/
if ( v22 > v21 ) /*0x1024628e*/
break; /*0x1024628e*/
v23 = (unsigned __int16)((v3[v14 + 7] & 0x7F) + ((v3[v14 + 6] & 0x7F) << 7)); /*0x102462ab*/
if ( v23 < v22 || v23 > v21 || (unsigned __int16)((v3[v14 + 9] & 0x7F) + ((v3[v14 + 8] & 0x7F) << 7)) > v21 ) /*0x102462da*/
break; /*0x102462da*/
v19 = (unsigned __int16)((v3[23] & 0x7F) + ((v3[22] & 0x7F) << 7)); /*0x102462e0*/
++v20; /*0x102462e7*/
v14 += 26 * v21 + 10; /*0x102462ea*/
if ( v20 >= v19 ) /*0x102462ee*/
goto LABEL_42; /*0x102462ee*/
}
return -1; /*0x102462da*/
}
LABEL_42:
if ( a2 != v30 + 2 * v19 + v35 + 4 * (v30 + 2 * v19) + 26 * (v31 + 1) ) /*0x10246317*/
return -1; /*0x10246050*/
v24 = a2 - 2; /*0x1024632e*/
v25 = (unsigned __int16)(v3[a2 - 1] + (v3[a2 - 2] << 8)); /*0x10246331*/
v26 = -1; /*0x10246334*/
if ( a2 != 2 ) /*0x10246339*/
{
do /*0x10246360*/
{
LOBYTE(v27) = 0; /*0x10246355*/
HIBYTE(v27) = v26; /*0x10246357*/
v26 = word_10730D88[*v3++ ^ HIBYTE(v26)] ^ v27; /*0x1024635c*/
--v24; /*0x1024635f*/
}
while ( v24 != 0 ); /*0x10246360*/
}
return (v25 == (unsigned __int16)~v26) - 1; /*0x10246373*/
}
return result; /*0x10245ffc*/
}
