int __fastcall getbnfrombuf(unsigned __int8 *a1, int a2)
{
  unsigned __int8 *v2; // r3
  int v3; // r2
  _DWORD *v5; // r4

  if ( !*a1 )
  {
    if ( !a2 )
    {
      goto LABEL_xC2;
    }

    v2 = a1 + 1;
    while ( 1 )
    {
      v3 = *v2;
      a1 = v2;
      --a2;
      ++v2;
      if ( v3 )
      {
        break;
      }

      if ( !a2 )
      {
        goto LABEL_xC2;
      }
    }
  }

  if ( a2 )
  {
    return BN_bin2bn(a1, a2, 0);
  }

LABEL_xC2:
  v5 = BN_new();
  BN_set_word((int)v5, 0);
  return (int)v5;
}
