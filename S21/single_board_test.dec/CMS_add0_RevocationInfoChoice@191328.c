int __fastcall CMS_add0_RevocationInfoChoice(int *a1)
{
  char *v2; // r0
  int v3; // r5
  int **v4; // r5
  int v5; // r4
  int v6; // r5
  int result; // r0
  void **v8; // r0

  v2 = OBJ_obj2nid(*a1);
  if ( v2 != (char *)22 )
  {
    if ( v2 == (char *)23 )
    {
      v3 = *(_DWORD *)(a1[1] + 4);
      if ( v3 )
      {
        v4 = (int **)(v3 + 4);
        goto LABEL_x348;
      }
    }
    else
    {
      ERR_put_error(46, 132, 152, (int)"crypto/cms/cms_lib.c", 432);
    }

    return 0;
  }

  v4 = (int **)(a1[1] + 16);
  if ( !v4 )
  {
    return 0;
  }

LABEL_x348:
  if ( !*v4 )
  {
    v8 = OPENSSL_sk_new_null();
    *v4 = (int *)v8;
    if ( !v8 )
    {
      return 0;
    }
  }

  v5 = ASN1_item_new(CMS_RevocationInfoChoice_it);
  if ( !v5 )
  {
    return 0;
  }

  v6 = OPENSSL_sk_push(*v4, v5);
  result = v5;
  if ( !v6 )
  {
    ASN1_item_free(v5, (int)CMS_RevocationInfoChoice_it);
    return 0;
  }

  return result;
}
