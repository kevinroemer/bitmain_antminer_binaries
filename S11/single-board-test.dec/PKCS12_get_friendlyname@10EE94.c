_BYTE *__fastcall PKCS12_get_friendlyname(int a1)
{
  _DWORD *v1; // r5
  int v2; // r4
  int *v3; // r6
  bool v4; // cc
  unsigned int v5; // r1
  int v7; // r0

  v1 = *(_DWORD **)(a1 + 8);
  if ( v1 )
  {
    v2 = 0;
    while ( 1 )
    {
      v4 = v2 < sk_num((int)v1);
      v5 = v2++;
      if ( !v4 )
      {
        break;
      }

      v3 = (int *)sk_value(v1, v5);
      if ( OBJ_obj2nid(*v3) == (char *)156 )
      {
        if ( sk_num(v3[2]) )
        {
          v7 = sk_value((_DWORD *)v3[2], 0);
          if ( v7 )
          {
            if ( *(_DWORD *)v7 == 30 )
            {
              return OPENSSL_uni2asc(*(_BYTE **)(*(_DWORD *)(v7 + 4) + 8), **(_DWORD **)(v7 + 4));
            }
          }
        }

        return nullptr;
      }
    }
  }

  return nullptr;
}
