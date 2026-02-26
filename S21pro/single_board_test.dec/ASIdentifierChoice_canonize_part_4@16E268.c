int __fastcall ASIdentifierChoice_canonize_part_4(_DWORD *a1)
{
  signed int v2; // r9
  int v3; // r8
  _DWORD *v4; // r5
  _DWORD *v5; // r0
  int v6; // r4
  int *v7; // r3
  int v8; // r6
  int *v9; // r3
  int v10; // r7
  int v11; // r0
  int v12; // r6
  int v13; // r3
  int v14; // r0
  int v15; // r0
  _DWORD *v17; // r0
  int v18; // [sp+8h] [bp-14h]
  int v19; // [sp+Ch] [bp-10h]
  int v20; // [sp+10h] [bp-Ch]

  v2 = 0;
  OPENSSL_sk_sort(a1[1]);
  v3 = 0;
  v19 = 0;
  if ( OPENSSL_sk_num(a1[1]) - 1 > 0 )
  {
    do
    {
      v4 = (_DWORD *)OPENSSL_sk_value((_DWORD *)a1[1], v2);
      v5 = (_DWORD *)OPENSSL_sk_value((_DWORD *)a1[1], v2 + 1);
      v6 = (int)v5;
      if ( !v4 )
      {
        v6 = 0;
        goto LABEL_x3C0;
      }

      if ( *v4 )
      {
        if ( *v4 != 1 )
        {
          goto LABEL_x3BE;
        }

        v7 = (int *)v4[1];
        v8 = v7[1];
        v18 = *v7;
      }
      else
      {
        v18 = v4[1];
        v8 = v18;
      }

      if ( !v5 )
      {
        goto LABEL_x3C0;
      }

      if ( *v5 )
      {
        if ( *v5 != 1 )
        {
          goto LABEL_x3BE;
        }

        v9 = (int *)v5[1];
        v10 = *v9;
        v20 = v9[1];
      }
      else
      {
        v10 = v5[1];
        v20 = v10;
      }

      if ( ASN1_INTEGER_cmp(v18, v10) > 0 || ASN1_INTEGER_cmp(v18, v8) > 0 || ASN1_INTEGER_cmp(v10, v20) > 0 )
      {
        goto LABEL_x3BE;
      }

      if ( ASN1_INTEGER_cmp(v8, v10) >= 0 )
      {
        v6 = 0;
        ERR_put_error(34, 161, 116, (int)"crypto/x509v3/v3_asid.c", 418);
        goto LABEL_x3C0;
      }

      if ( !v3 && (v3 = BN_new()) == 0 || !ASN1_INTEGER_to_BN(v8, v3) || !BN_add_word(v3, 1u) )
      {
        v6 = 0;
        ERR_put_error(34, 161, 65, (int)"crypto/x509v3/v3_asid.c", 429);
        goto LABEL_x3C0;
      }

      v11 = BN_to_ASN1_INTEGER(v3, v19);
      v12 = v11;
      if ( !v11 )
      {
        v6 = 0;
        ERR_put_error(34, 161, 65, (int)"crypto/x509v3/v3_asid.c", 437);
        goto LABEL_x3C0;
      }

      if ( ASN1_INTEGER_cmp(v11, v10) )
      {
        ++v2;
        goto LABEL_x386;
      }

      if ( *v4 )
      {
        if ( *v4 == 1 )
        {
          ASN1_INTEGER_free(*(_DWORD *)(v4[1] + 4));
          *(_DWORD *)(v4[1] + 4) = v20;
        }

        v13 = *(_DWORD *)v6;
        if ( *(_DWORD *)v6 )
        {
          goto LABEL_x36C;
        }
      }
      else
      {
        v17 = CRYPTO_malloc((void *)8);
        if ( !v17 )
        {
          v19 = v12;
          v6 = 0;
          ERR_put_error(34, 161, 65, (int)"crypto/x509v3/v3_asid.c", 450);
          goto LABEL_x3C0;
        }

        *v17 = v18;
        v17[1] = v20;
        *v4 = 1;
        v4[1] = v17;
        v13 = *(_DWORD *)v6;
        if ( *(_DWORD *)v6 )
        {
LABEL_x36C:
          if ( v13 == 1 )
          {
            *(_DWORD *)(*(_DWORD *)(v6 + 4) + 4) = 0;
          }

          goto LABEL_x376;
        }
      }

      *(_DWORD *)(v6 + 4) = v13;

LABEL_x376:
      ASIdOrRange_free(v6);
      OPENSSL_sk_delete((int *)a1[1], v2 + 1);

LABEL_x386:
      v19 = v12;
    }
    while ( v2 < OPENSSL_sk_num(a1[1]) - 1 );
  }

  v14 = OPENSSL_sk_num(a1[1]);
  v15 = OPENSSL_sk_value((_DWORD *)a1[1], v14 - 1);
  if ( v15 && *(_DWORD *)v15 == 1 && ASN1_INTEGER_cmp(**(_DWORD **)(v15 + 4), *(_DWORD *)(*(_DWORD *)(v15 + 4) + 4)) > 0 )
  {
    goto LABEL_x3BE;
  }

  if ( !*a1 )
  {
    v6 = 1;
    goto LABEL_x3C0;
  }

  if ( *a1 != 1 || !OPENSSL_sk_num(a1[1]) )
  {
LABEL_x3BE:
    v6 = 0;
  }
  else
  {
    v6 = ASIdentifierChoice_is_canonical_part_1((int)a1) != 0;
  }

LABEL_x3C0:
  ASN1_INTEGER_free(v19);
  BN_free(v3);
  return v6;
}
