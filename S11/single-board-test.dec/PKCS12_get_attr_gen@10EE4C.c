int __fastcall PKCS12_get_attr_gen(_DWORD *a1, char *a2)
{
  int v4; // r4
  int *v5; // r6
  bool v6; // cc
  unsigned int v7; // r1

  if ( a1 )
  {
    v4 = 0;
    while ( 1 )
    {
      v6 = v4 < sk_num((int)a1);
      v7 = v4++;
      if ( !v6 )
      {
        break;
      }

      v5 = (int *)sk_value(a1, v7);
      if ( OBJ_obj2nid(*v5) == a2 )
      {
        if ( !sk_num(v5[2]) )
        {
          return 0;
        }

        return sk_value((_DWORD *)v5[2], 0);
      }
    }
  }

  return 0;
}
