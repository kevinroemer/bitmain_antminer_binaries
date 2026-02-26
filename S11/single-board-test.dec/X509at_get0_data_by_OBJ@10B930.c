int *__fastcall X509at_get0_data_by_OBJ(_DWORD *a1, int a2, int a3, int a4)
{
  signed int v8; // r4
  int v9; // r7
  int *v10; // r0
  int v11; // r4
  unsigned int v12; // r5
  int *v13; // r4
  int *result; // r0
  signed int v15; // r7
  int v16; // r10
  int *v17; // r0

  if ( !a1 )
  {
    return nullptr;
  }

  v8 = (a3 + 1) & ~((a3 + 1) >> 31);
  v9 = sk_num((int)a1);
  if ( v9 <= v8 )
  {
    return nullptr;
  }

  while ( 1 )
  {
    v10 = (int *)sk_value(a1, v8);
    if ( !OBJ_cmp(*v10, a2) )
    {
      break;
    }

    if ( ++v8 == v9 )
    {
      return nullptr;
    }
  }

  if ( a3 < -1 )
  {
    v15 = (v8 + 1) & ~((v8 + 1) >> 31);
    v16 = sk_num((int)a1);
    if ( v16 > v15 )
    {
      do
      {
        v17 = (int *)sk_value(a1, v15++);
        if ( !OBJ_cmp(*v17, a2) )
        {
          return nullptr;
        }
      }
      while ( v15 != v16 );
    }
  }

  if ( sk_num((int)a1) <= v8 )
  {
    v11 = 0;
  }
  else
  {
    v11 = sk_value(a1, v8);
  }

  if ( a3 < -2 )
  {
    if ( *(_DWORD *)(v11 + 4) )
    {
      if ( !*(_DWORD *)(v11 + 8) )
      {
        return nullptr;
      }

      goto LABEL_x996;
    }

    if ( sk_num(*(_DWORD *)(v11 + 8)) != 1 )
    {
      return nullptr;
    }
  }

  else if ( !v11 )
  {
    return nullptr;
  }

  v12 = *(_DWORD *)(v11 + 4);
  if ( v12 )
  {
LABEL_x996:
    v13 = *(int **)(v11 + 8);
    if ( v13 )
    {
LABEL_x99A:
      if ( a4 == ASN1_TYPE_get(v13) )
      {
        return (int *)v13[1];
      }

      ERR_put_error(11, 139, 122, (int)"x509_att.c", 368);
      return nullptr;
    }

    return nullptr;
  }

  if ( sk_num(*(_DWORD *)(v11 + 8)) <= 0 )
  {
    return nullptr;
  }

  if ( *(_DWORD *)(v11 + 4) )
  {
    v13 = *(int **)(v11 + 8);
  }
  else
  {
    v13 = (int *)sk_value(*(_DWORD **)(v11 + 8), v12);
  }

  result = v13;
  if ( v13 )
  {
    goto LABEL_x99A;
  }

  return result;
}
