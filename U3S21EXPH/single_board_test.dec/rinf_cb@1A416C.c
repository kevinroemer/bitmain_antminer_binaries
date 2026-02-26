bool __fastcall rinf_cb(int a1, int *a2)
{
  int v2; // r4
  _DWORD *v4; // r0

  v2 = *a2;
  if ( a1 != 1 )
  {
    return 1;
  }

  v4 = sk_new_null();
  *(_DWORD *)(v2 + 24) = v4;
  return v4 != nullptr;
}
