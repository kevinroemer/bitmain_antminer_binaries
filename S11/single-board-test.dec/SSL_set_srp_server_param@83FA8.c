int __fastcall SSL_set_srp_server_param(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int v9; // r0
  int v10; // r0
  int v11; // r0
  int v12; // r3

  if ( a2 )
  {
    if ( *(_DWORD *)(a1 + 424) )
    {
      if ( !((int (*)(void))BN_copy)() )
      {
        BN_free(*(void **)(a1 + 424));
        *(_DWORD *)(a1 + 424) = 0;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 424) = BN_dup(a2);
    }
  }

  if ( a3 )
  {
    v9 = *(_DWORD *)(a1 + 428);
    if ( v9 )
    {
      if ( !BN_copy(v9, a3) )
      {
        BN_free(*(void **)(a1 + 428));
        *(_DWORD *)(a1 + 428) = 0;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 428) = BN_dup(a3);
    }
  }

  if ( a4 )
  {
    v10 = *(_DWORD *)(a1 + 432);
    if ( v10 )
    {
      if ( !BN_copy(v10, a4) )
      {
        BN_free(*(void **)(a1 + 432));
        *(_DWORD *)(a1 + 432) = 0;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 432) = BN_dup(a4);
    }
  }

  if ( a5 )
  {
    v11 = *(_DWORD *)(a1 + 452);
    if ( v11 )
    {
      if ( !BN_copy(v11, a5) )
      {
        BN_free(*(void **)(a1 + 452));
        *(_DWORD *)(a1 + 452) = 0;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 452) = BN_dup(a5);
    }
  }

  v12 = *(_DWORD *)(a1 + 424);
  *(_DWORD *)(a1 + 456) = a6;
  if ( v12 && *(_DWORD *)(a1 + 428) && *(_DWORD *)(a1 + 432) && *(_DWORD *)(a1 + 452) )
  {
    return 1;
  }
  else
  {
    return -1;
  }
}
