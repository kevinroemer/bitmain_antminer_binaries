int __fastcall i2r_ADMISSION_SYNTAX(int a1, _DWORD *a2, int a3, int a4)
{
  const char *v6; // r9
  unsigned int v7; // r1
  int v8; // r0
  unsigned int v9; // r1
  int v10; // r5
  int v11; // r4
  int *v12; // r6
  bool v13; // cc
  unsigned int v14; // r1
  signed int v15; // r6
  const char *v16; // r3
  const char *v17; // r2
  int v18; // r9
  char *v19; // r0
  char *v20; // r4
  _DWORD *v22; // [sp+14h] [bp-A0h]
  int v23; // [sp+18h] [bp-9Ch]
  int v24; // [sp+1Ch] [bp-98h]
  const char *v26; // [sp+2Ch] [bp-88h]
  char v27[132]; // [sp+30h] [bp-84h] BYREF

  if ( *a2
    && (BIO_printf(a3, "%*sadmissionAuthority:\n", a4, &value) <= 0
     || BIO_printf(a3, "%*s  ", a4, &value) <= 0
     || GENERAL_NAME_print(a3, *a2) <= 0
     || BIO_printf(a3, (unsigned __int8 *)&word_1F9390) <= 0) )
  {
    return -1;
  }

  v24 = 0;
  v6 = &value;
  while ( v24 < OPENSSL_sk_num(a2[1]) )
  {
    v7 = v24++;
    v22 = (_DWORD *)OPENSSL_sk_value((_DWORD *)a2[1], v7);
    if ( BIO_printf(a3, "%*sEntry %0d:\n", a4, &value, v24) <= 0 )
    {
      return -1;
    }

    if ( *v22
      && (BIO_printf(a3, "%*s  admissionAuthority:\n", a4, &value) <= 0
       || BIO_printf(a3, byte_236330, a4, &value) <= 0
       || GENERAL_NAME_print(a3, *v22) <= 0
       || BIO_printf(a3, (unsigned __int8 *)&word_1F9390) <= 0) )
    {
      return -1;
    }

    v8 = v22[1];
    if ( v8 )
    {
      if ( i2r_NAMING_AUTHORITY_isra_0(v8, a3, a4) <= 0 )
      {
        return -1;
      }
    }

    v23 = 0;
    while ( v23 < OPENSSL_sk_num(v22[2]) )
    {
      v9 = v23++;
      v10 = OPENSSL_sk_value((_DWORD *)v22[2], v9);
      if ( BIO_printf(a3, "%*s  Profession Info Entry %0d:\n", a4, &value, v23) <= 0
        || *(_DWORD *)(v10 + 12)
        && (BIO_printf(a3, "%*s    registrationNumber: ", a4, &value) <= 0
         || ASN1_STRING_print(a3, *(int **)(v10 + 12)) <= 0
         || BIO_printf(a3, (unsigned __int8 *)&word_1F9390) <= 0)
        || *(_DWORD *)v10 && i2r_NAMING_AUTHORITY_isra_0(*(_DWORD *)v10, a3, a4 + 2) <= 0 )
      {
        return -1;
      }

      if ( *(_DWORD *)(v10 + 4) )
      {
        if ( BIO_printf(a3, "%*s    Info Entries:\n", a4, &value) <= 0 )
        {
          return -1;
        }

        v11 = 0;
        while ( 1 )
        {
          v13 = v11 < OPENSSL_sk_num(*(_DWORD *)(v10 + 4));
          v14 = v11++;
          if ( !v13 )
          {
            break;
          }

          v12 = (int *)OPENSSL_sk_value(*(_DWORD **)(v10 + 4), v14);
          if ( BIO_printf(a3, "%*s      ", a4, v6) <= 0
            || ASN1_STRING_print(a3, v12) <= 0
            || BIO_printf(a3, (unsigned __int8 *)&word_1F9390) <= 0 )
          {
            return -1;
          }
        }
      }

      if ( *(_DWORD *)(v10 + 8) )
      {
        if ( BIO_printf(a3, "%*s    Profession OIDs:\n", a4, &value) <= 0 )
        {
          return -1;
        }

        v15 = 0;
        v26 = v6;
        while ( v15 < OPENSSL_sk_num(*(_DWORD *)(v10 + 8)) )
        {
          v18 = OPENSSL_sk_value(*(_DWORD **)(v10 + 8), v15);
          v19 = OBJ_obj2nid(v18);
          v20 = OBJ_nid2ln((unsigned int)v19);
          OBJ_obj2txt(v27, 128, v18, 1);
          if ( v20 )
          {
            v16 = " (";
            v17 = ")";
          }
          else
          {
            v17 = &value;
            v16 = &value;
            v20 = (char *)&value;
          }

          ++v15;
          if ( BIO_printf(a3, "%*s      %s%s%s%s\n", a4, &value, v20, v16, v27, v17) <= 0 )
          {
            return -1;
          }
        }

        v6 = v26;
      }
    }
  }

  return 1;
}
