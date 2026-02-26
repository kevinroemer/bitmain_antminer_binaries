int __fastcall ssl_cipher_get_cert_index(int a1)
{
  int v1; // r3
  int v2; // r2
  int result; // r0

  v1 = *(_DWORD *)(a1 + 12);
  v2 = *(_DWORD *)(a1 + 16);
  if ( (v1 & 0x60) != 0 || (v2 & 0x40) != 0 )
  {
    return 5;
  }

  if ( (v1 & 2) != 0 )
  {
    return 3;
  }

  if ( (v1 & 4) != 0 )
  {
    return 4;
  }

  result = *(_DWORD *)(a1 + 16) & 2;
  if ( (v2 & 2) != 0 )
  {
    return 2;
  }

  if ( (v2 & 1) == 0 )
  {
    if ( (v2 & 0x20) != 0 )
    {
      return -1;
    }

    else if ( (v2 & 0x100) != 0 )
    {
      return 6;
    }

    else if ( (v2 & 0x200) != 0 )
    {
      return 7;
    }
    else
    {
      return -1;
    }
  }

  return result;
}
