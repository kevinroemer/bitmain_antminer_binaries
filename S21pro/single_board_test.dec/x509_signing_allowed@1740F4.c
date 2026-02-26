int __fastcall x509_signing_allowed(int a1, int a2)
{
  int v2; // r3
  int v3; // r3

  v2 = *(_DWORD *)(a1 + 128);
  if ( (*(_DWORD *)(a2 + 128) & 0x400) != 0 )
  {
    v3 = *(_DWORD *)(a1 + 128) & 2;
    if ( v3 )
    {
      if ( (*(_DWORD *)(a1 + 132) & 0x80) != 0 )
      {
        return 0;
      }
      else
      {
        return 39;
      }
    }

    return v3;
  }

  v3 = *(_DWORD *)(a1 + 128) & 2;
  if ( !v3 )
  {
    return v3;
  }

  if ( (*(_DWORD *)(a1 + 132) & 4) != 0 )
  {
    return 0;
  }
  else
  {
    return 32;
  }
}
