bool __fastcall EC_KEY_set_private_key(int a1, void **a2)
{
  int v3; // r0
  _BYTE *v5; // r0

  v3 = *(_DWORD *)(a1 + 12);
  if ( v3 )
  {
    BN_clear_free(v3);
  }

  v5 = BN_dup(a2);
  *(_DWORD *)(a1 + 12) = v5;
  return v5 != nullptr;
}
