signed int __fastcall enc_read(int a1, char *a2, int a3)
{
  char *v4; // r7
  int *data; // r4
  int v6; // r0
  bool v7; // zf
  _BOOL4 v8; // r5
  signed int v9; // r8
  int v10; // r1
  char *v11; // r1
  int v12; // r3
  int v13; // r3
  char *v14; // r3
  char *v15; // r5
  signed int v16; // r5
  int v17; // r3
  signed int v18; // r2
  signed int v19; // r3
  int v21; // r0
  signed int v22; // r5
  void *v23; // r0
  int v24; // r0
  int v25; // r10
  signed int v26; // r2
  int v28; // [sp+Ch] [bp-18h]
  int v29; // [sp+14h] [bp-10h]
  int v30; // [sp+1Ch] [bp-8h] BYREF

  if ( !a2 )
  {
    return 0;
  }

  v4 = a2;
  data = (int *)BIO_get_data(a1);
  v6 = BIO_next(a1);
  v7 = v6 == 0;
  if ( v6 )
  {
    v7 = data == nullptr;
  }

  v29 = v6;
  v8 = v7;
  if ( v7 )
  {
    return 0;
  }

  if ( *data > 0 )
  {
    v10 = data[1];
    v9 = *data - v10;
    v11 = (char *)data + v10 + 32;
    if ( v9 >= a3 )
    {
      v9 = a3;
    }

    a3 -= v9;
    memcpy(v4, v11, v9);
    v4 += v9;
    v12 = data[1] + v9;
    v7 = v12 == *data;
    data[1] = v12;
    if ( v7 )
    {
      *data = v8;
      data[1] = v8;
    }
  }
  else
  {
    v9 = v8;
  }

  v13 = EVP_CIPHER_CTX_block_size(data[5]);
  if ( v13 == 1 )
  {
    v13 = 0;
  }

  v28 = v13;
  if ( a3 <= 0 || data[2] <= 0 )
  {
    goto LABEL_xF7F6;
  }

  v14 = (char *)data[6];
  while ( 1 )
  {
    v15 = (char *)data[7];
    if ( v15 == v14 )
    {
      goto LABEL_xF872;
    }

    while ( 1 )
    {
      v16 = v15 - v14;
      if ( v16 <= 0 )
      {
        goto LABEL_xF822;
      }

      if ( a3 <= 256 )
      {
        break;
      }

      while ( 1 )
      {
        v25 = a3 - v28;
        v26 = a3 - v28;
        if ( a3 - v28 >= v16 )
        {
          v26 = v16;
        }

        if ( !EVP_CipherUpdate((_DWORD *)data[5], (int)v4, &v30, v14, v26) )
        {
          BIO_clear_flags(a1, 15);
          return 0;
        }

        v16 -= v25;
        v9 += v30;
        v4 += v30;
        a3 -= v30;
        if ( v16 > 0 )
        {
          v14 = (char *)(data[6] + v25);
          data[6] = (int)v14;
          goto LABEL_xF7CA;
        }

        data[6] = data[7];

LABEL_xF860:
        if ( a3 <= 0 || data[2] <= 0 )
        {
          goto LABEL_xF7F6;
        }

        v14 = (char *)data[6];
        v15 = (char *)data[7];
        if ( v15 != v14 )
        {
          break;
        }

LABEL_xF872:
        data[6] = (int)(data + 80);
        data[7] = (int)(data + 80);
        v24 = BIO_read(v29, (int)(data + 80), 4096);
        v16 = v24;
        if ( v24 <= 0 )
        {
LABEL_xF822:
          if ( !BIO_test_flags(v29, 8) )
          {
            data[2] = v16;
            v21 = EVP_CipherFinal_ex((_DWORD *)data[5], (unsigned int)(data + 8), data);
            v18 = *data;
            data[1] = 0;
            data[4] = v21;

LABEL_xF844:
            if ( v18 >= a3 )
            {
              v18 = a3;
            }

            v22 = v18;
            if ( v18 > 0 )
            {
              v23 = v4;
              v9 += v18;
              a3 -= v18;
              v4 += v18;
              memcpy(v23, data + 8, v18);
              data[1] = v22;
              goto LABEL_xF860;
            }

LABEL_xF7F6:
            BIO_clear_flags(a1, 15);
            BIO_copy_next_retry(a1);
            v19 = v9;
            if ( !v9 )
            {
              return data[2];
            }

            return v19;
          }

          if ( !v9 )
          {
            v9 = v16;
            goto LABEL_xF7F6;
          }

          BIO_clear_flags(a1, 15);
          BIO_copy_next_retry(a1);
          return v9;
        }

        v14 = (char *)data[6];
        data[7] += v24;
        if ( a3 <= 256 )
        {
          goto LABEL_xF7CA;
        }
      }
    }

LABEL_xF7CA:
    if ( v16 >= 256 )
    {
      v16 = 256;
    }

    if ( !EVP_CipherUpdate((_DWORD *)data[5], (int)(data + 8), data, v14, v16) )
    {
      break;
    }

    v17 = data[6];
    v18 = *data;
    data[2] = 1;
    v14 = (char *)(v17 + v16);
    data[6] = (int)v14;
    if ( v18 )
    {
      goto LABEL_xF844;
    }

    if ( a3 <= 0 )
    {
      goto LABEL_xF7F6;
    }
  }

  BIO_clear_flags(a1, 15);
  data[4] = 0;
  return 0;
}
