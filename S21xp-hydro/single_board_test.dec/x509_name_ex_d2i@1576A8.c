int __fastcall x509_name_ex_d2i(int *a1, const void **a2, int a3, int a4, int a5, int a6, unsigned __int8 a7, int a8)
{
  _BYTE *v9; // r8
  int result; // r0
  int v12; // r4
  void *v13; // r0
  _DWORD **v14; // r4
  _DWORD *v15; // r0
  unsigned int *v16; // r0
  _BYTE *v17; // r1
  signed int v18; // r9
  int v19; // r5
  _DWORD *v20; // r8
  int v21; // r1
  int *v22; // r0
  bool v23; // cc
  unsigned int v24; // r1
  _DWORD *v25; // r0
  const void *v26; // r3
  _BYTE *v27; // [sp+10h] [bp-Ch] BYREF
  void *ptr; // [sp+14h] [bp-8h] BYREF

  v9 = *a2;
  ptr = nullptr;
  v27 = v9;
  result = ASN1_item_ex_d2i(&ptr, &v27, a3, &X509_NAME_INTERNAL_it, a5, a6, a7, a8);
  if ( result > 0 )
  {
    v12 = *a1;
    if ( *a1 )
    {
      BUF_MEM_free(*(void **)(v12 + 8));
      sk_pop_free(*(int **)v12, (void (__fastcall *)(int))X509_NAME_ENTRY_free);
      v13 = *(void **)(v12 + 12);
      if ( v13 )
      {
        CRYPTO_free(v13);
      }

      CRYPTO_free((void *)v12);
      *a1 = 0;
    }

    v14 = (_DWORD **)CRYPTO_malloc(20, (int)"x_name.c", 136);
    if ( !v14 )
    {
      ERR_put_error(13, 171, 65, (int)"x_name.c", 150);
      goto LABEL_x7748;
    }

    v15 = sk_new_null();
    *v14 = v15;
    if ( !v15 || (v16 = BUF_MEM_new(), (v14[2] = v16) == nullptr) )
    {
      ERR_put_error(13, 171, 65, (int)"x_name.c", 150);
      if ( *v14 )
      {
        sk_free(*v14);
      }

      CRYPTO_free(v14);
      goto LABEL_x7748;
    }

    v17 = v27;
    v14[3] = nullptr;
    v14[4] = nullptr;
    v14[1] = (_DWORD *)1;
    if ( !BUF_MEM_grow(v16, v17 - v9) )
    {
LABEL_x7740:
      ASN1_item_free(v14, &X509_NAME_it);

LABEL_x7748:
      ERR_put_error(13, 158, 58, (int)"x_name.c", 236);
      return 0;
    }

    v18 = 0;
    memcpy((void *)v14[2][1], v9, v27 - v9);
    while ( v18 < sk_num((int)ptr) )
    {
      v19 = 0;
      v20 = (_DWORD *)sk_value(ptr, v18);
      while ( 1 )
      {
        v23 = v19 < sk_num((int)v20);
        v24 = v19++;
        if ( !v23 )
        {
          break;
        }

        v21 = sk_value(v20, v24);
        v22 = *v14;
        *(_DWORD *)(v21 + 8) = v18;
        if ( !sk_push(v22, v21) )
        {
          goto LABEL_x7740;
        }
      }

      ++v18;
      sk_free(v20);
    }

    sk_free(ptr);
    v25 = v14[3];
    if ( v25 )
    {
      CRYPTO_free(v25);
      v14[3] = nullptr;
    }

    if ( sk_num((int)*v14) )
    {
      result = x509_name_canon_part_0((int *)v14);
      if ( !result )
      {
        goto LABEL_x7740;
      }
    }
    else
    {
      v14[4] = nullptr;
      result = 1;
    }

    v26 = v27;
    v14[1] = nullptr;
    *a1 = (int)v14;
    *a2 = v26;
  }

  return result;
}
