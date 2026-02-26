int __fastcall SSL_add_dir_cert_subjects_to_stack(int a1, const char *a2)
{
  size_t v4; // r4
  int v5; // r5
  int v6; // r2
  int v8; // [sp+Ch] [bp-4h] BYREF
  _BYTE v9[1024]; // [sp+10h] [bp+0h] BYREF

  v8 = 0;
  while ( 1 )
  {
    v5 = OPENSSL_DIR_read(&v8, a2);
    if ( !v5 )
    {
      break;
    }

    v4 = strlen(a2);
    if ( v4 + strlen((const char *)v5) + 2 > 1024 )
    {
      ERR_put_error(20, 215, 270, "ssl/ssl_cert.c", 726);

LABEL_xC5A:
      v5 = 0;
      goto LABEL_xC5C;
    }

    if ( (unsigned int)(BIO_snprintf(v9, 1024, "%s/%s", a2, (const char *)v5) - 1) > 1022
      || !SSL_add_file_cert_subjects_to_stack(a1, (int)v9) )
    {
      goto LABEL_xC5A;
    }
  }

  v6 = *_errno_location();
  if ( v6 )
  {
    ERR_put_error(2, 10, v6, "ssl/ssl_cert.c", 741);
    ERR_add_error_data(3, "OPENSSL_DIR_read(&ctx, '", a2);
    ERR_put_error(20, 215, 2, "ssl/ssl_cert.c", 743);
  }
  else
  {
    v5 = 1;
  }

LABEL_xC5C:
  if ( v8 )
  {
    OPENSSL_DIR_end(&v8);
  }

  return v5;
}
