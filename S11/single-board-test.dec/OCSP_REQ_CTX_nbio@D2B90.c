int __fastcall OCSP_REQ_CTX_nbio(int *a1)
{
  int v1; // r3
  signed int v3; // r9
  int v4; // r0
  unsigned __int8 *v5; // r2
  int v6; // r3
  bool v7; // zf
  unsigned __int8 *v8; // r2
  bool v9; // zf
  int v10; // r3
  int v11; // t1
  int v12; // r0
  unsigned __int8 *v13; // r2
  int v14; // r1
  int v15; // r3
  int result; // r0
  int v17; // r0
  int v18; // r0
  int v19; // r3
  int v20; // r9
  int v21; // r3
  const char *v22; // r9
  int v23; // r11
  const unsigned __int16 **v24; // r0
  const unsigned __int16 *v25; // r2
  const unsigned __int16 **v26; // r10
  int v27; // t1
  int v28; // r3
  int v29; // t1
  int v30; // r3
  const char *v31; // r11
  int v32; // t1
  unsigned int v33; // r1
  int v34; // r3
  const char *v35; // r11
  int v36; // t1
  size_t v37; // r0
  char *v38; // r3
  const unsigned __int16 *v39; // r2
  int v40; // r12
  unsigned __int8 *v41; // r1
  unsigned int v42; // r2
  unsigned __int8 *v43; // r3
  unsigned int v44; // r2
  int v45; // t1
  unsigned int v46; // [sp+Ch] [bp-10h]
  void *s; // [sp+10h] [bp-Ch] BYREF
  char *endptr; // [sp+14h] [bp-8h] BYREF

  v1 = *a1;

LABEL_xBA2:
  if ( (v1 & 0x1000) == 0 )
  {
    goto LABEL_xCF4;
  }

  while ( 1 )
  {
    if ( v1 == 4101 )
    {
      goto LABEL_xCAE;
    }

    if ( v1 > 4101 )
    {
      if ( v1 == 4103 )
      {
        goto LABEL_xD28;
      }

      if ( v1 >= 4103 )
      {
        if ( v1 == 4104 )
        {
          return 1;
        }

        if ( v1 != 4105 )
        {
          return 0;
        }

        if ( BIO_write(a1[4], (int)&word_13C1D4, 2) != 2 )
        {
          goto LABEL_xD58;
        }

        *a1 = 4101;

LABEL_xCAE:
        a1[5] = BIO_ctrl(a1[4], 3, 0, 0);
        *a1 = 4102;
      }

      v17 = BIO_ctrl(a1[4], 3, 0, (int)&s);
      v18 = BIO_write(a1[3], (int)s + v17 - a1[5], a1[5]);
      if ( v18 <= 0 )
      {
        goto LABEL_xED0;
      }

      v19 = a1[5];
      a1[5] = v19 - v18;
      if ( v19 == v18 )
      {
        *a1 = 4103;
        BIO_ctrl(a1[4], 1, 0, 0);

LABEL_xD28:
        if ( BIO_ctrl(a1[3], 11, 0, 0) <= 0 )
        {
LABEL_xED0:
          result = BIO_test_flags(a1[3], 8);
          if ( !result )
          {
LABEL_xEDA:
            *a1 = 4096;
            return result;
          }

          return -1;
        }

        *a1 = 1;
        v1 = 1;
        goto LABEL_xBA2;
      }

      goto LABEL_xCEA;
    }

    if ( v1 != 3 )
    {
      break;
    }

LABEL_xC30:
    v12 = BIO_ctrl(a1[4], 3, 0, (int)&s);
    if ( v12 > 1 )
    {
      v13 = (unsigned __int8 *)s;
      v14 = *(unsigned __int8 *)s;
      s = (char *)s + 1;
      if ( v14 != 48 )
      {
        goto LABEL_xD58;
      }

      v15 = v13[1];
      if ( (v15 & 0x80) == 0 )
      {
        a1[5] = v15 + 2;
        goto LABEL_xC5E;
      }

      if ( v12 > 5 )
      {
        v40 = v15 & 0x7F;
        if ( (unsigned int)(v40 - 1) > 3 )
        {
          goto LABEL_xD58;
        }

        v41 = v13 + 2;
        v42 = 0;
        v43 = v41;
        s = v41;
        do
        {
          v44 = v42 << 8;
          a1[5] = v44;
          v45 = *v43++;
          v42 = v45 | v44;
          s = v43;
          a1[5] = v42;
        }
        while ( v43 != &v41[v40] );

        if ( a1[6] < v42 )
        {
          goto LABEL_xD58;
        }

        a1[5] = v42 + v40 + 2;

LABEL_xC5E:
        *a1 = 4;

LABEL_xC62:
        if ( BIO_ctrl(a1[4], 3, 0, 0) >= a1[5] )
        {
          *a1 = 4104;
          return 1;
        }
      }
    }

LABEL_xCEA:
    v1 = *a1;
    if ( (*a1 & 0x1000) == 0 )
    {
LABEL_xCF4:
      v20 = BIO_read((_DWORD *)a1[3], a1[1], a1[2]);
      if ( v20 <= 0 )
      {
        result = BIO_test_flags(a1[3], 8);
        if ( !result )
        {
          return result;
        }

        return -1;
      }

      if ( BIO_write(a1[4], a1[1], v20) != v20 )
      {
        return 0;
      }

      v1 = *a1;
    }
  }

  if ( v1 > 3 )
  {
    if ( v1 != 4 )
    {
      return 0;
    }

    goto LABEL_xC62;
  }

  if ( v1 < 1 )
  {
    return 0;
  }

  while ( 1 )
  {
    while ( 1 )
    {
LABEL_xBC0:
      v3 = BIO_ctrl(a1[4], 3, 0, (int)&s);
      if ( v3 <= 0 || !memchr(s, 10, v3) )
      {
        if ( a1[2] <= v3 )
        {
          goto LABEL_xD58;
        }

        goto LABEL_xCEA;
      }

      v4 = BIO_gets((_DWORD *)a1[4], a1[1], a1[2]);
      if ( v4 <= 0 )
      {
        result = BIO_test_flags(a1[4], 8);
        if ( !result )
        {
          goto LABEL_xEDA;
        }

        goto LABEL_xCEA;
      }

      if ( a1[2] == v4 )
      {
        goto LABEL_xD58;
      }

      if ( *a1 == 1 )
      {
        break;
      }

      v5 = (unsigned __int8 *)a1[1];
      s = v5;
      v6 = *v5;
      if ( !*v5 )
      {
        goto LABEL_xC2C;
      }

      v7 = v6 == 10;
      if ( v6 != 10 )
      {
        v7 = v6 == 13;
      }

      if ( v7 )
      {
        v8 = v5 + 1;
        while ( 1 )
        {
          s = v8;
          v11 = *v8++;
          v10 = v11;
          if ( !v11 )
          {
            break;
          }

          v9 = v10 == 10;
          if ( v10 != 10 )
          {
            v9 = v10 == 13;
          }

          if ( !v9 )
          {
            goto LABEL_xBC0;
          }
        }

LABEL_xC2C:
        *a1 = 3;
        goto LABEL_xC30;
      }
    }

    v22 = (const char *)a1[1];
    v23 = *(unsigned __int8 *)v22;
    if ( !*v22 )
    {
LABEL_xD8A:
      v21 = 269;
      goto LABEL_xD4A;
    }

    v24 = _ctype_b_loc();
    v25 = *v24;
    v26 = v24;
    while ( (v25[v23] & 0x2000) == 0 )
    {
      v27 = *(unsigned __int8 *)++v22;
      v23 = v27;
      if ( !v27 )
      {
        goto LABEL_xD8A;
      }
    }

    v28 = *(unsigned __int8 *)v22;
    if ( !*v22 )
    {
LABEL_xD46:
      v21 = 278;

LABEL_xD4A:
      ERR_put_error(39, 118, 115, (int)"ocsp_ht.c", v21);
      goto LABEL_xD58;
    }

    while ( (v25[v28] & 0x2000) != 0 )
    {
      v29 = *(unsigned __int8 *)++v22;
      v28 = v29;
      if ( !v29 )
      {
        goto LABEL_xD46;
      }
    }

    v30 = *(unsigned __int8 *)v22;
    if ( !*v22 )
    {
LABEL_xDC0:
      v21 = 287;
      goto LABEL_xD4A;
    }

    v31 = v22;
    while ( (v25[v30] & 0x2000) == 0 )
    {
      v32 = *(unsigned __int8 *)++v31;
      v30 = v32;
      if ( !v32 )
      {
        goto LABEL_xDC0;
      }
    }

    *v31 = 0;
    v33 = strtoul(v22, &endptr, 10);
    if ( *endptr )
    {
      goto LABEL_xD58;
    }

    v34 = *((unsigned __int8 *)v31 + 1);
    v35 = v31 + 1;
    if ( v34 )
    {
      while ( ((*v26)[v34] & 0x2000) != 0 )
      {
        v36 = *(unsigned __int8 *)++v35;
        v34 = v36;
        if ( !v36 )
        {
          goto LABEL_xE2E;
        }
      }

      v46 = v33;
      v37 = strlen(v35);
      v33 = v46;
      v38 = (char *)&v35[v37 - 1];
      v39 = *v26;
      endptr = v38;
      while ( (v39[(unsigned __int8)*v38] & 0x2000) != 0 )
      {
        *v38 = 0;
        v39 = *v26;
        v38 = --endptr;
      }
    }

LABEL_xE2E:
    if ( v33 != 200 )
    {
      break;
    }

    *a1 = 2;
  }

  ERR_put_error(39, 118, 114, (int)"ocsp_ht.c", 314);
  if ( *v35 )
  {
    ERR_add_error_data(4, "Code=", v22, ",Reason=", v35);
  }
  else
  {
    ERR_add_error_data(2, "Code=", v22);
  }

LABEL_xD58:
  *a1 = 4096;
  return 0;
}
