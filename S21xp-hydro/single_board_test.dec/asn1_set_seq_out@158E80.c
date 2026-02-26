int __fastcall asn1_set_seq_out(_DWORD *a1, void **a2, int a3, _DWORD *a4, int a5, int a6)
{
  int v10; // r5
  bool v11; // cc
  unsigned int v12; // r1
  int v14; // r0
  int v15; // r11
  _BYTE *i; // r6
  int v17; // r0
  signed int *v18; // r3
  _BYTE *v19; // r10
  unsigned int v20; // r1
  _BYTE *v21; // r5
  int v22; // r6
  size_t v23; // r0
  _BYTE *v24; // r7
  _BYTE *v25; // r6
  int v26; // r5
  int v27; // r2
  unsigned int v28; // r1
  _BYTE *base; // [sp+8h] [bp-14h]
  _BYTE *ptr; // [sp+Ch] [bp-10h]
  signed int *v31; // [sp+10h] [bp-Ch] BYREF
  void *dest; // [sp+14h] [bp-8h] BYREF

  dest = nullptr;
  if ( a5 && sk_num((int)a1) > 1 )
  {
    v14 = sk_num((int)a1);
    base = CRYPTO_malloc(12 * v14, (int)"tasn_enc.c", 434);
    if ( !base )
    {
      return 0;
    }

    ptr = CRYPTO_malloc(a3, (int)"tasn_enc.c", 437);
    if ( !ptr )
    {
      CRYPTO_free(base);
      return 0;
    }

    v15 = 0;
    dest = ptr;
    for ( i = base; ; *((_DWORD *)i - 1) = v18 )
    {
      v19 = i;
      v11 = v15 < sk_num((int)a1);
      v20 = v15;
      i += 12;
      __pld(v19 + 52);
      ++v15;
      if ( !v11 )
      {
        break;
      }

      v31 = (signed int *)sk_value(a1, v20);
      *((_DWORD *)i - 3) = dest;
      v17 = ASN1_item_ex_i2d_constprop_1(&v31, &dest, a4, a6);
      v18 = v31;
      *((_DWORD *)i - 2) = v17;
    }

    v21 = base;
    v22 = 0;
    v23 = sk_num((int)a1);
    qsort(base, v23, 12u, (__compar_fn_t)der_cmp);
    for ( dest = *a2; ; dest = (char *)dest + *((_DWORD *)v21 - 2) )
    {
      v24 = v21;
      v11 = v22 < sk_num((int)a1);
      v21 += 12;
      __pld(v24 + 76);
      ++v22;
      if ( !v11 )
      {
        break;
      }

      memcpy(dest, *((const void **)v21 - 3), *((_DWORD *)v21 - 2));
    }

    *a2 = dest;
    if ( a5 == 2 )
    {
      v25 = base;
      v26 = 0;
      while ( 1 )
      {
        __pld(v25 + 92);
        v11 = v26 < sk_num((int)a1);
        v28 = v26++;
        if ( !v11 )
        {
          break;
        }

        v27 = *((_DWORD *)v25 + 2);
        v25 += 12;
        sk_set(a1, v28, v27);
      }
    }

    CRYPTO_free(base);
    CRYPTO_free(ptr);
  }
  else
  {
    v10 = 0;
    while ( 1 )
    {
      v11 = v10 < sk_num((int)a1);
      v12 = v10++;
      if ( !v11 )
      {
        break;
      }

      v31 = (signed int *)sk_value(a1, v12);
      ASN1_item_ex_i2d_constprop_1(&v31, a2, a4, a6);
    }
  }

  return 1;
}
