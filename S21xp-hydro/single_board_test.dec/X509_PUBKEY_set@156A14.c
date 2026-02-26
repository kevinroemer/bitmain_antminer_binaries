int __fastcall X509_PUBKEY_set(int *a1, int a2)
{
  int v4; // r6
  int v5; // r3
  int (*v6)(void); // r3

  if ( !a1 )
  {
    return 0;
  }

  v4 = ASN1_item_new(&X509_PUBKEY_it);
  if ( !v4 )
  {
    return 0;
  }

  v5 = *(_DWORD *)(a2 + 12);
  if ( !v5 )
  {
    ERR_put_error(11, 120, 111, (int)"x_pubkey.c", 111);
    goto LABEL_xA58;
  }

  v6 = *(int (**)(void))(v5 + 24);
  if ( !v6 )
  {
    ERR_put_error(11, 120, 124, (int)"x_pubkey.c", 107);
    goto LABEL_xA58;
  }

  if ( !v6() )
  {
    ERR_put_error(11, 120, 126, (int)"x_pubkey.c", 103);

LABEL_xA58:
    ASN1_item_free(v4, &X509_PUBKEY_it);
    return 0;
  }

  if ( *a1 )
  {
    ASN1_item_free(*a1, &X509_PUBKEY_it);
  }

  *a1 = v4;
  return 1;
}
