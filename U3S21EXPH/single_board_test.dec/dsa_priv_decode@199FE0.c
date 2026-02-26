int __fastcall dsa_priv_decode(_DWORD *a1, _DWORD *a2)
{
  int result; // r0
  size_t *v5; // r0
  size_t *v6; // r5
  int *v7; // r7
  int v8; // r4
  void **v9; // r8
  _DWORD *v10; // r8
  _DWORD *v11; // r0
  int v12; // r2
  int v13; // r0
  int v14; // r3
  void **v15; // r0
  int v16; // r3
  int v17; // r0
  char *v18; // [sp+8h] [bp-18h] BYREF
  int v19; // [sp+Ch] [bp-14h] BYREF
  int v20; // [sp+10h] [bp-10h] BYREF
  int *v21; // [sp+14h] [bp-Ch] BYREF
  _DWORD *v22; // [sp+18h] [bp-8h] BYREF
  _BYTE *v23; // [sp+1Ch] [bp-4h] BYREF

  result = PKCS8_pkey_get0(nullptr, &v18, &v19, &v22, (int)a2);
  if ( !result )
  {
    return result;
  }

  X509_ALGOR_get0(nullptr, &v20, &v21, v22);
  if ( *v18 == 48 )
  {
    v17 = d2i_ASN1_SEQUENCE_ANY(nullptr, &v18, v19);
    v7 = (int *)v17;
    if ( !v17 )
    {
      v6 = nullptr;
      goto LABEL_xA03C;
    }

    if ( sk_num(v17) != 2 )
    {
      goto LABEL_xA118;
    }

    v10 = (_DWORD *)sk_value(v7, 0);
    v11 = (_DWORD *)sk_value(v7, 1u);
    if ( *v10 == 16 )
    {
      *a2 = 2;
      v21 = (int *)v10[1];
    }
    else
    {
      if ( v20 != 16 )
      {
        goto LABEL_xA118;
      }

      *a2 = 3;
    }

    if ( *v11 == 2 )
    {
      v6 = (size_t *)v11[1];
      goto LABEL_xA0A0;
    }

LABEL_xA118:
    v6 = nullptr;
    goto LABEL_xA03C;
  }

  v23 = v18;
  v5 = (size_t *)d2i_ASN1_INTEGER(nullptr, &v18, v19);
  v6 = v5;
  if ( !v5
    || v5[1] == 258 && (*a2 = 4, ASN1_STRING_clear_free(v5), (v6 = d2i_ASN1_UINTEGER(nullptr, &v23, v19)) == nullptr) )
  {
    v6 = nullptr;
    goto LABEL_xA03A;
  }

  if ( v20 != 16 )
  {
LABEL_xA03A:
    v7 = nullptr;

LABEL_xA03C:
    v8 = 0;
    v9 = nullptr;
    ERR_put_error(10, 115, 114, (int)"dsa_ameth.c", 274);

LABEL_xA052:
    BN_CTX_free(v9);
    if ( v6 )
    {
      ASN1_STRING_clear_free(v6);
    }

    sk_pop_free(v7, (void (__fastcall *)(int))ASN1_TYPE_free);
    DSA_free((_DWORD *)v8);
    return 0;
  }

  v7 = nullptr;

LABEL_xA0A0:
  v12 = *v21;
  v23 = (_BYTE *)v21[2];
  v8 = d2i_DSAparams(0, (int)&v23, v12);
  if ( !v8 )
  {
    goto LABEL_xA03C;
  }

  v13 = ASN1_INTEGER_to_BN((int)v6, 0);
  v14 = 246;
  v9 = (void **)v13;
  *(_DWORD *)(v8 + 28) = v13;
  if ( !v13 )
  {
LABEL_xA0F6:
    ERR_put_error(10, 115, 109, (int)"dsa_ameth.c", v14);
    goto LABEL_xA052;
  }

  v15 = (void **)BN_new();
  v16 = 251;
  v9 = v15;
  *(_DWORD *)(v8 + 24) = v15;
  if ( !v15 )
  {
LABEL_xA15E:
    ERR_put_error(10, 115, 65, (int)"dsa_ameth.c", v16);
    goto LABEL_xA052;
  }

  v9 = (void **)BN_CTX_new();
  if ( !v9 )
  {
    v16 = 255;
    goto LABEL_xA15E;
  }

  if ( !BN_mod_exp(*(_DWORD *)(v8 + 24), *(int **)(v8 + 20), *(_DWORD **)(v8 + 28), *(int **)(v8 + 12), (int *)v9) )
  {
    v14 = 260;
    goto LABEL_xA0F6;
  }

  EVP_PKEY_assign(a1, 116, v8);
  BN_CTX_free(v9);
  if ( v7 )
  {
    sk_pop_free(v7, (void (__fastcall *)(int))ASN1_TYPE_free);
  }
  else
  {
    ASN1_STRING_clear_free(v6);
  }

  return 1;
}
