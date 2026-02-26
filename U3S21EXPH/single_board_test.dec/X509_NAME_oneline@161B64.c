char *__fastcall X509_NAME_oneline(int *a1, char *a2, size_t a3)
{
  unsigned int *v3; // r0
  int v4; // r10
  signed int i; // r8
  int *v6; // r6
  char *v7; // r0
  char *v8; // r9
  size_t v9; // r0
  int *v10; // r3
  size_t v11; // r12
  int v12; // r4
  int v13; // r0
  int v14; // r3
  int v15; // r2
  int v16; // r1
  int v17; // r11
  int v19; // r11
  unsigned int v20; // r0
  char *v21; // r10
  char *v22; // r10
  char *v23; // r1
  int v24; // r3
  int v25; // lr
  int j; // r2
  int v27; // r3
  int v28; // r10
  char v29; // r3
  char v30; // r0
  char *v31; // r4
  int v32; // r3
  int v33; // r2
  int v34; // r1
  _BYTE *v35; // r1
  int v36; // r4
  int v37; // [sp+10h] [bp-7Ch]
  int v38; // [sp+10h] [bp-7Ch]
  size_t v39; // [sp+14h] [bp-78h]
  size_t v40; // [sp+14h] [bp-78h]
  unsigned int *ptr; // [sp+18h] [bp-74h]
  char *dest; // [sp+20h] [bp-6Ch]
  int v44; // [sp+24h] [bp-68h]
  int v45; // [sp+28h] [bp-64h]
  int v46; // [sp+2Ch] [bp-60h]
  int v47; // [sp+30h] [bp-5Ch]
  int v48; // [sp+34h] [bp-58h]
  _BYTE v49[84]; // [sp+38h] [bp-54h] BYREF

  dest = a2;
  v44 = a3;
  if ( !a2 )
  {
    v3 = BUF_MEM_new();
    ptr = v3;
    if ( !v3 )
    {
      ERR_put_error(11, 116, 65, (int)"x509_obj.c", 208);
      return nullptr;
    }

    if ( !BUF_MEM_grow(v3, 200u) )
    {
LABEL_xC42:
      ERR_put_error(11, 116, 65, (int)"x509_obj.c", 208);
      BUF_MEM_free(ptr);
      return nullptr;
    }

    *(_BYTE *)ptr[1] = 0;
    if ( a1 )
    {
      v44 = 200;
      goto LABEL_xBB0;
    }

    v36 = 199;
    dest = (char *)ptr[1];
    CRYPTO_free(ptr);
    a3 = 200;

LABEL_xDDA:
    strncpy(dest, "NO X509_NAME", a3);
    dest[v36] = 0;
    return dest;
  }

  if ( !a1 )
  {
    v36 = a3 - 1;
    goto LABEL_xDDA;
  }

  ptr = nullptr;

LABEL_xBB0:
  v4 = 0;
  for ( i = 0; i < sk_num(*a1); v4 = v19 )
  {
    v6 = (int *)sk_value((_DWORD *)*a1, i);
    v7 = OBJ_obj2nid(*v6);
    if ( !v7 || (v8 = OBJ_nid2sn((unsigned int)v7)) == nullptr )
    {
      v8 = v49;
      i2t_ASN1_OBJECT(v49, 80, (char *)*v6);
    }

    v9 = sub_4B2A4(v8);
    v10 = (int *)v6[1];
    v11 = v9;
    v12 = *v10;
    v13 = v10[2];
    if ( v10[1] != 27 || (v32 = *v10 & 3, (v12 & 3) != 0) )
    {
      v14 = 1;
      v48 = 1;
      v47 = 1;
      v46 = 1;
      v45 = 1;
    }
    else
    {
      v48 = 0;
      v47 = 0;
      v46 = 0;
      v45 = 0;
      if ( v12 > 0 )
      {
        do
        {
          v33 = *(unsigned __int8 *)(v13 + v32);
          v34 = v32++ & 3;
          v35 = &v49[4 * v34 + 80];
          if ( v33 )
          {
            *((_DWORD *)v35 - 24) = 1;
          }
        }
        while ( v32 != v12 );

        if ( v47 | v45 | v46 )
        {
          v48 = 1;
          v14 = 1;
          v47 = 1;
          v46 = 1;
          v45 = 1;

LABEL_xC12:
          v15 = 0;
          v16 = v14;
          v17 = 0;
          while ( 1 )
          {
            if ( v16 )
            {
              if ( (unsigned int)*(unsigned __int8 *)(v13 + v15) - 32 > 94 )
              {
                v17 += 4;
              }
              else
              {
                ++v17;
              }
            }

            if ( ++v15 == v12 )
            {
              break;
            }

            v16 = *(&v45 + (v15 & 3));
          }

          goto LABEL_xC64;
        }
      }

      v48 = 1;
      v47 = 0;
      v14 = 0;
      v46 = 0;
      v45 = 0;
    }

    if ( v12 > 0 )
    {
      goto LABEL_xC12;
    }

    v17 = 0;

LABEL_xC64:
    v19 = v17 + v11 + 2 + v4;
    if ( ptr )
    {
      v37 = v14;
      v39 = v11;
      v20 = BUF_MEM_grow(ptr, v19 + 1);
      v14 = v37;
      v11 = v39;
      if ( !v20 )
      {
        goto LABEL_xC42;
      }

      v21 = (char *)(v4 + ptr[1]);
    }
    else
    {
      if ( v19 >= v44 )
      {
        goto LABEL_xDC6;
      }

      v21 = &dest[v4];
    }

    *v21 = 47;
    v22 = v21 + 1;
    v38 = v14;
    v40 = v11;
    sub_4B2D8(v22, v8, v11);
    v22[v40] = 61;
    v23 = &v22[v40 + 1];
    v24 = v38;
    v25 = *(_DWORD *)(v6[1] + 8);
    if ( v12 > 0 )
    {
      for ( j = 0; ; v24 = *(&v45 + (j & 3)) )
      {
        if ( v24 )
        {
          v27 = *(unsigned __int8 *)(v25 + j);
          v28 = v27 >> 4;
          if ( (unsigned int)(v27 - 32) <= 94 )
          {
            *v23++ = v27;
          }
          else
          {
            v29 = hex_14774[v27 & 0xF];
            v30 = hex_14774[v28];
            *v23 = 92;
            v23[3] = v29;
            v23[2] = v30;
            v23[1] = 120;
            v23 += 4;
          }
        }

        if ( ++j == v12 )
        {
          break;
        }
      }
    }

    *v23 = 0;
    ++i;
  }

  if ( ptr )
  {
    v31 = (char *)ptr[1];
    CRYPTO_free(ptr);
  }
  else
  {
LABEL_xDC6:
    v31 = dest;
  }

  if ( !i )
  {
    *v31 = 0;
  }

  return v31;
}
