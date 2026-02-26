int __fastcall NAME_CONSTRAINTS_check_CN(int a1, int *a2)
{
  int v3; // r5
  int *subject_name; // r6
  unsigned int index_by_NID; // r0
  int entry; // r0
  int data; // r0
  int v8; // r0
  size_t v9; // r4
  unsigned __int8 *v10; // r10
  size_t v11; // r3
  _BYTE *v12; // r2
  int v13; // t1
  int v15; // r0
  unsigned __int8 *v16; // lr
  signed int v17; // r2
  unsigned int v18; // r1
  unsigned int v19; // t1
  unsigned int v20; // r12
  bool v21; // cc
  int v22; // r3
  int v23; // r1
  bool v24; // zf
  int v25; // r4
  void *s; // [sp+4h] [bp-20h] BYREF
  _DWORD v27[2]; // [sp+8h] [bp-1Ch] BYREF
  _DWORD v28[5]; // [sp+10h] [bp-14h] BYREF

  v3 = -1;
  subject_name = (int *)X509_get_subject_name(a1);
  v27[0] = 2;
  v28[3] = 0;
  v28[1] = 22;
  v27[1] = v28;

LABEL_x8B0:
  while ( 1 )
  {
    index_by_NID = X509_NAME_get_index_by_NID(subject_name, 13u, v3);
    v3 = index_by_NID;
    if ( index_by_NID == -1 )
    {
      return 0;
    }

    entry = X509_NAME_get_entry(subject_name, index_by_NID);
    data = X509_NAME_ENTRY_get_data(entry);
    v8 = ASN1_STRING_to_UTF8(&s, data);
    v9 = v8;
    if ( v8 < 0 )
    {
      return 17;
    }

    v10 = (unsigned __int8 *)s;
    if ( !v8 )
    {
      goto LABEL_x8FA;
    }

    v11 = v8 - 1;
    v12 = (char *)s + v8 - 1;
    if ( !*v12 )
    {
      while ( 1 )
      {
        v9 = v11;
        if ( !v11 )
        {
          break;
        }

        v13 = (unsigned __int8)*--v12;
        --v11;
        if ( v13 )
        {
          goto LABEL_x926;
        }
      }

LABEL_x8FA:
      if ( memchr(s, 0, 0) )
      {
        goto LABEL_x908;
      }

      goto LABEL_x986;
    }

LABEL_x926:
    v15 = (int)memchr(s, 0, v9);
    if ( v15 )
    {
LABEL_x908:
      CRYPTO_free(v10);
      return 53;
    }

    v16 = v10;
    v17 = 0;
    while ( 1 )
    {
      v19 = *v16++;
      v18 = v19;
      v20 = v19 - 48;
      if ( (v19 & 0xFFFFFFDF) - 65 > 25 )
      {
        v21 = v18 > 95;
        if ( v18 != 95 )
        {
          v21 = v20 > 9;
        }

        if ( v21 )
        {
          if ( !v17 )
          {
            break;
          }

          if ( v17 >= (int)(v9 - 1) )
          {
            break;
          }

          if ( v18 != 45 )
          {
            v15 = 1;
            if ( v18 != 46 )
            {
              break;
            }

            v22 = *v16;
            if ( v22 == 46 )
            {
              break;
            }

            v23 = *(v16 - 2);
            v24 = v23 == 45;
            if ( v23 != 45 )
            {
              v24 = v22 == 45;
            }

            if ( v24 )
            {
              break;
            }
          }
        }
      }

      if ( ++v17 == v9 )
      {
        if ( !v15 )
        {
          break;
        }

        v28[0] = v17;
        v28[2] = v10;
        v25 = nc_match(v27, a2);
        CRYPTO_free(v10);
        if ( v25 )
        {
          return v25;
        }

        goto LABEL_x8B0;
      }
    }

LABEL_x986:
    CRYPTO_free(v10);
  }
}
