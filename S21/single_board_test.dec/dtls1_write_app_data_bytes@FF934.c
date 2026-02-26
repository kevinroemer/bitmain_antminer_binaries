int __fastcall dtls1_write_app_data_bytes(int a1, int a2, const void *a3, size_t a4, size_t *a5)
{
  int result; // r0

  if ( !SSL_in_init(a1) || ossl_statem_get_in_handshake(a1) )
  {
    goto LABEL_x94C;
  }

  result = (*(int (__fastcall **)(int))(a1 + 24))(a1);
  if ( result < 0 )
  {
    return result;
  }

  if ( result )
  {
LABEL_x94C:
    if ( a4 > 16384 )
    {
      ERR_put_error(20, 268, 334, "ssl/d1_msg.c", 29);
      return -1;
    }
    else
    {
      return dtls1_write_bytes(a1, a2, a3, a4, a5);
    }
  }
  else
  {
    ERR_put_error(20, 268, 229, "ssl/d1_msg.c", 23);
    return -1;
  }
}
