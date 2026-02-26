int __fastcall PEM_read_bio(_DWORD *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, _DWORD *a5)
{
  void **v6; // r8
  _DWORD *v7; // r5
  _DWORD *v8; // r0
  bool v9; // zf
  int v10; // r0
  bool v11; // cf
  char *v12; // r3
  size_t v13; // r6
  int v14; // r3
  int v16; // r10
  int v17; // r0
  size_t v18; // r6
  size_t v19; // r9
  void *v20; // r0
  int v21; // r6
  unsigned int v22; // r0
  int v23; // r0
  signed int v24; // r5
  int v25; // r11
  int v26; // r0
  char *v27; // r3
  int v28; // r10
  _BYTE **v29; // r3
  const char *v30; // r6
  size_t v31; // r7
  int v32; // r3
  int v33; // r3
  _BYTE **ptr; // [sp+Ch] [bp-180h]
  _DWORD *v38; // [sp+1Ch] [bp-170h]
  int v39; // [sp+20h] [bp-16Ch] BYREF
  int v40; // [sp+24h] [bp-168h] BYREF
  _BYTE v41[96]; // [sp+28h] [bp-164h] BYREF
  char v42[9]; // [sp+88h] [bp-104h] BYREF
  char v43[2]; // [sp+91h] [bp-FBh] BYREF
  char v44[249]; // [sp+93h] [bp-F9h] BYREF

  v40 = 0;
  v6 = (void **)BUF_MEM_new();
  v7 = BUF_MEM_new();
  v8 = BUF_MEM_new();
  v9 = v6 == nullptr;
  if ( v6 )
  {
    v9 = v7 == nullptr;
  }

  ptr = (_BYTE **)v8;
  if ( v9 || !v8 )
  {
    BUF_MEM_free(v6);
    BUF_MEM_free(v7);
    BUF_MEM_free(ptr);
    ERR_put_error(9, 109, 65, (int)"pem_lib.c", 692);
    return 0;
  }

  v44[243] = 0;
  while ( 1 )
  {
    v10 = BIO_gets(a1, (int)v42, 254);
    if ( v10 <= 0 )
    {
      ERR_put_error(9, 109, 108, (int)"pem_lib.c", 701);
      goto LABEL_x9E8;
    }

    do
    {
      if ( (unsigned __int8)v42[v10] > 32u )
      {
        break;
      }

      v11 = v10-- != 0;
    }
    while ( v11 );

    v12 = &v42[v10];
    v12[1] = 10;
    v12[2] = 0;
    if ( !sub_4B5A4(v42, "-----BEGIN ", 11u) )
    {
      v13 = sub_4B2A4(v44);
      if ( !sub_4B5A4(&v42[v13 + 5], "-----\n", 6u) )
      {
        break;
      }
    }
  }

  if ( !BUF_MEM_grow((unsigned int *)v6, v13 + 9) )
  {
    v14 = 716;
    goto LABEL_x9DA;
  }

  sub_4B2D8(v6[1], v44, v13 - 6);
  *((char *)v6[1] + v13 - 6) = 0;
  if ( !BUF_MEM_grow(v7, 256u) )
  {
    v14 = 726;

LABEL_x9DA:
    ERR_put_error(9, 109, 65, (int)"pem_lib.c", v14);

LABEL_x9E8:
    BUF_MEM_free(v6);
    BUF_MEM_free(v7);
    BUF_MEM_free(ptr);
    return 0;
  }

  v16 = 0;
  *(_BYTE *)v7[1] = 0;
  while ( 2 )
  {
    v17 = BIO_gets(a1, (int)v42, 254);
    if ( v17 <= 0 )
    {
      goto LABEL_xAE2;
    }

    do
    {
      if ( (unsigned __int8)v42[v17] > 32u )
      {
        break;
      }

      v11 = v17-- != 0;
    }
    while ( v11 );

    v18 = v17 + 2;
    v42[v17 + 1] = 10;
    v42[v17 + 2] = 0;
    if ( v42[0] == 10 )
    {
LABEL_xAE2:
      v21 = 0;
      goto LABEL_xAE4;
    }

    v19 = v16 + v18;
    if ( !BUF_MEM_grow(v7, v16 + v18 + 9) )
    {
      v14 = 743;
      goto LABEL_x9DA;
    }

    if ( sub_4B5A4(v42, "-----END ", 9u) )
    {
      v20 = (void *)(v7[1] + v16);
      v16 += v18;
      sub_4B2D8(v20, v42, v18);
      *(_BYTE *)(v7[1] + v19) = 0;
      continue;
    }

    break;
  }

  v21 = 1;

LABEL_xAE4:
  v40 = 0;
  v22 = BUF_MEM_grow((unsigned int *)ptr, 1024u);
  v14 = 757;
  if ( !v22 )
  {
    goto LABEL_x9DA;
  }

  *ptr[1] = 0;
  if ( v21 )
  {
    v40 = v16;
    v28 = sub_4B5A4(v42, "-----END ", 9u);
    v29 = (_BYTE **)v7;
    v7 = ptr;
    ptr = v29;
  }
  else
  {
    v38 = v7;
    while ( 2 )
    {
      v23 = BIO_gets(a1, (int)v42, 254);
      if ( v23 <= 0 )
      {
        v7 = v38;
        goto LABEL_xCE8;
      }

      while ( (unsigned __int8)v42[v23] <= 32u )
      {
        v11 = v23-- != 0;
        if ( !v11 )
        {
          strcpy(v42, "\n");
          if ( sub_4B5A4(v42, "-----END ", 9u) )
          {
            v24 = 1;
            v25 = 1;
            goto LABEL_xB4A;
          }

LABEL_xCFE:
          v30 = (const char *)v6[1];
          v7 = v38;
          v31 = sub_4B2A4(v30);
          goto LABEL_xC30;
        }
      }

      v24 = v23 + 2;
      v42[v23 + 1] = 10;
      v42[v23 + 2] = 0;
      if ( v23 == 63 )
      {
        if ( !sub_4B5A4(v42, "-----END ", 9u) )
        {
          goto LABEL_xCFE;
        }

        v25 = 0;
      }
      else
      {
        if ( !sub_4B5A4(v42, "-----END ", 9u) )
        {
          goto LABEL_xCFE;
        }

        if ( v24 > 65 )
        {
          v7 = v38;
          goto LABEL_xCC8;
        }

        v25 = 1;
      }

LABEL_xB4A:
      if ( !BUF_MEM_grow_clean((unsigned int *)ptr, v24 + v40 + 9) )
      {
        v7 = v38;
        v14 = 779;
        goto LABEL_x9DA;
      }

      sub_4B2D8(&ptr[1][v40], v42, v24);
      ptr[1][v40 + v24] = 0;
      v40 += v24;
      if ( !v25 )
      {
        continue;
      }

      break;
    }

    v7 = v38;
    v42[0] = 0;
    v26 = BIO_gets(a1, (int)v42, 254);
    if ( v26 > 0 )
    {
      do
      {
        if ( (unsigned __int8)v42[v26] > 32u )
        {
          break;
        }

        v11 = v26-- != 0;
      }
      while ( v11 );

      v27 = &v42[v26];
      v27[1] = 10;
      v27[2] = 0;
      v28 = sub_4B5A4(v42, "-----END ", 9u);
    }
    else
    {
LABEL_xCE8:
      v28 = sub_4B5A4(v42, "-----END ", 9u);
    }
  }

  v30 = (const char *)v6[1];
  v31 = sub_4B2A4(v30);
  if ( v28 )
  {
LABEL_xCC8:
    ERR_put_error(9, 109, 102, (int)"pem_lib.c", 809);
    goto LABEL_x9E8;
  }

LABEL_xC30:
  if ( sub_4B5A4(v30, v43, v31) || sub_4B5A4(&v42[v31 + 9], "-----\n", 6u) )
  {
    goto LABEL_xCC8;
  }

  EVP_DecodeInit(v41);
  if ( EVP_DecodeUpdate(v41, ptr[1], &v40, ptr[1], v40) < 0 )
  {
    v32 = 818;
    goto LABEL_xD12;
  }

  if ( EVP_DecodeFinal(v41, &ptr[1][v40], &v39) < 0 )
  {
    v32 = 823;

LABEL_xD12:
    ERR_put_error(9, 109, 100, (int)"pem_lib.c", v32);
    goto LABEL_x9E8;
  }

  v33 = v40 + v39;
  v40 = v33;
  if ( !v33 )
  {
    goto LABEL_x9E8;
  }

  *a2 = v6[1];
  *a3 = v7[1];
  *a4 = ptr[1];
  *a5 = v33;
  CRYPTO_free(v6);
  CRYPTO_free(v7);
  CRYPTO_free(ptr);
  return 1;
}
