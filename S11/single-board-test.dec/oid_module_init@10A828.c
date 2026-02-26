int __fastcall oid_module_init(int a1, int a2)
{
  int value; // r0
  _DWORD *section; // r6
  signed int i; // r5
  int v6; // r0
  char *v7; // r4
  int v8; // r8
  char *v9; // r0
  char *v10; // r9
  const unsigned __int16 **v11; // r0
  const unsigned __int16 *v12; // r1
  const unsigned __int16 **v13; // r10
  char *v14; // r3
  char *v15; // r0
  int v16; // t1
  unsigned int v17; // r8
  const unsigned __int16 *v18; // r3
  char *v19; // r2
  int v20; // r1
  unsigned __int8 *v21; // r4
  int v22; // r2
  unsigned __int8 *v23; // r9
  int v24; // t1
  size_t v26; // r9
  char *v27; // r0
  char *v28; // r10

  value = CONF_imodule_get_value(a1);
  section = (_DWORD *)NCONF_get_section(a2, value);
  if ( section )
  {
    for ( i = 0; i < sk_num((int)section); ++i )
    {
      v6 = sk_value(section, i);
      v7 = *(char **)(v6 + 8);
      v8 = *(_DWORD *)(v6 + 4);
      v9 = strrchr(v7, 44);
      v10 = v9;
      if ( v9 )
      {
        if ( !v9[1] )
        {
          goto LABEL_x8D0;
        }

        v11 = _ctype_b_loc();
        v12 = *v11;
        v13 = v11;
        v14 = v10 + 1;
        do
        {
          v15 = v14;
          v16 = (unsigned __int8)*v14++;
        }
        while ( (v12[v16] & 0x2000) != 0 );

        v17 = OBJ_create(v15);
        if ( !v17 )
        {
          goto LABEL_x8D0;
        }

        v18 = *v13;
        v19 = v7;
        do
        {
          v20 = (unsigned __int8)*v19;
          v21 = (unsigned __int8 *)v19++;
        }
        while ( (v18[v20] & 0x2000) != 0 );

        v22 = (unsigned __int8)*(v10 - 1);
        v23 = (unsigned __int8 *)(v10 - 1);
        if ( (v18[v22] & 0x2000) != 0 )
        {
          while ( v21 != v23 )
          {
            v24 = *--v23;
            if ( (v18[v24] & 0x2000) == 0 )
            {
              goto LABEL_x900;
            }
          }

LABEL_x8D0:
          ERR_put_error(13, 174, 171, (int)"asn_moid.c", 86);
          return 0;
        }

LABEL_x900:
        v26 = v23 + 1 - v21;
        v27 = CRYPTO_malloc(v26 + 1, (int)"asn_moid.c", 143);
        v28 = v27;
        if ( !v27 )
        {
          goto LABEL_x8D0;
        }

        memcpy(v27, v21, v26);
        v28[v26] = 0;
        OBJ_nid2obj(v17)[1] = v28;
      }

      else if ( !OBJ_create(v7) )
      {
        goto LABEL_x8D0;
      }
    }

    return 1;
  }
  else
  {
    ERR_put_error(13, 174, 172, (int)"asn_moid.c", 80);
    return 0;
  }
}
