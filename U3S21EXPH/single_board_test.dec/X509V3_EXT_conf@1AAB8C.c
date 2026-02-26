int __fastcall X509V3_EXT_conf(int a1, int a2, const char *a3, const char *a4)
{
  size_t v7; // r5
  const unsigned __int16 *v8; // r1
  const char *v9; // r3
  int v10; // r2
  int v11; // r8
  char *v12; // r0
  unsigned int v13; // r5
  char *v15; // r4
  int v16; // r9
  const unsigned __int16 *v17; // r2
  char *v18; // r1
  int v19; // t1
  _BYTE v20[16]; // [sp+Ch] [bp-10h] BYREF

  CONF_set_nconf(v20, a1);
  v7 = sub_4B2A4(a4);
  if ( v7 <= 8 )
  {
    v11 = 0;
  }
  else
  {
    if ( sub_4B5A4(a4, "critical,", 9u) )
    {
      v11 = 0;
      goto LABEL_xC08;
    }

    v8 = *sub_4B450();
    v9 = a4 + 9;
    do
    {
      v10 = *(unsigned __int8 *)v9;
      a4 = v9++;
    }
    while ( (v8[v10] & 0x2000) != 0 );

    v11 = 1;
    v7 = sub_4B2A4(a4);
  }

  if ( v7 <= 3 )
  {
LABEL_xBE2:
    v12 = OBJ_sn2nid(a3);
    v13 = do_ext_nconf((int)v20, a2, (int)v12, v11, a4);
    if ( !v13 )
    {
      ERR_put_error(34, 152, 128, (int)"v3_conf.c", 95);
      ERR_add_error_data(4, "name=", a3, ", value=", a4);
    }

    return v13;
  }

LABEL_xC08:
  if ( sub_4B5A4(a4, "DER:", 4u) )
  {
    if ( v7 == 4 || sub_4B5A4(a4, "ASN1:", 5u) )
    {
      goto LABEL_xBE2;
    }

    v15 = (char *)(a4 + 5);
    v16 = 2;
  }
  else
  {
    v15 = (char *)(a4 + 4);
    v16 = 1;
  }

  v17 = *sub_4B450();
  do
  {
    v18 = v15;
    v19 = (unsigned __int8)*v15++;
  }
  while ( (v17[v19] & 0x2000) != 0 );

  return v3_generic_extension(a3, v18, v11, v16, a2);
}
