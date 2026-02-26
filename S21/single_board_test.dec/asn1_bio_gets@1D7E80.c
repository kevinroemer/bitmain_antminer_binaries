_DWORD *__fastcall asn1_bio_gets(int a1, int a2, int a3)
{
  _DWORD *result; // r0

  result = (_DWORD *)BIO_next(a1);
  if ( result )
  {
    return (_DWORD *)BIO_gets(result, a2, a3);
  }

  return result;
}
