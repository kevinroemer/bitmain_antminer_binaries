int __fastcall gost_ciphers(int a1, _DWORD *a2, _DWORD *a3, int a4)
{
  bool v4; // zf
  void *v5; // r3
  int result; // r0

  if ( a2 )
  {
    if ( a4 == 813 )
    {
      *a2 = &cipher_gost;
      return 1;
    }
    else
    {
      v4 = a4 == 814;
      if ( a4 == 814 )
      {
        v5 = &cipher_gost_cpacnt;
      }
      else
      {
        v5 = nullptr;
      }

      if ( v4 )
      {
        result = 1;
      }
      else
      {
        result = (int)v5;
      }

      *a2 = v5;
    }
  }
  else
  {
    *a3 = &gost_cipher_nids;
    return 2;
  }

  return result;
}
