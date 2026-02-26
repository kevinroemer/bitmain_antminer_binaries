int __fastcall X509_NAME_get_entry(int *a1, unsigned int a2)
{
  if ( !a1 )
  {
    return 0;
  }

  if ( ((int)a2 >= OPENSSL_sk_num(*a1)) | (a2 >> 31) )
  {
    return 0;
  }

  return OPENSSL_sk_value((_DWORD *)*a1, a2);
}
