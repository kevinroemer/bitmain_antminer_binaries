int __fastcall SXNET_add_id_asc(int **a1, int *a2, const char *a3, int a4)
{
  int *v7; // r4

  v7 = s2i_ASN1_INTEGER(0, a2);
  if ( v7 )
  {
    return SXNET_add_id_INTEGER(a1, (int)v7, a3, a4);
  }

  ERR_put_error(34, 125, 131, (int)"v3_sxnet.c", 157);
  return 0;
}
