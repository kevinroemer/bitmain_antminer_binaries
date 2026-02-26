int __fastcall X509V3_EXT_free(int a1, void *a2)
{
  int *v3; // r0
  int v4; // r0
  int v5; // r1
  void (__fastcall *v7)(void *); // r4
  unsigned int v8; // r1
  _DWORD *v9; // [sp+Ch] [bp-40h] BYREF
  _DWORD v10[15]; // [sp+10h] [bp-3Ch] BYREF

  v9 = v10;
  if ( a1 < 0 )
  {
    goto LABEL_x4846;
  }

  v10[0] = a1;
  v3 = (int *)OBJ_bsearch_((int)&v9, (int)&standard_exts, 42, 4, (int (__fastcall *)(int, int))ext_cmp_BSEARCH_CMP_FN);
  if ( v3 )
  {
    v4 = *v3;
  }
  else
  {
    if ( !ext_list )
    {
      goto LABEL_x4846;
    }

    v8 = sk_find(ext_list, (int)v10);
    if ( v8 == -1 )
    {
      goto LABEL_x4846;
    }

    v4 = sk_value((_DWORD *)ext_list, v8);
  }

  if ( !v4 )
  {
LABEL_x4846:
    ERR_put_error(34, 165, 168, (int)"v3_lib.c", 130);
    return 0;
  }

  v5 = *(_DWORD *)(v4 + 8);
  if ( v5 )
  {
    ASN1_item_free(a2, v5);
    return 1;
  }
  else
  {
    v7 = *(void (__fastcall **)(void *))(v4 + 16);
    if ( v7 )
    {
      v7(a2);
      return 1;
    }
    else
    {
      ERR_put_error(34, 165, 168, (int)"v3_lib.c", 140);
      return 0;
    }
  }
}
