int __fastcall dtls1_new(_DWORD *a1)
{
  _DWORD *v3; // r0
  _DWORD *v4; // r4
  void *v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r0
  int v11; // r3
  int v12; // r2
  int v13; // r3
  int v14; // r0
  int v15; // r0
  int v16; // r0
  int v17; // r0

  if ( !ssl3_new((int)a1) )
  {
    return 0;
  }

  v3 = (_DWORD *)CRYPTO_malloc(748, "d1_lib.c", 129);
  v4 = v3;
  if ( !v3 )
  {
    return 0;
  }

  v5 = memset(v3, 0, 748u);
  v6 = pqueue_new(v5);
  v4[142] = v6;
  v7 = pqueue_new(v6);
  v4[144] = v7;
  v8 = pqueue_new(v7);
  v4[145] = v8;
  v9 = pqueue_new(v8);
  v4[146] = v9;
  v10 = pqueue_new(v9);
  v11 = a1[9];
  v4[148] = v10;
  if ( v11 )
  {
    v4[129] = 256;
  }

  v12 = v4[142];
  v4[150] = 0;
  v4[151] = 0;
  if ( v12 )
  {
    if ( v4[144] && v4[145] && v4[146] && v10 )
    {
      v13 = a1[2];
      a1[23] = v4;
      (*(void (__fastcall **)(_DWORD *))(v13 + 8))(a1);
      return 1;
    }

    pqueue_free(v12);
  }

  v14 = v4[144];
  if ( v14 )
  {
    pqueue_free(v14);
  }

  v15 = v4[145];
  if ( v15 )
  {
    pqueue_free(v15);
  }

  v16 = v4[146];
  if ( v16 )
  {
    pqueue_free(v16);
  }

  v17 = v4[148];
  if ( v17 )
  {
    pqueue_free(v17);
  }

  CRYPTO_free(v4);
  return 0;
}
