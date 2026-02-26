int __fastcall PKCS7_digest_from_attributes(_DWORD *a1)
{
  char **v2; // r0
  bool v3; // zf
  int v4; // r7
  int v5; // r4
  int *v6; // r6
  bool v7; // cc
  unsigned int v8; // r1
  int result; // r0

  v2 = OBJ_nid2obj(51u);
  v3 = a1 == nullptr;
  if ( a1 )
  {
    v3 = v2 == nullptr;
  }

  v4 = (int)v2;
  v5 = v3;
  if ( !v3 )
  {
    while ( 1 )
    {
      v7 = v5 < sk_num((int)a1);
      v8 = v5++;
      if ( !v7 )
      {
        break;
      }

      v6 = (int *)sk_value(a1, v8);
      if ( !OBJ_cmp(*v6, v4) )
      {
        if ( !v6[1] && sk_num(v6[2]) )
        {
          result = sk_value((_DWORD *)v6[2], 0);
          if ( result )
          {
            return *(_DWORD *)(result + 4);
          }

          return result;
        }

        return 0;
      }
    }
  }

  return 0;
}
