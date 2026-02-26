int __fastcall X509at_get_attr(_DWORD *a1, unsigned int a2)
{
  if ( !a1 )
  {
    return 0;
  }

  if ( ((int)a2 >= OPENSSL_sk_num((int)a1)) | (a2 >> 31) )
  {
    return 0;
  }

  return OPENSSL_sk_value(a1, a2);
}
