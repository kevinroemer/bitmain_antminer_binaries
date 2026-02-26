bool __fastcall rinf_cb(int a1, int *a2)
{
  int v3; // r4
  void **v4; // r0

  if ( a1 != 1 )
  {
    return 1;
  }

  v3 = *a2;
  v4 = OPENSSL_sk_new_null();
  *(_DWORD *)(v3 + 24) = v4;
  return v4 != nullptr;
}
