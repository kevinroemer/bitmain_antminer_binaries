int __fastcall X509V3_EXT_nconf(int a1, int a2, const char *a3, const char *a4)
{
  const char *v5; // r4
  size_t v8; // r5
  const unsigned __int16 *v9; // r1
  const char *v10; // r3
  int v11; // r2
  int v12; // r8
  char *v13; // r0
  unsigned int v14; // r5
  char *v16; // r4
  int v17; // r9
  const unsigned __int16 **v18; // r0
  char *v19; // r1
  int v20; // t1

  v5 = a4;
  v8 = sub_4B2A4(a4);
  if ( v8 <= 8 )
  {
    v12 = 0;
  }
  else
  {
    if ( sub_4B5A4(v5, "critical,", 9u) )
    {
      v12 = 0;
      goto LABEL_xA79A;
    }

    v9 = *sub_4B450();
    v10 = v5 + 9;
    do
    {
      v11 = *(unsigned __int8 *)v10;
      v5 = v10++;
    }
    while ( (v9[v11] & 0x2000) != 0 );

    v12 = 1;
    v8 = sub_4B2A4(v5);
  }

  if ( v8 <= 3 )
  {
LABEL_xA774:
    v13 = OBJ_sn2nid(a3);
    v14 = do_ext_nconf(a1, a2, (int)v13, v12, v5);
    if ( !v14 )
    {
      ERR_put_error(34, 152, 128, (int)"v3_conf.c", 95);
      ERR_add_error_data(4, "name=", a3, ", value=", v5);
    }

    return v14;
  }

LABEL_xA79A:
  if ( sub_4B5A4(v5, "DER:", 4u) )
  {
    if ( v8 == 4 || sub_4B5A4(v5, "ASN1:", 5u) )
    {
      goto LABEL_xA774;
    }

    v16 = (char *)(v5 + 5);
    v17 = 2;
  }
  else
  {
    v16 = (char *)(v5 + 4);
    v17 = 1;
  }

  v18 = sub_4B450();
  do
  {
    v19 = v16;
    v20 = (unsigned __int8)*v16++;
  }
  while ( ((*v18)[v20] & 0x2000) != 0 );

  return v3_generic_extension(a3, v19, v12, v17, a2);
}
