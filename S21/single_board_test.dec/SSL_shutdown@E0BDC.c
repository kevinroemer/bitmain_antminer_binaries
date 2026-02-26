int __fastcall SSL_shutdown(_DWORD *a1)
{
  int result; // r0
  int v3; // r2
  int v4; // r1
  int v5; // r2
  int v6; // [sp+8h] [bp-1Ch] BYREF
  _DWORD src[6]; // [sp+Ch] [bp-18h] BYREF

  if ( !a1[6] )
  {
    ERR_put_error(20, 224, 276, "ssl/ssl_lib.c", 2093);
    return -1;
  }

  if ( SSL_in_init(a1) )
  {
    ERR_put_error(20, 224, 407, "ssl/ssl_lib.c", 2111);
    return -1;
  }

  if ( (a1[316] & 0x100) == 0 || ASYNC_get_current_job(0) )
  {
    return (*(int (__fastcall **)(_DWORD *))(a1[1] + 44))(a1);
  }

  v3 = a1[1];
  v4 = a1[978];
  src[1] = 0;
  v5 = *(_DWORD *)(v3 + 44);
  src[2] = 0;
  src[0] = a1;
  src[4] = v5;
  src[3] = 2;
  if ( !v4 )
  {
    v4 = ASYNC_WAIT_CTX_new();
    a1[978] = v4;
    if ( !v4 )
    {
      return -1;
    }
  }

  a1[5] = 1;
  switch ( ASYNC_start_job((int)(a1 + 977), v4, (int)&v6, (int)ssl_io_intern, src, 20u) )
  {
    case 0:
      a1[5] = 1;
      ERR_put_error(20, 389, 405, "ssl/ssl_lib.c", 1707);
      result = -1;
      break;

    case 1:
      result = -1;
      a1[5] = 6;
      break;

    case 2:
      result = -1;
      a1[5] = 5;
      break;

    case 3:
      result = v6;
      a1[977] = 0;
      break;

    default:
      a1[5] = 1;
      ERR_put_error(20, 389, 68, "ssl/ssl_lib.c", 1720);
      result = -1;
      break;
  }

  return result;
}
