signed int __fastcall x509_name_ex_i2d(int **a1, void **a2)
{
  int *v3; // r7
  signed int *v4; // r3
  signed int v5; // r4
  int v7; // r4
  void *v8; // r0
  int v9; // r8
  int *v10; // r6
  int v11; // r5
  bool v12; // cc
  unsigned int v13; // r1
  _DWORD *v14; // r0
  void *ptr; // [sp+8h] [bp-Ch] BYREF
  int v16; // [sp+Ch] [bp-8h] BYREF

  v3 = *a1;
  if ( !(*a1)[1] )
  {
    goto LABEL_x77CE;
  }

  v7 = 0;
  v8 = sk_new_null();
  ptr = v8;
  if ( !v8 )
  {
LABEL_x78B2:
    v5 = -1;
    sk_pop_free((int *)v8, (void (__fastcall *)(int))local_sk_X509_NAME_ENTRY_free);
    ERR_put_error(13, 203, 65, (int)"x_name.c", 314);
    return v5;
  }

  v9 = -1;
  v10 = nullptr;
  while ( 1 )
  {
    v12 = v7 < sk_num(*v3);
    v13 = v7++;
    if ( !v12 )
    {
      break;
    }

    v11 = sk_value((_DWORD *)*v3, v13);
    if ( *(_DWORD *)(v11 + 8) != v9 )
    {
      v10 = sk_new_null();
      v8 = ptr;
      if ( !v10 )
      {
        goto LABEL_x78B2;
      }

      if ( !sk_push((int *)ptr, (int)v10) )
      {
        goto LABEL_x78B0;
      }

      v9 = *(_DWORD *)(v11 + 8);
    }

    if ( !sk_push(v10, v11) )
    {
      goto LABEL_x78B0;
    }
  }

  v5 = ASN1_item_ex_i2d(&ptr, 0, &X509_NAME_INTERNAL_it, -1, -1);
  if ( !BUF_MEM_grow((unsigned int *)v3[2], v5) )
  {
LABEL_x78B0:
    v8 = ptr;
    goto LABEL_x78B2;
  }

  v16 = *(_DWORD *)(v3[2] + 4);
  ASN1_item_ex_i2d(&ptr, &v16, &X509_NAME_INTERNAL_it, -1, -1);
  sk_pop_free((int *)ptr, (void (__fastcall *)(int))local_sk_X509_NAME_ENTRY_free);
  v3[1] = 0;
  if ( v5 < 0 )
  {
    return v5;
  }

  v14 = (_DWORD *)v3[3];
  if ( v14 )
  {
    CRYPTO_free(v14);
    v3[3] = 0;
  }

  if ( !sk_num(*v3) )
  {
    v3[4] = 0;
    goto LABEL_x77CE;
  }

  v5 = x509_name_canon_part_0(v3);
  if ( v5 >= 0 )
  {
LABEL_x77CE:
    v4 = (signed int *)v3[2];
    v5 = *v4;
    if ( a2 )
    {
      memcpy(*a2, (const void *)v4[1], *v4);
      *a2 = (char *)*a2 + v5;
    }
  }

  return v5;
}
