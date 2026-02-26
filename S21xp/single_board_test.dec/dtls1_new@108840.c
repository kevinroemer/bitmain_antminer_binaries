bool __fastcall dtls1_new(_DWORD *a1)
{
  _DWORD *v3; // r6
  int v4; // r0
  int v5; // r3
  int v6; // r3
  bool v7; // zf
  int v8; // r3

  if ( !DTLS_RECORD_LAYER_new((int)(a1 + 404)) || !ssl3_new((int)a1) )
  {
    return 0;
  }

  v3 = (_DWORD *)CRYPTO_zalloc(408, "ssl/d1_lib.c", 77);
  if ( v3 )
  {
    v3[68] = pqueue_new();
    v4 = pqueue_new();
    v5 = a1[7];
    v3[69] = v4;
    if ( v5 )
    {
      v3[64] = 256;
    }

    v6 = v3[68];
    v3[70] = 0;
    v3[71] = 0;
    v7 = v4 == 0;
    if ( v4 )
    {
      v7 = v6 == 0;
    }

    if ( v7 )
    {
      pqueue_free(v6);
      pqueue_free(v3[69]);
      CRYPTO_free(v3, "ssl/d1_lib.c", 95);
      ssl3_free((int)a1);
      return 0;
    }
    else
    {
      v8 = a1[1];
      a1[32] = v3;
      return (*(int (__fastcall **)(_DWORD *))(v8 + 16))(a1) != 0;
    }
  }
  else
  {
    ssl3_free((int)a1);
    return 0;
  }
}
