int __fastcall SXNET_get_id_asc(int a1, int *a2)
{
  int v3; // r4
  int *v4; // r7
  int *v5; // r6
  bool v6; // cc
  unsigned int v7; // r1
  int v9; // r4

  v3 = 0;
  v4 = s2i_ASN1_INTEGER(0, a2);
  if ( v4 )
  {
    do
    {
      v6 = v3 < sk_num(*(_DWORD *)(a1 + 4));
      v7 = v3++;
      if ( !v6 )
      {
        v9 = 0;
        goto LABEL_xA78;
      }

      v5 = (int *)sk_value(*(_DWORD **)(a1 + 4), v7);
    }
    while ( ASN1_STRING_cmp(*v5, (int)v4) );

    v9 = v5[1];

LABEL_xA78:
    ASN1_STRING_free(v4);
  }
  else
  {
    v9 = 0;
    ERR_put_error(34, 128, 131, (int)"v3_sxnet.c", 237);
  }

  return v9;
}
