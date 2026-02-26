int __fastcall SSL_verify_client_post_handshake(_DWORD *a1)
{
  int *v1; // r3
  int v2; // r2
  int v3; // r3
  int is_init_finished; // r4

  v1 = (int *)a1[1];
  if ( (*(_DWORD *)(v1[25] + 48) & 8) != 0 )
  {
    goto LABEL_x856;
  }

  v2 = *v1;
  v3 = *v1 == 65536;
  if ( v2 < 772 )
  {
    v3 |= 1u;
  }

  if ( v3 )
  {
LABEL_x856:
    is_init_finished = 0;
    ERR_put_error(20, 616, 266, "ssl/ssl_lib.c", 5640);
    return is_init_finished;
  }

  if ( a1[7] )
  {
    is_init_finished = SSL_is_init_finished(a1);
    if ( is_init_finished )
    {
      switch ( a1[381] )
      {
        case 0:
          is_init_finished = 0;
          ERR_put_error(20, 616, 279, "ssl/ssl_lib.c", 5655);
          break;

        case 2:
          a1[381] = 3;
          is_init_finished = send_certificate_request(a1);
          if ( is_init_finished )
          {
            is_init_finished = 1;
            ossl_statem_set_in_init(a1, 1);
          }
          else
          {
            a1[381] = 2;
            ERR_put_error(20, 616, 283, "ssl/ssl_lib.c", 5676);
          }

          break;

        case 3:
          is_init_finished = 0;
          ERR_put_error(20, 616, 285, "ssl/ssl_lib.c", 5664);
          break;

        case 4:
          is_init_finished = 0;
          ERR_put_error(20, 616, 286, "ssl/ssl_lib.c", 5667);
          break;

        default:
          is_init_finished = 0;
          ERR_put_error(20, 616, 68, "ssl/ssl_lib.c", 5659);
          break;
      }
    }
    else
    {
      ERR_put_error(20, 616, 121, "ssl/ssl_lib.c", 5649);
    }

    return is_init_finished;
  }

  ERR_put_error(20, 616, 284, "ssl/ssl_lib.c", 5644);
  return 0;
}
