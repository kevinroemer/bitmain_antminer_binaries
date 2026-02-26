unsigned __int8 *__fastcall IDEA_cfb64_encrypt(
        unsigned __int8 *result,
        unsigned __int8 *a2,
        int a3,
        _DWORD *a4,
        unsigned __int8 *a5,
        int *a6,
        int a7)
{
  unsigned __int8 *v8; // r7
  int v10; // r5
  int i; // r6
  unsigned __int8 v12; // t1
  unsigned __int8 v13; // r3
  bool v14; // zf
  int v15; // lr
  unsigned int v16; // r3
  unsigned int v17; // r2
  unsigned int v18; // r3
  int v19; // r6
  char v20; // t1
  unsigned __int8 v21; // r3
  int v22; // lr
  unsigned int v23; // r3
  unsigned int v24; // r2
  unsigned int v25; // r3
  unsigned int v26; // [sp+0h] [bp-Ch] BYREF
  unsigned int v27; // [sp+4h] [bp-8h]

  v8 = result;
  v10 = *a6;
  if ( a7 )
  {
    if ( a3 )
    {
      v19 = a3;
      if ( !v10 )
      {
        goto LABEL_x2E4;
      }

      while ( 1 )
      {
        --v19;
        v20 = *v8++;
        v21 = a5[v10] ^ v20;
        *a2++ = v21;
        a5[v10] = v21;
        v10 = (v10 + 1) & 7;
        if ( !v19 )
        {
          break;
        }

        if ( !v10 )
        {
LABEL_x2E4:
          v14 = ((a5[1] << 16) | (*a5 << 24) | a5[3]) == 0;
          v22 = a5[2];
          v23 = _byteswap_ulong(*((_DWORD *)a5 + 1));
          v26 = _byteswap_ulong(*(_DWORD *)a5);
          v27 = v23;
          IDEA_encrypt((int *)&v26, a4);
          v24 = v26;
          v25 = v27;
          a5[3] = v26;
          a5[7] = v25;
          *a5 = HIBYTE(v24);
          result = (unsigned __int8 *)HIBYTE(v25);
          a5[1] = BYTE2(v24);
          a5[2] = BYTE1(v24);
          a5[4] = HIBYTE(v25);
          a5[5] = BYTE2(v25);
          a5[6] = BYTE1(v25);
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
        v14 = ((a5[1] << 16) | (*a5 << 24) | a5[3]) == 0;
        v15 = a5[2];
        v16 = _byteswap_ulong(*((_DWORD *)a5 + 1));
        v26 = _byteswap_ulong(*(_DWORD *)a5);
        v27 = v16;
        IDEA_encrypt((int *)&v26, a4);
        v17 = v26;
        v18 = v27;
        a5[3] = v26;
        a5[7] = v18;
        *a5 = HIBYTE(v17);
        result = (unsigned __int8 *)HIBYTE(v18);
        a5[1] = BYTE2(v17);
        a5[2] = BYTE1(v17);
        a5[4] = HIBYTE(v18);
        a5[5] = BYTE2(v18);
        a5[6] = BYTE1(v18);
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
