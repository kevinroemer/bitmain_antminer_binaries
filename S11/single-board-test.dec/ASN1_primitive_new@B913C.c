int __fastcall ASN1_primitive_new(char ***a1, int a2)
{
  int v3; // r4
  int v4; // r3
  int (*v5)(void); // r3
  int v7; // r0
  char **v8; // r0
  char **v9; // r4

  v3 = a2;
  if ( !a2 )
  {
    return v3;
  }

  v4 = *(_DWORD *)(a2 + 16);
  if ( v4 )
  {
    v5 = *(int (**)(void))(v4 + 8);
    if ( v5 )
    {
      return v5();
    }
  }

  if ( *(_BYTE *)a2 != 5 )
  {
    v7 = *(_DWORD *)(a2 + 4);
    switch ( v7 )
    {
      case -4:
        v8 = (char **)CRYPTO_malloc(8, (int)"tasn_new.c", 342);
        if ( v8 )
        {
          *v8 = (char *)-1;
          v8[1] = nullptr;
          *a1 = v8;
          goto LABEL_x1A6;
        }

        v3 = 0;
        break;

      case 1:
        v3 = 1;
        *a1 = *(char ***)(a2 + 20);
        return v3;

      case 5:
        v3 = 1;
        *a1 = (char **)1;
        return v3;

      case 6:
        v3 = 1;
        *a1 = OBJ_nid2obj(0);
        return v3;

      default:
        goto LABEL_x1B4;
    }

    return v3;
  }

  v7 = -1;

LABEL_x1B4:
  v8 = (char **)ASN1_STRING_type_new(v7);
  if ( *(_BYTE *)v3 == 5 )
  {
    if ( v8 )
    {
      v8[3] = (char *)((unsigned int)v8[3] | 0x40);
    }
  }

  *a1 = v8;

LABEL_x1A6:
  v9 = v8;
  if ( v8 )
  {
    return 1;
  }

  return (int)v9;
}
