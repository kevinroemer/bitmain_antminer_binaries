int __fastcall trust_1oidany(int a1, int a2)
{
  int *v3; // r5
  int v5; // r3
  int v6; // r0
  char *v7; // r6
  int v8; // r4
  int v9; // r0
  bool v10; // cc
  unsigned int v11; // r1
  int v12; // r4
  int v13; // r0
  unsigned int v14; // r1

  v3 = *(int **)(a2 + 100);
  if ( !v3 )
  {
    goto LABEL_xF26;
  }

  v5 = *v3;
  v6 = v3[1];
  if ( !*v3 )
  {
    if ( v6 )
    {
      v7 = *(char **)(a1 + 16);

LABEL_xECE:
      v8 = 0;
      while ( 1 )
      {
        v10 = v8 < sk_num(v6);
        v11 = v8++;
        if ( !v10 )
        {
          break;
        }

        v9 = sk_value((_DWORD *)v3[1], v11);
        if ( v7 == OBJ_obj2nid(v9) )
        {
          return 2;
        }

        v6 = v3[1];
      }

      v5 = *v3;
      if ( !*v3 )
      {
        return 3;
      }

      goto LABEL_xEF4;
    }

LABEL_xF26:
    X509_check_purpose(a2, -1, 0);
    if ( (*(_DWORD *)(a2 + 40) & 0x2000) != 0 )
    {
      return 1;
    }
    else
    {
      return 3;
    }
  }

  v7 = *(char **)(a1 + 16);
  if ( v6 )
  {
    goto LABEL_xECE;
  }

LABEL_xEF4:
  v12 = 0;
  while ( 1 )
  {
    v10 = v12 < sk_num(v5);
    v14 = v12++;
    if ( !v10 )
    {
      break;
    }

    v13 = sk_value((_DWORD *)*v3, v14);
    if ( v7 == OBJ_obj2nid(v13) )
    {
      return 1;
    }

    v5 = *v3;
  }

  return 3;
}
