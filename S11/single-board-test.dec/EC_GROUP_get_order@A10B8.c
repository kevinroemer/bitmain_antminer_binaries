void **__fastcall EC_GROUP_get_order(int a1, int a2)
{
  void **result; // r0

  result = BN_copy((void **)a2, (void **)(a1 + 8));
  if ( result )
  {
    return (void **)(*(_DWORD *)(a2 + 4) != 0);
  }

  return result;
}
