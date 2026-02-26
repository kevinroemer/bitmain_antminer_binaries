int __fastcall gost_cipher_init(_DWORD *a1, unsigned __int8 *a2, const void *a3)
{
  int *v6; // r7
  const void *v7; // r6
  size_t v8; // r0
  size_t v9; // r0
  char *gost_engine_param; // r0
  int v12; // r2
  int *v13; // r12
  char *v14; // r1
  int v15; // r3
  char *v16; // r0
  int *v17; // r3

  v6 = (int *)a1[24];
  if ( a1[21] )
  {
    goto LABEL_x4AE;
  }

  gost_engine_param = (char *)get_gost_engine_param(0);
  if ( gost_engine_param && *gost_engine_param )
  {
    v16 = OBJ_txt2nid(gost_engine_param);
    if ( v16 )
    {
      v17 = &gost_cipher_list;
      v14 = (char *)off_19E51C;
      if ( off_19E51C )
      {
        v12 = gost_cipher_list;
        if ( v16 == (char *)gost_cipher_list )
        {
          v13 = &gost_cipher_list;
          goto LABEL_x4FE;
        }

        while ( 1 )
        {
          v14 = (char *)v17[4];
          v13 = v17 + 3;
          if ( !v14 )
          {
            break;
          }

          v12 = v17[3];
          v17 += 3;
          if ( v16 == (char *)v12 )
          {
            if ( !v13 )
            {
              return 0;
            }

            goto LABEL_x4FE;
          }
        }
      }

      ERR_GOST_error(103, 106, (int)"gost_crypt.c", 160);
    }
    else
    {
      ERR_GOST_error(103, 107, (int)"gost_crypt.c", 151);
    }

    return 0;
  }

  v12 = dword_19E524;
  v13 = &dword_19E524;
  v14 = off_19E528;

LABEL_x4FE:
  v15 = v13[2];
  v6[1] = 0;
  *v6 = v12;
  v6[2] = v15;
  gost_init(v6 + 3, v14);
  a1[21] = a1[24];

LABEL_x4AE:
  if ( a2 )
  {
    gost_key(v6 + 3, a2);
  }

  v7 = a1 + 4;
  if ( a3 )
  {
    v7 = a1 + 4;
    v8 = EVP_CIPHER_CTX_iv_length((int)a1);
    memcpy(a1 + 4, a3, v8);
  }

  v9 = EVP_CIPHER_CTX_iv_length((int)a1);
  memcpy(a1 + 8, v7, v9);
  return 1;
}
