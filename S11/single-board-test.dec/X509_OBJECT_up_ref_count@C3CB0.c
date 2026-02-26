_DWORD *__fastcall X509_OBJECT_up_ref_count(_DWORD *result)
{
  if ( *result == 1 )
  {
    return (_DWORD *)CRYPTO_add_lock((_DWORD *)(result[1] + 16), 1, 3, (int)"x509_lu.c", 407);
  }

  if ( *result == 2 )
  {
    return (_DWORD *)CRYPTO_add_lock((_DWORD *)(result[1] + 12), 1, 6, (int)"x509_lu.c", 410);
  }

  return result;
}
