int __fastcall X509V3_EXT_add(int a1)
{
  int v1; // r1
  int *v2; // r4
  _BYTE *v3; // r4
  int result; // r0
  int v5; // r3
  int *v6; // r0

  v1 = a1;
  v2 = (int *)ext_list;
  if ( ext_list )
  {
    goto LABEL_x6E0;
  }

  v6 = sk_new((int)ext_cmp);
  v1 = a1;
  v2 = v6;
  ext_list = (int)v6;
  v5 = 77;
  if ( v6 )
  {
LABEL_x6E0:
    v3 = sk_push(v2, v1);
    result = 1;
    if ( v3 )
    {
      return result;
    }

    v5 = 81;
  }

  ERR_put_error(34, 104, 65, (int)"v3_lib.c", v5);
  return 0;
}
