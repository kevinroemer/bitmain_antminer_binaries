unsigned __int8 *__fastcall CAST_cfb64_encrypt(
        unsigned __int8 *result,
        unsigned __int8 *a2,
        int a3,
        int a4,
        unsigned __int8 *a5,
        int *a6,
        int a7)
{
  unsigned __int8 *v8; // r7
  int v10; // r5
  int i; // r6
  unsigned __int8 v12; // t1
  unsigned __int8 v13; // r3
  bool v14; // cf
  bool v15; // zf
  int v16; // lr
  unsigned int v17; // r3
  unsigned int v18; // r2
  unsigned int v19; // r3
  int v20; // r6
  char v21; // t1
  unsigned __int8 v22; // r3
  int v23; // lr
  unsigned int v24; // r3
  unsigned int v25; // r2
  unsigned int v26; // r3
  unsigned int v27; // [sp+0h] [bp-Ch] BYREF
  unsigned int v28; // [sp+4h] [bp-8h]

  v8 = result;
  v10 = *a6;
  if ( a7 )
  {
    if ( a3 )
    {
      v20 = a3;
      if ( !v10 )
      {
        goto LABEL_x90B4;
      }

      while ( 1 )
      {
        --v20;
        v21 = *v8++;
        v22 = a5[v10] ^ v21;
        *a2++ = v22;
        a5[v10] = v22;
        v10 = (v10 + 1) & 7;
        if ( !v20 )
        {
          break;
        }

        if ( !v10 )
        {
LABEL_x90B4:
          v14 = __CFSHL__(a5[5], 16);
          v15 = ((a5[1] << 16) | (*a5 << 24) | a5[3]) == 0;
          v23 = a5[2];
          v24 = _byteswap_ulong(*((_DWORD *)a5 + 1));
          v27 = _byteswap_ulong(*(_DWORD *)a5);
          v28 = v24;
          CAST_encrypt(&v27, a4);
          v25 = v27;
          v26 = v28;
          a5[3] = v27;
          a5[7] = v26;
          *a5 = HIBYTE(v25);
          result = (unsigned __int8 *)HIBYTE(v26);
          a5[1] = BYTE2(v25);
          a5[2] = BYTE1(v25);
          a5[4] = HIBYTE(v26);
          a5[5] = BYTE2(v26);
          a5[6] = BYTE1(v26);
        }
      }
    }
  }
  else
  {
    for ( i = a3; i; ++a2 )
    {
      if ( !v10 )
      {
        v14 = __CFSHL__(a5[5], 16);
        v15 = ((a5[1] << 16) | (*a5 << 24) | a5[3]) == 0;
        v16 = a5[2];
        v17 = _byteswap_ulong(*((_DWORD *)a5 + 1));
        v27 = _byteswap_ulong(*(_DWORD *)a5);
        v28 = v17;
        CAST_encrypt(&v27, a4);
        v18 = v27;
        v19 = v28;
        a5[3] = v27;
        a5[7] = v19;
        *a5 = HIBYTE(v18);
        result = (unsigned __int8 *)HIBYTE(v19);
        a5[1] = BYTE2(v18);
        a5[2] = BYTE1(v18);
        a5[4] = HIBYTE(v19);
        a5[5] = BYTE2(v19);
        a5[6] = BYTE1(v19);
      }

      --i;
      v12 = *v8++;
      v13 = a5[v10] ^ v12;
      a5[v10] = v12;
      v10 = (v10 + 1) & 7;
      *a2 = v13;
    }
  }

  *a6 = v10;
  return result;
}
