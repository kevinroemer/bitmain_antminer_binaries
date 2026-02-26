int __fastcall dtls1_clear_queues(int a1)
{
  _DWORD *v2; // r3
  void *v3; // r0
  int v4; // r0
  int v5; // r5
  _DWORD *v6; // r3
  void *v7; // r0
  int v8; // r0
  int v9; // r5
  int v10; // r0
  int v11; // r5
  int v12; // r0
  int v13; // r5
  _DWORD *v14; // r3
  void *v15; // r0
  int result; // r0
  int v17; // r5

  while ( 1 )
  {
    v4 = pqueue_pop(*(_DWORD *)(*(_DWORD *)(a1 + 92) + 568));
    v5 = v4;
    if ( !v4 )
    {
      break;
    }

    v2 = *(_DWORD **)(v4 + 8);
    v3 = (void *)v2[2];
    if ( v3 )
    {
      CRYPTO_free(v3);
      v2 = *(_DWORD **)(v5 + 8);
    }

    CRYPTO_free(v2);
    pitem_free(v5);
  }

  while ( 1 )
  {
    v8 = pqueue_pop(*(_DWORD *)(*(_DWORD *)(a1 + 92) + 576));
    v9 = v8;
    if ( !v8 )
    {
      break;
    }

    v6 = *(_DWORD **)(v8 + 8);
    v7 = (void *)v6[2];
    if ( v7 )
    {
      CRYPTO_free(v7);
      v6 = *(_DWORD **)(v9 + 8);
    }

    CRYPTO_free(v6);
    pitem_free(v9);
  }

  while ( 1 )
  {
    v10 = pqueue_pop(*(_DWORD *)(*(_DWORD *)(a1 + 92) + 580));
    v11 = v10;
    if ( !v10 )
    {
      break;
    }

    dtls1_hm_fragment_free(*(void **)(v10 + 8));
    pitem_free(v11);
  }

  while ( 1 )
  {
    v12 = pqueue_pop(*(_DWORD *)(*(_DWORD *)(a1 + 92) + 584));
    v13 = v12;
    if ( !v12 )
    {
      break;
    }

    dtls1_hm_fragment_free(*(void **)(v12 + 8));
    pitem_free(v13);
  }

  while ( 1 )
  {
    result = pqueue_pop(*(_DWORD *)(*(_DWORD *)(a1 + 92) + 592));
    v17 = result;
    if ( !result )
    {
      break;
    }

    v14 = *(_DWORD **)(result + 8);
    v15 = (void *)v14[2];
    if ( v15 )
    {
      CRYPTO_free(v15);
      v14 = *(_DWORD **)(v17 + 8);
    }

    CRYPTO_free(v14);
    pitem_free(v17);
  }

  return result;
}
