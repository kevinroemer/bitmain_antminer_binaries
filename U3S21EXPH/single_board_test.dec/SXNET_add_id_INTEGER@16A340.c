int __fastcall SXNET_add_id_INTEGER(int **a1, int a2, const char *a3, int a4)
{
  bool v4; // zf
  signed int v8; // r9
  int *v9; // r5
  int v10; // r4
  int *v11; // r7
  bool v12; // cc
  unsigned int v13; // r1
  signed int **v14; // r4
  int **v16; // r0

  v4 = a1 == nullptr;
  if ( a1 )
  {
    v4 = a2 == 0;
  }

  v8 = a4;
  if ( v4 || !a3 )
  {
    ERR_put_error(34, 126, 107, (int)"v3_sxnet.c", 190);
    return 0;
  }

  if ( a4 != -1 )
  {
    if ( a4 <= 64 )
    {
      goto LABEL_x366;
    }

LABEL_x438:
    ERR_put_error(34, 126, 132, (int)"v3_sxnet.c", 196);
    return 0;
  }

  v8 = sub_4B2A4(a3);
  if ( v8 > 64 )
  {
    goto LABEL_x438;
  }

LABEL_x366:
  v9 = *a1;
  if ( !*a1 )
  {
    v16 = (int **)ASN1_item_new((int)SXNET_it);
    v9 = (int *)v16;
    if ( v16 )
    {
      if ( ASN1_INTEGER_set(*v16, 0) )
      {
        *a1 = v9;
        goto LABEL_x36E;
      }

      v14 = nullptr;
    }
    else
    {
      v14 = nullptr;
    }

LABEL_x3B6:
    ERR_put_error(34, 126, 65, (int)"v3_sxnet.c", 225);
    ASN1_item_free(v14, (int)SXNETID_it);
    ASN1_item_free(v9, (int)SXNET_it);
    *a1 = nullptr;
    return 0;
  }

LABEL_x36E:
  v10 = 0;
  while ( 1 )
  {
    v12 = v10 < sk_num(v9[1]);
    v13 = v10++;
    if ( !v12 )
    {
      break;
    }

    v11 = (int *)sk_value((_DWORD *)v9[1], v13);
    if ( !ASN1_STRING_cmp(*v11, a2) )
    {
      if ( v11[1] )
      {
        ERR_put_error(34, 126, 133, (int)"v3_sxnet.c", 208);
        return 0;
      }

      break;
    }
  }

  v14 = (signed int **)ASN1_item_new((int)SXNETID_it);
  if ( !v14 )
  {
    goto LABEL_x3B6;
  }

  if ( v8 == -1 )
  {
    v8 = sub_4B2A4(a3);
  }

  if ( !ASN1_STRING_set(v14[1], a3, v8) || !sk_push((int *)v9[1], (int)v14) )
  {
    goto LABEL_x3B6;
  }

  *v14 = (signed int *)a2;
  return 1;
}
