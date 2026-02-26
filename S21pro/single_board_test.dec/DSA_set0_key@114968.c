int __fastcall DSA_set0_key(int a1, int a2, int a3)
{
  int v4; // r0

  v4 = *(_DWORD *)(a1 + 20);
  if ( !v4 )
  {
    if ( !a2 )
    {
      return 0;
    }

    goto LABEL_x976;
  }

  if ( a2 )
  {
LABEL_x976:
    BN_free(v4);
    *(_DWORD *)(a1 + 20) = a2;
  }

  if ( a3 )
  {
    BN_free(*(_DWORD *)(a1 + 24));
    *(_DWORD *)(a1 + 24) = a3;
  }

  return 1;
}
