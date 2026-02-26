int __fastcall X509V3_EXT_print(_DWORD *a1, int a2, int a3, int a4)
{
  int v8; // r0
  int v9; // r4
  char **v10; // r1
  unsigned __int8 *v11; // r3
  void *v12; // r5
  int (__fastcall *v13)(int, void *); // r2
  const char *v14; // r0
  char *v15; // r7
  unsigned int v16; // r6
  int v17; // r1
  int *v19; // r7
  int (__fastcall *v20)(int, void *, _DWORD *, int); // r6
  int v21; // r0
  char *v22[2]; // [sp+Ch] [bp-8h] BYREF

  v8 = X509V3_EXT_get((int *)a2);
  v9 = v8;
  if ( !v8 )
  {
    v16 = a3 & 0xF0000;
    if ( v16 == 65536 )
    {
      v16 = 1;
      BIO_printf((int)a1, "%*s<Not Supported>", a4, &value);
      return v16;
    }

    if ( v16 <= 65536 )
    {
      if ( !v16 )
      {
        return v16;
      }

      return 1;
    }

LABEL_x6AE:
    if ( v16 == 131072 )
    {
      return ASN1_parse_dump(a1, *(unsigned __int8 **)(*(_DWORD *)(a2 + 8) + 8), **(_DWORD **)(a2 + 8), a4, -1);
    }

    if ( v16 == 196608 )
    {
      return BIO_dump_indent((int)a1, *(unsigned __int8 **)(*(_DWORD *)(a2 + 8) + 8), **(_DWORD **)(a2 + 8), a4);
    }

    return 1;
  }

  v10 = *(char ***)(a2 + 8);
  v11 = *(unsigned __int8 **)(v8 + 8);
  v22[0] = v10[2];
  if ( v11 )
  {
    v12 = (void *)ASN1_item_d2i(nullptr, v22, (int)*v10, v11);
  }
  else
  {
    v12 = (void *)(*(int (__fastcall **)(_DWORD, char **, char *))(v8 + 20))(0, v22, *v10);
  }

  if ( !v12 )
  {
    v16 = a3 & 0xF0000;
    if ( v16 == 65536 )
    {
      v16 = 1;
      BIO_printf((int)a1, "%*s<Parse Error>", a4, &value);
      return v16;
    }

    if ( v16 <= 65536 )
    {
      return v16 != 0;
    }

    goto LABEL_x6AE;
  }

  v13 = *(int (__fastcall **)(int, void *))(v9 + 28);
  if ( !v13 )
  {
    v19 = *(int **)(v9 + 36);
    if ( v19 )
    {
      v19 = (int *)((int (__fastcall *)(int, void *))v19)(v9, v12);
      if ( !v19 )
      {
        goto LABEL_x61E;
      }

      v16 = 1;
      X509V3_EXT_val_prn(a1, v19, a4, *(_DWORD *)(v9 + 4) & 4);
    }
    else
    {
      v20 = *(int (__fastcall **)(int, void *, _DWORD *, int))(v9 + 44);
      if ( !v20 )
      {
        goto LABEL_x61E;
      }

      v21 = v20(v9, v12, a1, a4);
      v16 = 1;
      if ( !v21 )
      {
        v16 = 0;
        v19 = nullptr;
      }
    }

LABEL_x622:
    sk_pop_free(v19, (void (__fastcall *)(int))X509V3_conf_free);
    v17 = *(_DWORD *)(v9 + 8);
    if ( v17 )
    {
      goto LABEL_x610;
    }

LABEL_x630:
    (*(void (__fastcall **)(void *))(v9 + 16))(v12);
    return v16;
  }

  v14 = (const char *)v13(v9, v12);
  v15 = (char *)v14;
  if ( !v14 )
  {
LABEL_x61E:
    v16 = 0;
    v19 = nullptr;
    goto LABEL_x622;
  }

  v16 = 1;
  BIO_printf((int)a1, "%*s%s", a4, &value, v14);
  sk_pop_free(nullptr, (void (__fastcall *)(int))X509V3_conf_free);
  CRYPTO_free(v15);
  v17 = *(_DWORD *)(v9 + 8);
  if ( !v17 )
  {
    goto LABEL_x630;
  }

LABEL_x610:
  ASN1_item_free(v12, v17);
  return v16;
}
