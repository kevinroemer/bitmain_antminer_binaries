int __fastcall ecx_pub_cmp(int a1, int a2)
{
  unsigned __int8 *v2; // r1
  unsigned __int8 *v3; // r3
  bool v4; // zf
  int v5; // r2
  bool v6; // zf
  int v7; // r2

  v2 = *(unsigned __int8 **)(a2 + 24);
  v3 = *(unsigned __int8 **)(a1 + 24);
  v4 = v2 == nullptr;
  if ( v2 )
  {
    v4 = v3 == nullptr;
  }

  if ( v4 )
  {
    return -2;
  }

  v5 = **(_DWORD **)(a1 + 12);
  v6 = v5 == 1034;
  if ( v5 != 1034 )
  {
    v6 = v5 == 1087;
  }

  if ( v6 )
  {
    v7 = 32;
  }

  else if ( v5 == 1035 )
  {
    v7 = 56;
  }
  else
  {
    v7 = 57;
  }

  return CRYPTO_memcmp(v3, v2, v7) == 0;
}
