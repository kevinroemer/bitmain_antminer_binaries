int __fastcall X509V3_EXT_nconf_nid(int a1, int a2, unsigned int a3, char *s)
{
  const char *v5; // r4
  size_t v8; // r5
  const unsigned __int16 *v9; // r1
  const char *v10; // r3
  int v11; // r2
  int v12; // r9
  char *v14; // r4
  int v15; // r10
  const unsigned __int16 *v16; // r3
  char *v17; // r8
  int v18; // t1
  char *v19; // r0

  v5 = s;
  v8 = strlen(s);
  if ( v8 <= 8 )
  {
    v12 = 0;
  }
  else
  {
    if ( strncmp(v5, "critical,", 9u) )
    {
      v12 = 0;
      goto LABEL_xC7CE;
    }

    v9 = *_ctype_b_loc();
    v10 = v5 + 9;
    do
    {
      v11 = *(unsigned __int8 *)v10;
      v5 = v10++;
    }
    while ( (v9[v11] & 0x2000) != 0 );

    v12 = 1;
    v8 = strlen(v5);
  }

  if ( v8 <= 3 )
  {
    return do_ext_nconf(a1, a2, a3, v12, v5);
  }

LABEL_xC7CE:
  if ( !strncmp(v5, "DER:", 4u) )
  {
    v14 = (char *)(v5 + 4);
    v15 = 1;
  }
  else
  {
    if ( v8 == 4 || strncmp(v5, "ASN1:", 5u) )
    {
      return do_ext_nconf(a1, a2, a3, v12, v5);
    }

    v14 = (char *)(v5 + 5);
    v15 = 2;
  }

  v16 = *_ctype_b_loc();
  do
  {
    v17 = v14;
    v18 = (unsigned __int8)*v14++;
  }
  while ( (v16[v18] & 0x2000) != 0 );

  v19 = OBJ_nid2sn(a3);
  return v3_generic_extension(v19, v17, v12, v15, a2);
}
