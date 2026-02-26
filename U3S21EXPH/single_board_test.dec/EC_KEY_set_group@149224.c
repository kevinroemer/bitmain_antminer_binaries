bool __fastcall EC_KEY_set_group(int a1, int *a2)
{
  void *v3; // r0
  int *v5; // r0

  v3 = *(void **)(a1 + 4);
  if ( v3 )
  {
    EC_GROUP_free(v3);
  }

  v5 = EC_GROUP_dup(a2);
  *(_DWORD *)(a1 + 4) = v5;
  return v5 != nullptr;
}
