int __fastcall i2d_ASN1_SET(int result, void **a2, int (__fastcall *a3)(int, void **), int a4, char a5, int a6)
{
  _DWORD *v9; // r4
  signed int v10; // r6
  int v11; // r7
  int v12; // r0
  int v13; // r7
  int v14; // r0
  bool v15; // cc
  unsigned int v16; // r1
  int v17; // r0
  _BYTE *v18; // r0
  _BYTE *v19; // r9
  _BYTE *v20; // r7
  int v21; // r11
  int v22; // r0
  _BYTE *v23; // r10
  unsigned int v24; // r1
  _BYTE *v25; // r7
  size_t v26; // r7
  size_t v27; // r0
  _BYTE *v28; // r0
  void *v29; // r6
  int v30; // r5
  const void **v31; // r8
  void *base; // [sp+Ch] [bp-18h]
  int v33; // [sp+10h] [bp-14h]
  _BYTE *v34; // [sp+14h] [bp-10h]
  void *dest; // [sp+1Ch] [bp-8h] BYREF

  v9 = (_DWORD *)result;
  if ( result )
  {
    v10 = sk_num(result) - 1;
    v11 = 0;
    if ( v10 >= 0 )
    {
      do
      {
        v12 = sk_value(v9, v10--);
        v11 += a3(v12, nullptr);
      }
      while ( v10 != -1 );
    }

    result = ASN1_object_size(1, v11, a4);
    v33 = result;
    if ( a2 )
    {
      dest = *a2;
      ASN1_put_object((_BYTE **)&dest, 1, v11, a4, a5);
      if ( a6 && sk_num((int)v9) > 1 )
      {
        v34 = dest;
        v17 = sk_num((int)v9);
        v18 = CRYPTO_malloc(8 * v17, (int)"a_set.c", 124);
        base = v18;
        if ( v18 )
        {
          v19 = v18;
          v20 = v18;
          v21 = 0;
          while ( 1 )
          {
            v23 = v20 + 8;
            v15 = v21 < sk_num((int)v9);
            v24 = v21;
            __pld(v20 + 32);
            ++v21;
            v20 += 8;
            if ( !v15 )
            {
              break;
            }

            *((_DWORD *)v23 - 2) = dest;
            v22 = sk_value(v9, v24);
            a3(v22, &dest);
            *((_DWORD *)v23 - 1) = (char *)dest - *((_DWORD *)v23 - 2);
          }

          v25 = dest;
          *a2 = dest;
          v26 = v25 - v34;
          v27 = sk_num((int)v9);
          qsort(base, v27, 8u, (__compar_fn_t)SetBlobCmp);
          v28 = CRYPTO_malloc(v26, (int)"a_set.c", 144);
          v29 = v28;
          if ( v28 )
          {
            dest = v28;
            v30 = 0;
            while ( 1 )
            {
              v31 = (const void **)(v19 + 8);
              v15 = v30 < sk_num((int)v9);
              __pld(v19 + 52);
              ++v30;
              v19 += 8;
              if ( !v15 )
              {
                break;
              }

              memcpy(dest, *(v31 - 2), (size_t)*(v31 - 1));
              dest = (char *)*(v31 - 1) + (_DWORD)dest;
            }

            memcpy(v34, v29, v26);
            CRYPTO_free(v29);
            CRYPTO_free(base);
            return v33;
          }
          else
          {
            ERR_put_error(13, 188, 65, (int)"a_set.c", 145);
            return 0;
          }
        }
        else
        {
          ERR_put_error(13, 188, 65, (int)"a_set.c", 126);
          return 0;
        }
      }
      else
      {
        v13 = 0;
        while ( 1 )
        {
          v15 = v13 < sk_num((int)v9);
          v16 = v13++;
          if ( !v15 )
          {
            break;
          }

          v14 = sk_value(v9, v16);
          a3(v14, &dest);
        }

        result = v33;
        *a2 = dest;
      }
    }
  }

  return result;
}
