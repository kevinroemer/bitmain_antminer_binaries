int __fastcall EVP_PKEY_get_default_digest_nid(int a1, int a2)
{
  int v2; // r2
  int (__fastcall *v3)(int, int, _DWORD, int); // r4

  v2 = *(_DWORD *)(a1 + 12);
  if ( v2 && (v3 = *(int (__fastcall **)(int, int, _DWORD, int))(v2 + 88)) != nullptr )
  {
    return v3(a1, 3, 0, a2);
  }
  else
  {
    return -2;
  }
}
