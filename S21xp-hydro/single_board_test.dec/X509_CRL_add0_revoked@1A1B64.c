int __fastcall X509_CRL_add0_revoked(int *a1, int a2)
{
  int v2; // r4
  int *v3; // r0
  int v5; // [sp+Ch] [bp-4h]

  v2 = *a1;
  v3 = *(int **)(*a1 + 20);
  if ( !v3 )
  {
    v5 = a2;
    v3 = sk_new((int)X509_REVOKED_cmp);
    a2 = v5;
    *(_DWORD *)(v2 + 20) = v3;
    if ( !v3 )
    {
      goto LABEL_xB8E;
    }
  }

  if ( sk_push(v3, a2) )
  {
    *(_DWORD *)(v2 + 36) = 1;
    return 1;
  }
  else
  {
LABEL_xB8E:
    ERR_put_error(13, 169, 65, (int)"x_crl.c", 366);
    return 0;
  }
}
