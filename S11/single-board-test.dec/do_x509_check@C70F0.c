int __fastcall do_x509_check(int a1, char *s, unsigned int a3, __int16 a4, int a5, _DWORD *a6)
{
  int v7; // r8
  int v8; // r9
  unsigned int v9; // r10
  _DWORD *ext_d2i; // r5
  int v11; // r7
  signed int i; // r4
  _DWORD *v13; // r0
  int v14; // r7
  unsigned __int8 *v15; // r0
  unsigned int v16; // r1
  int v17; // r3
  _BYTE *v18; // r0
  int index_by_NID; // r4
  int *subject_name; // r5
  int entry; // r0
  int *data; // r6
  int v24; // r6
  int v25; // r0
  int v26; // r7
  bool v27; // cc
  int (__fastcall *v29)(unsigned __int8 *, unsigned int, unsigned __int8 *, unsigned int, __int16); // r3
  int v30; // r0
  bool v31; // cc
  int v32; // [sp+10h] [bp-1Ch]
  int v33; // [sp+10h] [bp-1Ch]
  __int16 v34; // [sp+14h] [bp-18h]
  int (__fastcall *v36)(unsigned __int8 *, unsigned int, unsigned __int8 *, unsigned int, __int16); // [sp+1Ch] [bp-10h]
  void *ptr; // [sp+24h] [bp-8h] BYREF

  v7 = a3;
  v34 = a4 & 0x7FFF;
  if ( a5 == 1 )
  {
    v8 = 22;
    v9 = 48;
    v36 = (int (__fastcall *)(unsigned __int8 *, unsigned int, unsigned __int8 *, unsigned int, __int16))equal_email;
  }

  else if ( a5 == 2 )
  {
    if ( a3 > 1 && *s == 46 )
    {
      v34 |= 32768u;
    }

    v8 = 22;
    v9 = 13;
    v29 = equal_nocase;
    if ( (v34 & 2) == 0 )
    {
      v29 = (int (__fastcall *)(unsigned __int8 *, unsigned int, unsigned __int8 *, unsigned int, __int16))equal_wildcard;
    }

    v36 = v29;
  }
  else
  {
    v8 = 4;
    v9 = 0;
    v36 = (int (__fastcall *)(unsigned __int8 *, unsigned int, unsigned __int8 *, unsigned int, __int16))equal_case;
  }

  if ( !a3 )
  {
    v7 = strlen(s);
  }

  ext_d2i = (_DWORD *)X509_get_ext_d2i(a1);
  if ( !ext_d2i )
  {
    goto LABEL_x1BE;
  }

  v11 = 0;
  for ( i = 0; i < sk_num((int)ext_d2i); ++i )
  {
    v13 = (_DWORD *)sk_value(ext_d2i, i);
    if ( *v13 == a5 )
    {
      v14 = v13[1];
      v15 = *(unsigned __int8 **)(v14 + 8);
      if ( v15 )
      {
        v16 = *(_DWORD *)v14;
        if ( *(_DWORD *)v14 )
        {
          if ( v8 == *(_DWORD *)(v14 + 4) )
          {
            if ( v8 == 22 )
            {
              v30 = v36(v15, v16, (unsigned __int8 *)s, v7, v34);
              v31 = (int)a6 <= 0;
              if ( a6 )
              {
                v31 = v30 <= 0;
              }

              if ( !v31 )
              {
                v17 = v30;

LABEL_x192:
                v32 = v17;
                v18 = BUF_strndup(*(char **)(v14 + 8), *(_DWORD *)v14);
                v17 = v32;
                *a6 = v18;

LABEL_x1A2:
                v33 = v17;
                GENERAL_NAMES_free(ext_d2i);
                return v33;
              }

              if ( v30 )
              {
                v17 = v30;
                goto LABEL_x1A2;
              }
            }

            else if ( v16 == v7 && !memcmp(v15, s, v7) )
            {
              v17 = 1;
              if ( a6 )
              {
                goto LABEL_x192;
              }

              goto LABEL_x1A2;
            }
          }
        }
      }

      v11 = 1;
    }
  }

  GENERAL_NAMES_free(ext_d2i);
  if ( v9 )
  {
    if ( !v11 || (v34 & 1) != 0 )
    {
LABEL_x1BE:
      index_by_NID = -1;
      subject_name = (int *)X509_get_subject_name(a1);
      while ( 1 )
      {
        index_by_NID = X509_NAME_get_index_by_NID((_DWORD **)subject_name, v9, index_by_NID);
        if ( index_by_NID < 0 )
        {
          break;
        }

        entry = X509_NAME_get_entry(subject_name, index_by_NID);
        data = (int *)X509_NAME_ENTRY_get_data(entry);
        if ( data[2] && *data )
        {
          v24 = ASN1_STRING_to_UTF8(&ptr, data);
          if ( v24 < 0 )
          {
            return -1;
          }

          v25 = v36((unsigned __int8 *)ptr, v24, (unsigned __int8 *)s, v7, v34);
          v26 = v25;
          v27 = (int)a6 <= 0;
          if ( a6 )
          {
            v27 = v25 <= 0;
          }

          if ( !v27 )
          {
            *a6 = BUF_strndup((char *)ptr, v24);
            CRYPTO_free(ptr);
            return v26;
          }

          CRYPTO_free(ptr);
          if ( v26 )
          {
            return v26;
          }
        }
      }
    }
  }

  return 0;
}
