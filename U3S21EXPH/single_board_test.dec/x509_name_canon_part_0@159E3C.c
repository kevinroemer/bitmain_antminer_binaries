int __fastcall x509_name_canon_part_0(int *a1)
{
  signed int v1; // r8
  int v2; // r4
  int v3; // r6
  const char **v4; // r0
  int v5; // r4
  int *v6; // r7
  unsigned __int8 *v8; // r11
  int v9; // r5
  unsigned __int8 *v10; // lr
  unsigned __int8 *v11; // r10
  int v12; // r4
  int v13; // r5
  int v14; // r4
  int v15; // r0
  bool v16; // cc
  unsigned int v17; // r1
  _BYTE *v18; // r0
  int v19; // r4
  unsigned int v20; // r1
  int v21; // r0
  unsigned __int8 *v22; // r5
  int v23; // r10
  const unsigned __int16 **v24; // r0
  unsigned __int8 *v25; // r3
  const unsigned __int16 *v26; // r1
  unsigned __int8 *v27; // r0
  unsigned __int8 *v28; // r10
  const unsigned __int16 **v29; // r0
  unsigned __int8 *v30; // r3
  int v31; // r2
  int v32; // t1
  __int16 v33; // r9
  const unsigned __int16 **v34; // r0
  unsigned __int8 *v35; // r3
  int v36; // r2
  int v37; // t1
  const __int32_t **v38; // r0
  int v39; // [sp+Ch] [bp-20h]
  int *i; // [sp+10h] [bp-1Ch]
  int v42; // [sp+18h] [bp-14h]
  int *ptr; // [sp+1Ch] [bp-10h]
  _BYTE *v44; // [sp+20h] [bp-Ch] BYREF
  _DWORD v45[2]; // [sp+24h] [bp-8h] BYREF

  ptr = sk_new_null();
  if ( !ptr )
  {
    return 0;
  }

  v1 = 0;
  v42 = -1;
  for ( i = nullptr; v1 < sk_num(*a1); ++v1 )
  {
    v2 = sk_value((_DWORD *)*a1, v1);
    if ( *(_DWORD *)(v2 + 8) != v42 )
    {
      i = sk_new_null();
      if ( !i || !sk_push(ptr, (int)i) )
      {
        goto LABEL_x9ECA;
      }

      v42 = *(_DWORD *)(v2 + 8);
    }

    v3 = ASN1_item_new(&X509_NAME_ENTRY_it);
    if ( !v3 )
    {
      goto LABEL_x9ECC;
    }

    v4 = OBJ_dup(*(const char ***)v2);
    v5 = *(_DWORD *)(v2 + 4);
    *(_DWORD *)v3 = v4;
    v6 = *(int **)(v3 + 4);
    if ( (ASN1_tag2bit(*(_DWORD *)(v5 + 4)) & 0x2956) != 0 )
    {
      v6[1] = 12;
      v21 = ASN1_STRING_to_UTF8(v6 + 2, v5);
      v12 = v21;
      *v6 = v21;
      if ( v21 == -1 )
      {
LABEL_x9EC2:
        ASN1_item_free(v3, &X509_NAME_ENTRY_it);
        goto LABEL_x9ECA;
      }

      v22 = (unsigned __int8 *)v6[2];
      if ( v21 > 0 )
      {
        v23 = *v22;
        if ( (v23 & 0x80) != 0 )
        {
          v8 = (unsigned __int8 *)v6[2];

LABEL_xA09C:
          v28 = &v8[v12 - 1];
        }
        else
        {
          v24 = sub_4B450();
          v25 = v22;
          v26 = *v24;
          while ( 1 )
          {
            v27 = v25;
            if ( (v26[v23] & 0x2000) == 0 )
            {
              break;
            }

            --v12;
            v8 = ++v25;
            if ( !v12 )
            {
              goto LABEL_x9EF8;
            }

            v23 = v27[1];
            if ( (v23 & 0x80) != 0 )
            {
              goto LABEL_xA09C;
            }
          }

          v8 = v25;
          v28 = &v25[v12 - 1];
        }

        if ( (*v28 & 0x80) == 0 )
        {
          v39 = *v28;
          v29 = sub_4B450();
          v30 = v28;
          v31 = v39;
          do
          {
            if ( ((*v29)[v31] & 0x2000) == 0 )
            {
              break;
            }

            if ( !--v12 )
            {
              goto LABEL_x9EF8;
            }

            v32 = *--v30;
            v31 = v32;
          }
          while ( (v32 & 0x80) == 0 );
        }

        v11 = v22 + 1;
        v9 = 0;

LABEL_xA02C:
        while ( 1 )
        {
          v33 = *v8;
          if ( (v33 & 0x80) != 0 )
          {
            break;
          }

          v34 = sub_4B450();
          if ( ((*v34)[v33] & 0x2000) != 0 )
          {
            v35 = v8 + 1;
            v10 = v11;
            *(v11 - 1) = 32;
            while ( 1 )
            {
              v8 = v35;
              v37 = *v35++;
              v36 = v37;
              ++v9;
              if ( (v37 & 0x80) != 0 )
              {
                break;
              }

              if ( ((*v34)[v36] & 0x2000) == 0 )
              {
                ++v11;
                if ( v12 > v9 )
                {
                  goto LABEL_xA02C;
                }

                goto LABEL_x9EF2;
              }
            }

LABEL_x9EE8:
            ++v11;
            if ( v12 <= v9 )
            {
              goto LABEL_x9EF2;
            }

            continue;
          }

          v38 = sub_4B314();
          ++v9;
          v10 = v11;
          ++v8;
          *(v11++ - 1) = (*v38)[v33];
          if ( v12 <= v9 )
          {
LABEL_x9EF2:
            v12 = (int)&v10[-v6[2]];
            goto LABEL_x9EF8;
          }
        }

        ++v8;
        ++v9;
        v10 = v11;
        *(v11 - 1) = v33;
        goto LABEL_x9EE8;
      }

      v12 = 0;

LABEL_x9EF8:
      *v6 = v12;
    }

    else if ( !ASN1_STRING_copy(v6, v5) )
    {
      goto LABEL_x9EC2;
    }

    if ( !sk_push(i, v3) )
    {
      goto LABEL_x9EC2;
    }
  }

  v13 = 0;
  v14 = 0;
  while ( 1 )
  {
    v16 = v14 < sk_num((int)ptr);
    v17 = v14++;
    if ( !v16 )
    {
      break;
    }

    v45[0] = sk_value(ptr, v17);
    v15 = ASN1_item_ex_i2d(v45, 0, &X509_NAME_ENTRIES_it, -1, -1);
    v13 += v15;
    if ( v15 < 0 )
    {
      goto LABEL_x9F52;
    }
  }

  v15 = v13;

LABEL_x9F52:
  a1[4] = v15;
  v18 = CRYPTO_malloc(v15, (int)"x_name.c", 383);
  v44 = v18;
  if ( v18 )
  {
    v19 = 0;
    a1[3] = (int)v18;
    do
    {
      v16 = v19 < sk_num((int)ptr);
      v20 = v19++;
      if ( !v16 )
      {
        break;
      }

      v45[0] = sk_value(ptr, v20);
    }
    while ( ASN1_item_ex_i2d(v45, &v44, &X509_NAME_ENTRIES_it, -1, -1) >= 0 );

    v3 = 1;
  }
  else
  {
LABEL_x9ECA:
    v3 = 0;
  }

LABEL_x9ECC:
  sk_pop_free(ptr, (void (__fastcall *)(int))local_sk_X509_NAME_ENTRY_pop_free);
  return v3;
}
