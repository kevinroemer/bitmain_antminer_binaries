int __fastcall bn_print(int a1, _DWORD *a2)
{
  int result; // r0

  result = BN_print(a1, *a2);
  if ( result )
  {
    return BIO_puts(a1, (int)&word_1FED38) > 0;
  }

  return result;
}
