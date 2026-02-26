int __fastcall asn1_bio_ctrl(int a1, int a2, int a3, int *a4)
{
  int *v5; // r4
  int result; // r0
  int v9; // r3
  int v10; // r3
  int v11; // r3
  int v12; // r2
  int v13; // r3
  int v14; // r2
  int v15; // r3
  int (*v16)(void); // r12
  int v17; // r2
  void (__fastcall *v18)(int, int *, int *, int *); // r8
  int i; // r1
  bool v20; // zf

  v5 = *(int **)(a1 + 32);
  if ( !v5 )
  {
    return 0;
  }

  if ( a2 == 151 )
  {
    v12 = *a4;
    v13 = a4[1];
    v5[10] = v12;
    v5[11] = v13;
    return 1;
  }

  if ( a2 > 151 )
  {
    if ( a2 == 153 )
    {
      v5[15] = (int)a4;
      return 1;
    }

    if ( a2 < 153 )
    {
      v11 = v5[11];
      *a4 = v5[10];
      a4[1] = v11;
      return 1;
    }

    if ( a2 == 154 )
    {
      *a4 = v5[15];
      return 1;
    }

    goto LABEL_xBFF8;
  }

  if ( a2 == 149 )
  {
    v14 = *a4;
    v15 = a4[1];
    v5[8] = v14;
    v5[9] = v15;
    return 1;
  }

  if ( a2 > 149 )
  {
    v9 = v5[9];
    *a4 = v5[8];
    a4[1] = v9;
    return 1;
  }

  if ( a2 != 11 )
  {
LABEL_xBFF8:
    result = *(_DWORD *)(a1 + 36);
    if ( result )
    {
      return BIO_ctrl(result, a2, a3, (int)a4);
    }

    return result;
  }

  if ( !*(_DWORD *)(a1 + 36) )
  {
    return 0;
  }

  v10 = *v5;
  if ( *v5 == 2 )
  {
    v16 = (int (*)(void))v5[10];
    if ( v16 && !v16() )
    {
      goto LABEL_xC034;
    }

    if ( v5[13] <= 0 )
    {
      v10 = 6;
    }
    else
    {
      v10 = 5;
    }

    *v5 = v10;
  }

  if ( v10 != 5 )
  {
    if ( v10 == 6 )
    {
      return BIO_ctrl(*(_DWORD *)(a1 + 36), 11, a3, (int)a4);
    }

    goto LABEL_xC034;
  }

  v17 = v5[13];
  v18 = (void (__fastcall *)(int, int *, int *, int *))v5[11];
  if ( v17 <= 0 )
  {
LABEL_xC034:
    BIO_clear_flags(a1, 15);
    return 0;
  }

  for ( i = v5[14]; ; v5[14] = i )
  {
    result = BIO_write(*(_DWORD *)(a1 + 36), v5[12] + i, v17);
    if ( result <= 0 )
    {
      break;
    }

    v17 = v5[13] - result;
    v20 = v5[13] == result;
    v5[13] = v17;
    if ( v17 < 0 || v20 )
    {
      if ( v18 )
      {
        v18(a1, v5 + 12, v5 + 13, v5 + 15);
      }

      *v5 = 6;
      v5[14] = 0;
      return BIO_ctrl(*(_DWORD *)(a1 + 36), 11, a3, (int)a4);
    }

    i = result + v5[14];
  }

  return result;
}
