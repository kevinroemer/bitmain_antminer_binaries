int __fastcall CMS_add0_CertificateChoices(int *a1)
{
  char *v2; // r0
  int v3; // r4
  int **v5; // r5
  void *v6; // r0
  int *v7; // r0

  v2 = OBJ_obj2nid(*a1);
  if ( v2 == (char *)22 )
  {
    v5 = (int **)(a1[1] + 12);
  }
  else
  {
    if ( v2 != (char *)23 )
    {
      v3 = 0;
      ERR_put_error(46, 128, 152, (int)"cms_lib.c", 420);
      return v3;
    }

    v5 = *(int ***)(a1[1] + 4);
  }

  if ( !v5 )
  {
    return 0;
  }

  if ( !*v5 )
  {
    v7 = sk_new_null();
    *v5 = v7;
    if ( !v7 )
    {
      return 0;
    }
  }

  v3 = ASN1_item_new((int)&CMS_CertificateChoices_it);
  if ( !v3 )
  {
    return 0;
  }

  if ( !sk_push(*v5, v3) )
  {
    v6 = (void *)v3;
    v3 = 0;
    ASN1_item_free(v6, (int)&CMS_CertificateChoices_it);
  }

  return v3;
}
