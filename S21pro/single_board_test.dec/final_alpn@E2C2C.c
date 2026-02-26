int __fastcall final_alpn(_DWORD *a1, int a2, int a3)
{
  int v3; // r1
  int *v5; // r3
  int v6; // r2
  int v7; // r3

  v3 = a1[7];
  if ( !(a3 | v3) )
  {
    if ( *(_DWORD *)(a1[285] + 484) )
    {
      a1[364] = 0;
    }

    return 1;
  }

  if ( !v3 )
  {
    return 1;
  }

  v5 = (int *)a1[1];
  if ( (*(_DWORD *)(v5[25] + 48) & 8) != 0 )
  {
    return 1;
  }

  v6 = *v5;
  v7 = *v5 < 772;
  if ( v6 == 65536 )
  {
    v7 |= 1u;
  }

  if ( v7 )
  {
    return 1;
  }

  return tls_handle_alpn();
}
