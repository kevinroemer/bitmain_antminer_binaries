int __fastcall SSL_set_ct_validation_callback(_DWORD *a1, int a2, int a3)
{
  int has_client_custom_ext; // r4

  if ( !a2 )
  {
    goto LABEL_x4E4;
  }

  has_client_custom_ext = SSL_CTX_has_client_custom_ext(a1[308], 18);
  if ( !has_client_custom_ext )
  {
    if ( !SSL_ctrl(a1, 65, 1, nullptr) )
    {
      return has_client_custom_ext;
    }

LABEL_x4E4:
    has_client_custom_ext = 1;
    a1[372] = a2;
    a1[373] = a3;
    return has_client_custom_ext;
  }

  ERR_put_error(20, 399, 206, "ssl/ssl_lib.c", 4927);
  return 0;
}
