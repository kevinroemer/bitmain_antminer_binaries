int __fastcall SSL_get_cipher_list(int a1, int a2)
{
  int v3; // r4
  int v4; // r0
  int v6; // r3

  if ( !a1 )
  {
    return 0;
  }

  v3 = *(_DWORD *)(a1 + 116);
  if ( !v3 )
  {
    v6 = *(_DWORD *)(a1 + 228);
    if ( !v6 )
    {
      return 0;
    }

    v3 = *(_DWORD *)(v6 + 4);
    if ( !v3 )
    {
      return 0;
    }
  }

  if ( sk_num(v3) > a2 && (v4 = sk_value(v3, a2)) != 0 )
  {
    return *(_DWORD *)(v4 + 4);
  }
  else
  {
    return 0;
  }
}
