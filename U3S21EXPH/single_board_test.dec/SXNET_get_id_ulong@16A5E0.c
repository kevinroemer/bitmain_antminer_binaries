int __fastcall SXNET_get_id_ulong(int a1, int a2)
{
  int *v4; // r0
  int *v5; // r7
  int v6; // r1
  int v7; // r4
  int *v8; // r6
  bool v9; // cc
  unsigned int v10; // r1
  int v11; // r4

  v4 = ASN1_STRING_type_new(2);
  v5 = v4;
  if ( v4 && (v6 = a2, v7 = 0, ASN1_INTEGER_set(v4, v6)) )
  {
    do
    {
      v9 = v7 < sk_num(*(_DWORD *)(a1 + 4));
      v10 = v7++;
      if ( !v9 )
      {
        v11 = 0;
        goto LABEL_x622;
      }

      v8 = (int *)sk_value(*(_DWORD **)(a1 + 4), v10);
    }
    while ( ASN1_STRING_cmp(*v8, (int)v5) );

    v11 = v8[1];

LABEL_x622:
    ASN1_STRING_free(v5);
  }
  else
  {
    ERR_put_error(34, 129, 65, (int)"v3_sxnet.c", 250);
    v11 = 0;
    ASN1_STRING_free(v5);
  }

  return v11;
}
