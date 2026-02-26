int __fastcall poly1305_get_priv_key(int a1, void *a2, _DWORD *a3)
{
  int v3; // r4
  const void *v7; // r7
  size_t v8; // r0

  v3 = *(_DWORD *)(a1 + 24);
  if ( a2 )
  {
    if ( v3 )
    {
      if ( *a3 > 31u )
      {
        v7 = (const void *)ASN1_STRING_get0_data(*(_DWORD *)(a1 + 24));
        v8 = ASN1_STRING_length(v3);
        memcpy(a2, v7, v8);
        *a3 = 32;
        return 1;
      }
      else
      {
        return 0;
      }
    }
    else
    {
      return 0;
    }
  }
  else
  {
    *a3 = 32;
    return 1;
  }
}
