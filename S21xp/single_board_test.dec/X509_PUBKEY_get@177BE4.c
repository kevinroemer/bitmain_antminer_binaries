int __fastcall X509_PUBKEY_get(int a1)
{
  int v1; // r0
  int v2; // r4

  v1 = X509_PUBKEY_get0(a1);
  v2 = v1;
  if ( v1 )
  {
    if ( !EVP_PKEY_up_ref(v1) )
    {
      v2 = 0;
      ERR_put_error(11, 161, 68, (int)"crypto/x509/x_pubkey.c", 174);
    }
  }

  return v2;
}
