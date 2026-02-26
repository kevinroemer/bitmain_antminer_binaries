int __fastcall IDEA_ofb64_encrypt(char *a1, int a2, int a3, _DWORD *a4, int a5, int *a6)
{
  int v8; // lr
  int v9; // r4
  int v10; // r5
  int v11; // r0
  int result; // r0
  int v13; // r4
  int v14; // r11
  int v15; // r5
  int v16; // r10
  char v17; // t1
  _BYTE *v18; // r3
  unsigned int v19; // r3
  unsigned int v20; // r2
  char v21; // [sp+0h] [bp-14h]
  char v22; // [sp+1h] [bp-13h]
  char v23; // [sp+2h] [bp-12h]
  char v24; // [sp+3h] [bp-11h]
  char v25; // [sp+4h] [bp-10h]
  char v26; // [sp+5h] [bp-Fh]
  char v27; // [sp+6h] [bp-Eh]
  char v28; // [sp+7h] [bp-Dh]
  unsigned int v29; // [sp+8h] [bp-Ch] BYREF
  unsigned int v30; // [sp+Ch] [bp-8h]
  _BYTE v31[4]; // [sp+10h] [bp-4h] BYREF

  v8 = *(unsigned __int8 *)(a5 + 2);
  v9 = (*(unsigned __int8 *)(a5 + 5) << 16) | (*(unsigned __int8 *)(a5 + 4) << 24);
  v10 = *(unsigned __int8 *)(a5 + 6);
  v11 = *(unsigned __int8 *)(a5 + 7);
  v29 = _byteswap_ulong(*(_DWORD *)a5);
  v24 = v29;
  result = v11 | v9 | (v10 << 8);
  v21 = HIBYTE(v29);
  v22 = BYTE2(v29);
  v23 = BYTE1(v29);
  v26 = BYTE2(result);
  v27 = BYTE1(result);
  v30 = result;
  v28 = result;
  v25 = HIBYTE(result);
  v13 = *a6;
  if ( a3 )
  {
    v14 = a2 - 1;
    v15 = a3;
    v16 = 0;
    do
    {
      if ( !v13 )
      {
        IDEA_encrypt((int *)&v29, a4);
        ++v16;
        v24 = v29;
        v28 = v30;
        v21 = HIBYTE(v29);
        v22 = BYTE2(v29);
        result = HIWORD(v30);
        v23 = BYTE1(v29);
        v25 = HIBYTE(v30);
        v26 = BYTE2(v30);
        v27 = BYTE1(v30);
      }

      v17 = *a1++;
      v18 = &v31[v13];
      --v15;
      v13 = ((_BYTE)v13 + 1) & 7;
      *(_BYTE *)++v14 = *(v18 - 16) ^ v17;
    }
    while ( v15 );

    if ( v16 )
    {
      v19 = v29;
      v20 = v30;
      *(_BYTE *)(a5 + 3) = v29;
      *(_BYTE *)a5 = HIBYTE(v19);
      result = HIWORD(v20);
      *(_BYTE *)(a5 + 1) = BYTE2(v19);
      *(_BYTE *)(a5 + 2) = BYTE1(v19);
      *(_BYTE *)(a5 + 7) = v20;
      *(_BYTE *)(a5 + 4) = HIBYTE(v20);
      *(_BYTE *)(a5 + 5) = BYTE2(v20);
      *(_BYTE *)(a5 + 6) = BYTE1(v20);
    }
  }

  *a6 = v13;
  return result;
}
