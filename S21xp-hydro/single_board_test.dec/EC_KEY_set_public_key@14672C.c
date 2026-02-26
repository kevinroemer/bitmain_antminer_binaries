bool __fastcall EC_KEY_set_public_key(int a1, _DWORD *a2)
{
  void *v3; // r0
  _DWORD *v5; // r0

  v3 = *(void **)(a1 + 8);
  if ( v3 )
  {
    EC_POINT_free(v3);
  }

  v5 = EC_POINT_dup(a2, *(int **)(a1 + 4));
  *(_DWORD *)(a1 + 8) = v5;
  return v5 != nullptr;
}
