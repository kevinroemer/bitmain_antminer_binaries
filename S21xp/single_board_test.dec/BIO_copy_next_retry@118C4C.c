int __fastcall BIO_copy_next_retry(int a1)
{
  int v2; // r0
  int result; // r0

  v2 = BIO_test_flags(*(_DWORD *)(a1 + 40), 15);
  result = BIO_set_flags(a1, v2);
  *(_DWORD *)(a1 + 28) = *(_DWORD *)(*(_DWORD *)(a1 + 40) + 28);
  return result;
}
