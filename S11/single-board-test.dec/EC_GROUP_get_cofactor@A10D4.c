void **__fastcall EC_GROUP_get_cofactor(int a1, void **a2)
{
  void **result; // r0

  result = BN_copy(a2, (void **)(a1 + 28));
  if ( result )
  {
    return (void **)(*(_DWORD *)(a1 + 32) != 0);
  }

  return result;
}
