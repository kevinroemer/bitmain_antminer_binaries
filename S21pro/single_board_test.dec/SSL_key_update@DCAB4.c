int __fastcall SSL_key_update(int a1, unsigned int a2)
{
  int *v2; // r3
  int v3; // r3
  _BOOL4 v4; // r4
  int is_init_finished; // r5

  v2 = *(int **)(a1 + 4);
  if ( (*(_DWORD *)(v2[25] + 48) & 8) != 0 )
  {
    goto LABEL_xAFE;
  }

  v3 = *v2;
  v4 = v3 == 65536;
  if ( v3 < 772 )
  {
    v4 = 1;
  }

  if ( v4 )
  {
LABEL_xAFE:
    is_init_finished = 0;
    ERR_put_error(20, 515, 266, "ssl/ssl_lib.c", 2124);
  }
  else
  {
    if ( a2 > 1 )
    {
      ERR_put_error(20, 515, 120, "ssl/ssl_lib.c", 2130);
      return 0;
    }

    is_init_finished = SSL_is_init_finished(a1);
    if ( is_init_finished )
    {
      if ( RECORD_LAYER_write_pending(a1 + 1616) )
      {
        is_init_finished = 0;
        ERR_put_error(20, 515, 127, "ssl/ssl_lib.c", 2140);
      }
      else
      {
        is_init_finished = 1;
        ossl_statem_set_in_init(a1, 1);
        *(_DWORD *)(a1 + 1520) = a2;
      }
    }
    else
    {
      ERR_put_error(20, 515, 121, "ssl/ssl_lib.c", 2135);
    }
  }

  return is_init_finished;
}
