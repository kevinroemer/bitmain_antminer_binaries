int __fastcall X509V3_EXT_nconf_nid(int a1, int a2, unsigned int a3, const char *a4)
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
      goto LABEL_x88E;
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
    return do_ext_nconf(a1, a2, a3, v12, v5);
  }

LABEL_x88E:
  if ( sub_4B5A4(v5, "DER:", 4u) )
  {
    if ( v8 == 4 || sub_4B5A4(v5, "ASN1:", 5u) )
    {
      return do_ext_nconf(a1, a2, a3, v12, v5);
    }

    v14 = (char *)(v5 + 5);
    v15 = 2;
  }
  else
  {
    v14 = (char *)(v5 + 4);
    v15 = 1;
  }

  v16 = *sub_4B450();
  do
  {
    v17 = v14;
    v18 = (unsigned __int8)*v14++;
  }
  while ( (v16[v18] & 0x2000) != 0 );

  v19 = OBJ_nid2sn(a3);
  return v3_generic_extension(v19, v17, v12, v15, a2);
}
