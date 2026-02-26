int __fastcall ERR_load_strings(int a1, int *a2)
{
  int *v4; // r5
  int v5; // t1
  int *v6; // r5
  int v7; // t1
  int v8; // r3
  int *v9; // r5
  int v10; // r2
  int v11; // t1
  int result; // r0
  int v13; // r3
  int *v14; // r5
  int v15; // r2
  int v16; // t1
  int v17; // r3
  int v18; // t1
  int v19; // r2
  int v20; // t1

  if ( !err_fns )
  {
    CRYPTO_lock(9, 1, (int)"err.c", 295);
    if ( !err_fns )
    {
      err_fns = (int)&err_defaults;
    }

    CRYPTO_lock(10, 1, (int)"err.c", 298);
  }

  v4 = &ERR_str_libraries;
  if ( ERR_str_libraries )
  {
    do
    {
      (*(void (__fastcall **)(int *))(err_fns + 12))(v4);
      v5 = v4[2];
      v4 += 2;
    }
    while ( v5 );
  }

  v6 = &ERR_str_reasons;
  if ( ERR_str_reasons )
  {
    do
    {
      (*(void (__fastcall **)(int *))(err_fns + 12))(v6);
      v7 = v6[2];
      v6 += 2;
    }
    while ( v7 );
  }

  v8 = ERR_str_functs;
  v9 = &ERR_str_functs;
  if ( ERR_str_functs )
  {
    do
    {
      v10 = err_fns;
      *v9 = v8 | 0x2000000;
      (*(void (__fastcall **)(int *))(v10 + 12))(v9);
      v11 = v9[2];
      v9 += 2;
      v8 = v11;
    }
    while ( v11 );
  }

  result = build_SYS_str_reasons();
  v13 = SYS_str_reasons[0];
  if ( SYS_str_reasons[0] )
  {
    v14 = SYS_str_reasons;
    do
    {
      v15 = err_fns;
      *v14 = v13 | 0x2000000;
      result = (*(int (__fastcall **)(int *))(v15 + 12))(v14);
      v16 = v14[2];
      v14 += 2;
      v13 = v16;
    }
    while ( v16 );
  }

  v17 = *a2;
  if ( *a2 )
  {
    if ( a1 )
    {
      do
      {
        v19 = err_fns;
        *a2 = v17 | (a1 << 24);
        result = (*(int (__fastcall **)(int *))(v19 + 12))(a2);
        v20 = a2[2];
        a2 += 2;
        v17 = v20;
      }
      while ( v20 );
    }
    else
    {
      do
      {
        result = (*(int (__fastcall **)(int *))(err_fns + 12))(a2);
        v18 = a2[2];
        a2 += 2;
      }
      while ( v18 );
    }
  }

  return result;
}
