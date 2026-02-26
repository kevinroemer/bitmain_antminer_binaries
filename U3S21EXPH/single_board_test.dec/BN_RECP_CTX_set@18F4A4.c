void **__fastcall BN_RECP_CTX_set(int a1, void **a2)
{
  void **result; // r0

  result = BN_copy((void **)a1, a2);
  if ( result )
  {
    BN_set_word(a1 + 20, 0);
    *(_DWORD *)(a1 + 40) = BN_num_bits(a2);
    *(_DWORD *)(a1 + 44) = 0;
    return (void **)1;
  }

  return result;
}
