int __fastcall RAND_DRBG_bytes(_DWORD *a1, int a2, unsigned int a3)
{
  int v4; // r0
  unsigned int additional_data; // r9
  unsigned int v8; // r4
  int v9; // r1
  int v10; // r4
  int v12; // [sp+Ch] [bp-8h] BYREF

  v4 = a1[7];
  v12 = 0;
  if ( !v4 )
  {
    v10 = a1[3];
    if ( !v10 )
    {
      return v10;
    }

    v4 = rand_pool_new(0, 0, 0, a1[15]);
    a1[7] = v4;
    if ( !v4 )
    {
      goto LABEL_x224;
    }
  }

  additional_data = rand_drbg_get_additional_data(v4, &v12);
  if ( a3 )
  {
    while ( 1 )
    {
      v8 = a1[9];
      v9 = a2;
      if ( v8 >= a3 )
      {
        v8 = a3;
      }

      a2 += v8;
      if ( !RAND_DRBG_generate(a1, v9, v8, 0, v12, additional_data) )
      {
        break;
      }

      a3 -= v8;
      if ( !a3 )
      {
        goto LABEL_x23A;
      }
    }

LABEL_x224:
    v10 = 0;
    goto LABEL_x226;
  }

LABEL_x23A:
  v10 = 1;

LABEL_x226:
  if ( v12 )
  {
    rand_drbg_cleanup_additional_data(a1[7]);
  }

  return v10;
}
