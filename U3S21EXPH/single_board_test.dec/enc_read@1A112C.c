size_t __fastcall enc_read(_DWORD *a1, char *a2, int a3)
{
  char *v3; // r5
  int v6; // r11
  int v7; // r3
  size_t v8; // r9
  int v9; // r2
  size_t v10; // r3
  bool v11; // zf
  void *v12; // r0
  signed int v13; // r0
  signed int v14; // r3
  signed int v16; // [sp+Ch] [bp-8h]
  size_t v17; // [sp+Ch] [bp-8h]

  v3 = a2;
  if ( !a2 )
  {
    return 0;
  }

  v6 = a1[8];
  if ( !v6 )
  {
    return 0;
  }

  if ( !a1[9] )
  {
    return 0;
  }

  v7 = *(_DWORD *)v6;
  if ( *(int *)v6 > 0 )
  {
    v9 = *(_DWORD *)(v6 + 4);
    v8 = v7 - v9;
    if ( a3 < v7 - v9 )
    {
      v8 = a3;
    }

    a3 -= v8;
    sub_4B2D8(a2, (const void *)(v9 + 160 + v6), v8);
    v3 += v8;
    v10 = *(_DWORD *)(v6 + 4) + v8;
    v11 = v10 == *(_DWORD *)v6;
    *(_DWORD *)(v6 + 4) = v10;
    if ( v11 )
    {
      *(_DWORD *)v6 = 0;
      *(_DWORD *)(v6 + 4) = 0;
    }
  }
  else
  {
    v8 = 0;
  }

  if ( a3 <= 0 || *(int *)(v6 + 8) <= 0 )
  {
LABEL_x252:
    BIO_clear_flags((int)a1, 15);
    BIO_copy_next_retry(a1);
    if ( !v8 )
    {
      return *(_DWORD *)(v6 + 8);
    }

    return v8;
  }

  while ( 1 )
  {
    v13 = BIO_read((_DWORD *)a1[9], v6 + 224, 4096);
    if ( v13 <= 0 )
    {
      break;
    }

    EVP_CipherUpdate((_DWORD *)(v6 + 20), (void *)(v6 + 160), (int *)v6, (char *)(v6 + 224), v13);
    v14 = *(_DWORD *)v6;
    *(_DWORD *)(v6 + 8) = 1;
    if ( v14 )
    {
      goto LABEL_x20E;
    }

LABEL_x1D4:
    if ( a3 <= 0 || *(int *)(v6 + 8) <= 0 )
    {
      goto LABEL_x252;
    }
  }

  v17 = v13;
  if ( !BIO_test_flags(a1[9], 8) )
  {
    *(_DWORD *)(v6 + 8) = v17;
    *(_DWORD *)(v6 + 16) = EVP_CipherFinal_ex((_DWORD *)(v6 + 20), (_DWORD *)(v6 + 160), (int *)v6);
    *(_DWORD *)(v6 + 4) = 0;
    v14 = *(_DWORD *)v6;

LABEL_x20E:
    if ( v14 <= a3 )
    {
      if ( v14 <= 0 )
      {
        goto LABEL_x252;
      }

      a3 -= v14;
    }
    else
    {
      v14 = a3;
      a3 = 0;
    }

    v12 = v3;
    v8 += v14;
    v3 += v14;
    v16 = v14;
    sub_4B2D8(v12, (const void *)(v6 + 160), v14);
    *(_DWORD *)(v6 + 4) = v16;
    goto LABEL_x1D4;
  }

  if ( !v8 )
  {
    v8 = v17;
    goto LABEL_x252;
  }

  BIO_clear_flags((int)a1, 15);
  BIO_copy_next_retry(a1);
  return v8;
}
