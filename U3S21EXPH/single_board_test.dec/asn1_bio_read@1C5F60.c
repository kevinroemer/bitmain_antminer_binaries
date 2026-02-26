_DWORD *__fastcall asn1_bio_read(int a1, int a2, int a3)
{
  _DWORD *result; // r0

  result = *(_DWORD **)(a1 + 36);
  if ( result )
  {
    return (_DWORD *)BIO_read(result, a2, a3);
  }

  return result;
}
