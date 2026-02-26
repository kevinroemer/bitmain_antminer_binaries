bool __fastcall policy_node_match(int a1, _DWORD **a2, int a3)
{
  _DWORD *v4; // r5
  int v5; // r4
  int v7; // r0
  bool v8; // cc
  unsigned int v9; // r1

  v4 = *a2;
  v5 = *(_DWORD *)(a1 + 12) & 0x400;
  if ( v5 || !(*v4 << 30) )
  {
    return OBJ_cmp(v4[1], a3) == 0;
  }

  do
  {
    v8 = v5 < OPENSSL_sk_num(v4[3]);
    v9 = v5++;
    if ( !v8 )
    {
      return 0;
    }

    v7 = OPENSSL_sk_value((_DWORD *)v4[3], v9);
  }
  while ( OBJ_cmp(v7, a3) );

  return 1;
}
