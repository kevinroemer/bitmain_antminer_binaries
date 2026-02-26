int __fastcall X509V3_EXT_conf_nid(int a1, int a2, unsigned int a3, const char *a4)
{
  size_t v7; // r5
  const unsigned __int16 *v8; // r1
  const char *v9; // r3
  int v10; // r2
  int v11; // r9
  char *v13; // r4
  int v14; // r10
  const unsigned __int16 *v15; // r3
  char *v16; // r8
  int v17; // t1
  char *v18; // r0
  _BYTE v19[12]; // [sp+Ch] [bp-Ch] BYREF

  CONF_set_nconf(v19, a1);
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
      goto LABEL_xD04;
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
    return do_ext_nconf((int)v19, a2, a3, v11, a4);
  }

LABEL_xD04:
  if ( sub_4B5A4(a4, "DER:", 4u) )
  {
    if ( v7 == 4 || sub_4B5A4(a4, "ASN1:", 5u) )
    {
      return do_ext_nconf((int)v19, a2, a3, v11, a4);
    }

    v13 = (char *)(a4 + 5);
    v14 = 2;
  }
  else
  {
    v13 = (char *)(a4 + 4);
    v14 = 1;
  }

  v15 = *sub_4B450();
  do
  {
    v16 = v13;
    v17 = (unsigned __int8)*v13++;
  }
  while ( (v15[v17] & 0x2000) != 0 );

  v18 = OBJ_nid2sn(a3);
  return v3_generic_extension(v18, v16, v11, v14, a2);
}
