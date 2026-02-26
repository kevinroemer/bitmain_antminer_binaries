int __fastcall inflate_stream(int *a1, int a2)
{
  int v4; // r5
  int v5; // r9
  int v6; // r10
  void *v7; // r7
  char i; // r6
  unsigned int v9; // r12
  int v10; // r3
  int v11; // r6
  int v12; // r3
  int v13; // r6
  int v15; // r0
  unsigned int v16; // [sp+4h] [bp-8h]
  int v17; // [sp+4h] [bp-8h]
  int v18; // [sp+4h] [bp-8h]

  v4 = a2 + 148;
  v5 = *(_DWORD *)(a2 + 152);
  v6 = *(_DWORD *)(a2 + 148);
  v7 = Curl_cmalloc(16384u);
  if ( !v7 )
  {
    inflateEnd(v4);
    *(_DWORD *)(a2 + 144) = 0;
    return 27;
  }

  for ( i = 1; ; i = 0 )
  {
    *(_DWORD *)(a2 + 160) = v7;
    *(_DWORD *)(a2 + 164) = 16384;
    v9 = inflate(v4);
    if ( v9 <= 1 )
    {
      break;
    }

    if ( ((v9 == -3) & (unsigned __int8)i) == 0 )
    {
      Curl_cfree(v7);
      v18 = process_zlib_error(a1, v4);
      inflateEnd(v4);
      *(_DWORD *)(a2 + 144) = 0;
      return v18;
    }

    inflateEnd(v4);
    if ( inflateInit2_(v4, -15, "1.2.8", 56) )
    {
      Curl_cfree(v7);
      goto LABEL_xE38;
    }

    *(_DWORD *)(a2 + 148) = v6;
    *(_DWORD *)(a2 + 152) = v5;

LABEL_xDE6:
    ;
  }

  v10 = *(_DWORD *)(a2 + 164);
  if ( v10 == 16384 )
  {
    goto LABEL_xE14;
  }

  v11 = *(unsigned __int8 *)(a2 + 229);
  if ( *(_BYTE *)(a2 + 229) || (v16 = v9, v15 = Curl_client_write(a1, 1, (char *)v7, 16384 - v10), v9 = v16, !v15) )
  {
LABEL_xE14:
    if ( v9 == 1 )
    {
      Curl_cfree(v7);
      if ( !inflateEnd(v4) )
      {
        inflateEnd(v4);
        *(_DWORD *)(a2 + 144) = 0;
        return 0;
      }

LABEL_xE38:
      v13 = process_zlib_error(a1, v4);
      inflateEnd(v4);
      v12 = v13;
      *(_DWORD *)(a2 + 144) = 0;
      return v12;
    }

    if ( !*(_DWORD *)(a2 + 152) )
    {
      Curl_cfree(v7);
      return 0;
    }

    goto LABEL_xDE6;
  }

  v17 = v15;
  Curl_cfree(v7);
  inflateEnd(v4);
  *(_DWORD *)(a2 + 144) = v11;
  return v17;
}
