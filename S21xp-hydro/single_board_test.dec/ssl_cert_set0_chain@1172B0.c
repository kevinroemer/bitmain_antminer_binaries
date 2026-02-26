int __fastcall ssl_cert_set0_chain(int *a1, int a2)
{
  int v3; // r4
  void *v4; // r0

  v3 = *a1;
  if ( !*a1 )
  {
    return 0;
  }

  v4 = *(void **)(v3 + 12);
  if ( v4 )
  {
    sk_pop_free(v4);
  }

  *(_DWORD *)(v3 + 12) = a2;
  return 1;
}
