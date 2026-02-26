int __fastcall asn1_d2i_ex_primitive(size_t **a1, char **a2, int a3, int a4, int a5, int a6, char a7, _BYTE *a8)
{
  int v12; // r8
  int v13; // r0
  int v14; // r4
  int v15; // r3
  char *v17; // r4
  char *v18; // r2
  int v20; // r7
  char *v21; // r8
  int v22; // r10
  char object; // r0
  char *v24; // r3
  int v25; // r2
  unsigned int v26; // r4
  unsigned int v27; // r0
  unsigned int v28; // [sp+24h] [bp-40h]
  char v29[8]; // [sp+28h] [bp-3Ch] BYREF
  char v30[7]; // [sp+30h] [bp-34h] BYREF
  char v31; // [sp+37h] [bp-2Dh] BYREF
  int v32; // [sp+38h] [bp-2Ch] BYREF
  int v33; // [sp+3Ch] [bp-28h] BYREF
  char *v34; // [sp+40h] [bp-24h] BYREF
  char v35[4]; // [sp+44h] [bp-20h] BYREF
  char v36[4]; // [sp+48h] [bp-1Ch] BYREF
  int v37; // [sp+4Ch] [bp-18h] BYREF
  char *v38; // [sp+50h] [bp-14h] BYREF
  unsigned int v39; // [sp+54h] [bp-10h] BYREF
  void *ptr; // [sp+58h] [bp-Ch]
  int v41; // [sp+5Ch] [bp-8h]

  v30[0] = 0;
  v12 = a5;
  if ( !a1 )
  {
    v14 = 0;
    ERR_put_error(13, 108, 125, (int)"tasn_dec.c", 721);
    return v14;
  }

  if ( *(_BYTE *)a4 == 5 )
  {
    v32 = a5;
    if ( a5 != -4 )
    {
      goto LABEL_xC7A0;
    }

    v12 = -1;
    goto LABEL_xC7B4;
  }

  v32 = *(_DWORD *)(a4 + 4);
  if ( v32 == -4 )
  {
    if ( a5 >= 0 )
    {
      ERR_put_error(13, 108, 127, (int)"tasn_dec.c", 735);
      return 0;
    }

LABEL_xC7B4:
    if ( a7 )
    {
      ERR_put_error(13, 108, 126, (int)"tasn_dec.c", 740);
      return 0;
    }

    v34 = *a2;
    if ( !asn1_check_tlen_constprop_1(nullptr, &v32, &v38, nullptr, nullptr, (int *)&v34, a3, 0, (int)a8) )
    {
      ERR_put_error(13, 108, 58, (int)"tasn_dec.c", 747);
      return 0;
    }

    if ( (_BYTE)v38 )
    {
      v32 = -3;
    }
  }

  if ( v12 != -1 )
  {
    goto LABEL_xC678;
  }

  v12 = v32;

LABEL_xC7A0:
  a6 = 0;

LABEL_xC678:
  v34 = *a2;
  v13 = asn1_check_tlen(&v33, nullptr, nullptr, &v31, v29, (int *)&v34, a3, v12, a6, a7, (int)a8);
  v14 = v13;
  if ( !v13 )
  {
    ERR_put_error(13, 108, 58, (int)"tasn_dec.c", 762);
    return v14;
  }

  if ( v13 != -1 )
  {
    v15 = v32;
    if ( (unsigned int)(v32 - 16) <= 1 || v32 == -3 )
    {
      if ( v32 == -3 )
      {
        if ( a8 )
        {
          *a8 = 0;
        }
      }
      else
      {
        v14 = (unsigned __int8)v29[0];
        if ( !v29[0] )
        {
          ERR_put_error(13, 108, 156, (int)"tasn_dec.c", 780);
          return v14;
        }
      }

      v17 = *a2;
      if ( v31 )
      {
        v20 = v33;
        v21 = v34;
        if ( v33 <= 0 )
        {
LABEL_xC83E:
          ERR_put_error(13, 190, 137, (int)"tasn_dec.c", 1029);
          goto LABEL_xC850;
        }

        v22 = 1;
        while ( 1 )
        {
          if ( v20 == 1 || *v21 || v21[1] )
          {
            v38 = v21;
            object = ASN1_get_object(&v38, &v37, v35, v36, v20);
            if ( object < 0 )
            {
              ERR_put_error(13, 104, 102, (int)"tasn_dec.c", 1186);
              ERR_put_error(13, 190, 58, (int)"tasn_dec.c", 1019);

LABEL_xC850:
              v14 = 0;

LABEL_xC716:
              if ( v30[0] )
              {
LABEL_xC71C:
                if ( ptr )
                {
                  CRYPTO_free(ptr);
                }
              }

              return v14;
            }

            v24 = v21;
            if ( (object & 1) != 0 )
            {
              v21 = v38;
              ++v22;
              v20 += v24 - v38;
            }
            else
            {
              v25 = v21 - &v38[v37];
              v21 = &v38[v37];
              v20 += v25;
            }
          }
          else
          {
            --v22;
            v21 += 2;
            v20 -= 2;
            if ( !v22 )
            {
              v34 = v21;
              v18 = (char *)(v21 - v17);
              v15 = v32;
              goto LABEL_xC6FC;
            }
          }

          if ( v20 <= 0 )
          {
            goto LABEL_xC83E;
          }
        }
      }

      ptr = nullptr;
      v18 = (char *)(v34 - v17 + v33);
      v34 += v33;

LABEL_xC6FC:
      v14 = asn1_ex_c2i(a1, v17, (size_t)v18, v15, v30, a4);
      if ( v14 )
      {
        v14 = 1;
        *a2 = v34;
      }

      goto LABEL_xC716;
    }

    if ( !v29[0] )
    {
      v17 = v34;
      v18 = (char *)v33;
      v34 += v33;
      goto LABEL_xC6FC;
    }

    if ( (v32 & 0xFFFFFFFB) == 1 || v32 == 6 || v32 == 2 || v32 == 10 )
    {
      ERR_put_error(13, 108, 218, (int)"tasn_dec.c", 799);
      return 0;
    }

    v39 = 0;
    v41 = 0;
    ptr = nullptr;
    if ( !asn1_collect_constprop_0(&v39, &v34, v33, v31, 0) )
    {
      v14 = 0;
      v30[0] = 1;
      goto LABEL_xC71C;
    }

    v26 = v39;
    v28 = v39;
    v27 = BUF_MEM_grow_clean(&v39, v39 + 1);
    v18 = (char *)v28;
    if ( v27 )
    {
      *((_BYTE *)ptr + v26) = 0;
      v17 = (char *)ptr;
      v15 = v32;
      v30[0] = 1;
      goto LABEL_xC6FC;
    }

    ERR_put_error(13, 108, 65, (int)"tasn_dec.c", 818);
    return 0;
  }

  return v14;
}
