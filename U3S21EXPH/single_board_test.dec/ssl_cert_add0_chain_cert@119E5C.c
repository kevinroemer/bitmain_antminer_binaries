bool __fastcall ssl_cert_add0_chain_cert(int *a1, int a2)
{
  int v2; // r4
  int v3; // r0
  int v5; // [sp+4h] [bp-4h]

  v2 = *a1;
  if ( !*a1 )
  {
    return 0;
  }

  v3 = *(_DWORD *)(v2 + 12);
  if ( v3 )
  {
    return sk_push(v3, a2) != 0;
  }

  v5 = a2;
  v3 = sk_new_null(0);
  a2 = v5;
  *(_DWORD *)(v2 + 12) = v3;
  return v3 && sk_push(v3, a2) != 0;
}
