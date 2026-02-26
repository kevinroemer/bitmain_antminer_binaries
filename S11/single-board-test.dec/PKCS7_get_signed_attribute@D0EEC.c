int __fastcall PKCS7_get_signed_attribute(int a1, unsigned int a2)
{
  _DWORD *v2; // r5
  char **v3; // r0
  bool v4; // zf
  int v5; // r7
  int v6; // r4
  int *v7; // r6
  bool v8; // cc
  unsigned int v9; // r1

  v2 = *(_DWORD **)(a1 + 12);
  v3 = OBJ_nid2obj(a2);
  v4 = v2 == nullptr;
  if ( v2 )
  {
    v4 = v3 == nullptr;
  }

  v5 = (int)v3;
  v6 = v4;
  if ( !v4 )
  {
    while ( 1 )
    {
      v8 = v6 < sk_num((int)v2);
      v9 = v6++;
      if ( !v8 )
      {
        break;
      }

      v7 = (int *)sk_value(v2, v9);
      if ( !OBJ_cmp(*v7, v5) )
      {
        if ( !v7[1] && sk_num(v7[2]) )
        {
          return sk_value((_DWORD *)v7[2], 0);
        }

        return 0;
      }
    }
  }

  return 0;
}
