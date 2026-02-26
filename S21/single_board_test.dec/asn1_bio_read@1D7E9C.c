int __fastcall asn1_bio_read(int a1, int a2, int a3)
{
  int result; // r0

  result = BIO_next(a1);
  if ( result )
  {
    return BIO_read(result, a2, a3);
  }

  return result;
}
