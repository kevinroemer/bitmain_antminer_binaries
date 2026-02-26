int __fastcall gost_digests(int a1, _DWORD *a2, _DWORD *a3, int a4)
{
  bool v4; // zf
  void *v5; // r3
  int result; // r0

  if ( a2 )
  {
    if ( a4 == 809 )
    {
      *a2 = &digest_gost;
      return 1;
    }
    else
    {
      v4 = a4 == 815;
      if ( a4 == 815 )
      {
        v5 = &imit_gost_cpa;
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
    *a3 = &gost_digest_nids;
    return 2;
  }

  return result;
}
