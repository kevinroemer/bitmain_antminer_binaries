int __fastcall set_reasons(signed int *a1, int a2)
{
  int result; // r0
  _DWORD *v4; // r7
  signed int v5; // r6
  int v6; // r4
  int v7; // r0
  int v8; // r8
  const char *v9; // r5
  char *v10; // r4

  result = X509V3_parse_list(a2);
  v4 = (_DWORD *)result;
  if ( result )
  {
    v5 = *a1;
    if ( *a1 )
    {
LABEL_x422:
      v6 = 0;
    }
    else
    {
      while ( v5 < OPENSSL_sk_num((int)v4) )
      {
        v7 = OPENSSL_sk_value(v4, v5);
        v8 = *a1;
        v9 = *(const char **)(v7 + 4);
        if ( !*a1 )
        {
          v8 = ASN1_BIT_STRING_new();
          *a1 = v8;
          if ( !v8 )
          {
            goto LABEL_x422;
          }
        }

        v10 = (char *)&reason_flags;
        while ( strcmp(*((const char **)v10 + 2), v9) )
        {
          v10 += 12;
          if ( !*((_DWORD *)v10 + 1) )
          {
            goto LABEL_x422;
          }
        }

        if ( !ASN1_BIT_STRING_set_bit(v8, *(_DWORD *)v10, 1) || !*((_DWORD *)v10 + 1) )
        {
          goto LABEL_x422;
        }

        ++v5;
      }

      v6 = 1;
    }

    OPENSSL_sk_pop_free((int)v4, (void (__fastcall *)(int))X509V3_conf_free);
    return v6;
  }

  return result;
}
