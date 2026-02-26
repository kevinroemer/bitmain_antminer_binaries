int __fastcall print_qualifiers(int a1, _DWORD *a2, int a3)
{
  signed int v5; // r7
  int result; // r0
  int *v8; // r5
  char *v9; // r0
  _DWORD *v10; // r3
  int v11; // r5
  char *v12; // r4
  signed int v13; // r4
  int v14; // r1
  int v15; // r0
  void *v16; // r7
  int v17; // r0
  int v18; // r7
  int v19; // r4
  const char *v20; // [sp+0h] [bp-24h]
  int v21; // [sp+8h] [bp-1Ch]
  _DWORD *v22; // [sp+Ch] [bp-18h]
  signed int v23; // [sp+14h] [bp-10h]

  v5 = 0;
  result = OPENSSL_sk_num((int)a2);
  if ( result > 0 )
  {
    while ( 1 )
    {
      v8 = (int *)OPENSSL_sk_value(a2, v5);
      v9 = OBJ_obj2nid(*v8);
      if ( v9 == (char *)164 )
      {
        BIO_printf(a1, "%*sCPS: %.*s\n", a3, &value, *(_DWORD *)v8[1], *(_DWORD *)(v8[1] + 8));
        goto LABEL_x976;
      }

      if ( v9 != (char *)165 )
      {
        BIO_printf(a1, "%*sUnknown Qualifier: ", a3 + 2, &value);
        i2a_ASN1_OBJECT(a1, *v8);
        BIO_puts(a1, (int)&word_1F9390);
        goto LABEL_x976;
      }

      v21 = a3 + 2;
      BIO_printf(a1, "%*sUser Notice:\n", a3, &value);
      v10 = (_DWORD *)v8[1];
      v11 = *v10;
      v22 = v10;
      if ( *v10 )
      {
        break;
      }

LABEL_x9B0:
      v19 = v10[1];
      if ( v19 )
      {
        BIO_printf(a1, "%*sExplicit Text: %.*s\n", v21, &value, *(_DWORD *)v19, *(const char **)(v19 + 8));
      }

LABEL_x976:
      ++v5;
      result = OPENSSL_sk_num((int)a2);
      if ( v5 >= result )
      {
        return result;
      }
    }

    BIO_printf(a1, "%*sOrganization: %.*s\n", a3 + 2, &value, **(_DWORD **)v11, *(const char **)(*(_DWORD *)v11 + 8));
    if ( OPENSSL_sk_num(*(_DWORD *)(v11 + 4)) > 1 )
    {
      v12 = "s";
    }
    else
    {
      v12 = (char *)&value;
    }

    v20 = v12;
    v13 = 0;
    BIO_printf(a1, "%*sNumber%s: ", v21, &value, v20);
    v23 = v5;
    while ( 1 )
    {
      if ( v13 >= OPENSSL_sk_num(*(_DWORD *)(v11 + 4)) )
      {
        v5 = v23;
        BIO_puts(a1, (int)&word_1F9390);
        v10 = v22;
        goto LABEL_x9B0;
      }

      v17 = OPENSSL_sk_value(*(_DWORD **)(v11 + 4), v13);
      v18 = v17;
      if ( v13 )
      {
        BIO_puts(a1, (int)", ");
        v14 = v18;
        if ( !v18 )
        {
LABEL_x948:
          BIO_puts(a1, (int)"(null)");
          goto LABEL_x91E;
        }
      }
      else
      {
        v14 = v17;
        if ( !v17 )
        {
          goto LABEL_x948;
        }
      }

      v15 = i2s_ASN1_INTEGER(0, v14);
      v16 = (void *)v15;
      if ( !v15 )
      {
        v5 = v23;
        goto LABEL_x976;
      }

      BIO_puts(a1, v15);
      CRYPTO_free(v16);

LABEL_x91E:
      ++v13;
    }
  }

  return result;
}
