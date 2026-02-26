int __fastcall asn1_bio_callback_ctrl(int a1, int a2, int a3)
{
  int result; // r0

  result = *(_DWORD *)(a1 + 36);
  if ( result )
  {
    return BIO_callback_ctrl(result, a2, a3);
  }

  return result;
}
