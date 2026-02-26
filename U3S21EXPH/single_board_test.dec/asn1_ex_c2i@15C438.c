int __fastcall asn1_ex_c2i(size_t **a1, _BYTE *a2, size_t a3, int a4, _BYTE *a5, int a6)
{
  size_t **v6; // r7
  int v9; // r6
  int (__fastcall *v10)(size_t **, _BYTE *); // r6
  int result; // r0
  size_t *v12; // r4
  size_t **v13; // r6
  bool v14; // cc
  size_t *v15; // r9
  void *v16; // r0
  _BYTE *v17; // r3
  int v18; // r3
  int v19; // r0
  int v20; // r0
  _BYTE *v21[2]; // [sp+Ch] [bp-8h] BYREF

  v6 = a1;
  v21[0] = a2;
  v9 = *(_DWORD *)(a6 + 16);
  if ( v9 )
  {
    v10 = *(int (__fastcall **)(size_t **, _BYTE *))(v9 + 20);
    if ( v10 )
    {
      return v10(a1, a2);
    }
  }

  if ( *(_DWORD *)(a6 + 4) != -4 )
  {
    v12 = nullptr;
    v13 = nullptr;
    v14 = a4 <= 5;
    if ( a4 != 5 )
    {
      goto LABEL_x46E;
    }

LABEL_x4F6:
    if ( a3 )
    {
      ERR_put_error(13, 204, 144, (int)"tasn_dec.c", 880);
      goto LABEL_x52E;
    }

    *v6 = (size_t *)1;
    goto LABEL_x500;
  }

  v12 = *a1;
  if ( !*a1 )
  {
    v19 = ASN1_TYPE_new();
    v12 = (size_t *)v19;
    if ( !v19 )
    {
      ASN1_TYPE_free(0);
      return 0;
    }

    *v6 = (size_t *)v19;
  }

  if ( *v12 != a4 )
  {
    ASN1_TYPE_set(v12, a4, 0);
  }

  v14 = a4 <= 5;
  v13 = v6;
  v6 = (size_t **)(v12 + 1);
  if ( a4 == 5 )
  {
    goto LABEL_x4F6;
  }

LABEL_x46E:
  if ( v14 )
  {
    if ( a4 != 2 )
    {
      if ( a4 == 3 )
      {
        if ( c2i_ASN1_BIT_STRING(v6, v21, a3) )
        {
          return 1;
        }

        goto LABEL_x52E;
      }

      if ( a4 == 1 )
      {
        if ( a3 == 1 )
        {
          *v6 = (size_t *)(unsigned __int8)*v21[0];
          return 1;
        }

        ERR_put_error(13, 204, 106, (int)"tasn_dec.c", 888);
        goto LABEL_x52E;
      }

      goto LABEL_x47C;
    }

    goto LABEL_x570;
  }

  if ( a4 == 10 )
  {
    goto LABEL_x570;
  }

  if ( a4 > 10 )
  {
    if ( a4 != 258 && a4 != 266 )
    {
      goto LABEL_x47C;
    }

LABEL_x570:
    if ( !c2i_ASN1_INTEGER(v6, v21, a3) )
    {
      goto LABEL_x52E;
    }

    (*v6)[1] = (*v6)[1] & 0x100 | a4;
    goto LABEL_x500;
  }

  if ( a4 != 6 )
  {
LABEL_x47C:
    if ( a4 == 30 )
    {
      if ( (a3 & 1) != 0 )
      {
        ERR_put_error(13, 204, 214, (int)"tasn_dec.c", 932);
        goto LABEL_x52E;
      }
    }

    else if ( a4 == 28 && (a3 & 3) != 0 )
    {
      ERR_put_error(13, 204, 215, (int)"tasn_dec.c", 937);
      goto LABEL_x52E;
    }

    v15 = *v6;
    if ( *v6 )
    {
      v15[1] = a4;
    }
    else
    {
      v20 = ASN1_STRING_type_new(a4);
      v15 = (size_t *)v20;
      if ( !v20 )
      {
        ERR_put_error(13, 204, 65, (int)"tasn_dec.c", 944);
        goto LABEL_x52E;
      }

      *v6 = (size_t *)v20;
    }

    if ( *a5 )
    {
      v16 = (void *)v15[2];
      if ( v16 )
      {
        CRYPTO_free(v16);
      }

      v17 = v21[0];
      *v15 = a3;
      v15[2] = (size_t)v17;
      *a5 = 0;
    }

    else if ( !ASN1_STRING_set(v15, v21[0], a3) )
    {
      ERR_put_error(13, 204, 65, (int)"tasn_dec.c", 961);
      ASN1_STRING_free(v15);
      *v6 = nullptr;
      goto LABEL_x52E;
    }

LABEL_x500:
    v18 = (int)v12;
    if ( v12 )
    {
      v18 = 1;
    }

    if ( a4 != 5 )
    {
      v18 = 0;
    }

    if ( v18 )
    {
      v12[1] = 0;
    }

    return 1;
  }

  if ( c2i_ASN1_OBJECT((void ***)v6, (const void **)v21, a3) )
  {
    return 1;
  }

LABEL_x52E:
  ASN1_TYPE_free(v12);
  result = (int)v13;
  if ( v13 )
  {
    *v13 = nullptr;
    return 0;
  }

  return result;
}
