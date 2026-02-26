int __fastcall CMS_add0_cert(int *a1, int *a2)
{
  char *v4; // r0
  int *v6; // r5
  int v7; // r4
  bool v8; // cc
  unsigned int v9; // r1
  int v10; // r0
  _DWORD *v11; // r0

  v4 = OBJ_obj2nid(*a1);
  if ( v4 == (char *)22 )
  {
    v6 = (int *)(a1[1] + 12);
  }
  else
  {
    if ( v4 != (char *)23 )
    {
      ERR_put_error(46, 128, 152, (int)"cms_lib.c", 420);
      return 0;
    }

    v6 = *(int **)(a1[1] + 4);
  }

  if ( !v6 )
  {
    return 0;
  }

  v7 = 0;
  while ( 1 )
  {
    v8 = v7 < sk_num(*v6);
    v9 = v7++;
    if ( !v8 )
    {
      break;
    }

    v10 = sk_value((_DWORD *)*v6, v9);
    if ( !*(_DWORD *)v10 && !X509_cmp(*(int **)(v10 + 4), a2) )
    {
      ERR_put_error(46, 164, 175, (int)"cms_lib.c", 460);
      return 0;
    }
  }

  v11 = (_DWORD *)CMS_add0_CertificateChoices(a1);
  if ( !v11 )
  {
    return 0;
  }

  *v11 = 0;
  v11[1] = a2;
  return 1;
}
