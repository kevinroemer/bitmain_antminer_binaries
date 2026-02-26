char **__fastcall asn1_do_adb(int *a1, int *a2, int *a3)
{
  int v3; // r3
  _DWORD *v5; // r6
  int v6; // r0
  int v7; // r1
  int v8; // r0
  char *v9; // r0
  int v10; // r5
  char **v11; // r1
  int v12; // r3

  v3 = *a2;
  if ( (*a2 & 0x300) == 0 )
  {
    return (char **)a2;
  }

  v5 = (_DWORD *)a2[4];
  v6 = *a1;
  v7 = v5[1];
  if ( !(v6 + v7) )
  {
    a2 = (int *)v5[6];
    if ( a2 )
    {
      return (char **)a2;
    }

LABEL_xAD8:
    a2 = a3;
    if ( a3 )
    {
      ERR_put_error(13, 110, 164, (int)"tasn_utl.c", 273);
      return nullptr;
    }

    return (char **)a2;
  }

  v8 = *(_DWORD *)(v6 + v7);
  if ( (v3 & 0x100) != 0 )
  {
    v9 = OBJ_obj2nid(v8);
  }
  else
  {
    v9 = (char *)ASN1_INTEGER_get(v8);
  }

  v10 = v5[4];
  v11 = (char **)v5[3];
  if ( v10 > 0 )
  {
    if ( *v11 == v9 )
    {
      return v11 + 1;
    }

    v12 = 0;
    while ( 1 )
    {
      ++v12;
      v11 += 6;
      if ( v12 == v10 )
      {
        break;
      }

      if ( *v11 == v9 )
      {
        return v11 + 1;
      }
    }
  }

  a2 = (int *)v5[5];
  if ( !a2 )
  {
    goto LABEL_xAD8;
  }

  return (char **)a2;
}
