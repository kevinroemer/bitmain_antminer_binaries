int *__fastcall BIO_dup_chain(int *result)
{
  int *v1; // r4
  int v2; // r10
  int v3; // r5
  _DWORD *v4; // r0
  int v5; // r8
  int v6; // r7
  int v7; // r6
  int v8; // r6
  int v9; // [sp+4h] [bp-8h]

  v1 = result;
  if ( result )
  {
    v2 = 0;
    v3 = 0;
    while ( 1 )
    {
      v4 = BIO_new(*v1);
      v5 = (int)v4;
      if ( !v4 )
      {
        break;
      }

      v6 = v1[3];
      v9 = v1[4];
      v7 = v1[5];
      v4[2] = v1[2];
      v4[5] = v7;
      v4[6] = v1[6];
      v4[8] = v1[8];
      v8 = v1[1];
      v4[3] = v6;
      v4[1] = v8;
      v4[4] = v9;
      if ( !BIO_ctrl((int)v1, 12, 0, (int)v4) || !CRYPTO_dup_ex_data(12, v5 + 72, v1 + 18) )
      {
        BIO_free(v5);
        break;
      }

      if ( v3 )
      {
        BIO_push(v2, v5);
        v1 = (int *)v1[10];
        v2 = v5;
        if ( !v1 )
        {
          return (int *)v3;
        }
      }
      else
      {
        v1 = (int *)v1[10];
        v3 = v5;
        v2 = v5;
        if ( !v1 )
        {
          return (int *)v3;
        }
      }
    }

    BIO_free_all(v3);
    return nullptr;
  }

  return result;
}
