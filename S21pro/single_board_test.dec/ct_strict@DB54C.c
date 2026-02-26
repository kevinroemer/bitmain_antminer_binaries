int __fastcall ct_strict(int a1, int a2, int a3)
{
  int v4; // r6
  int v5; // r4
  int v6; // r0

  if ( a2 && (v4 = OPENSSL_sk_num(a2, a2, a3), v4 > 0) )
  {
    v5 = 0;
    while ( 1 )
    {
      v6 = OPENSSL_sk_value(a2, v5++);
      if ( SCT_get_validation_status(v6) == 2 )
      {
        return 1;
      }

      if ( v5 == v4 )
      {
        goto LABEL_x580;
      }
    }
  }
  else
  {
LABEL_x580:
    ERR_put_error(20, 349, 216, "ssl/ssl_lib.c", 4912);
    return 0;
  }
}
