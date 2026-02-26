int ERR_load_ERR_strings()
{
  int *v0; // r5
  int v1; // t1
  int *v2; // r5
  int v3; // t1
  int v4; // r3
  int *v5; // r5
  int v6; // r2
  int v7; // t1
  int result; // r0
  int v9; // r3
  int *v10; // r5
  int v11; // r2
  int v12; // t1

  if ( !err_fns )
  {
    CRYPTO_lock(9, 1, (int)"err.c", 295);
    if ( !err_fns )
    {
      err_fns = (int)&err_defaults;
    }

    CRYPTO_lock(10, 1, (int)"err.c", 298);
  }

  v0 = &ERR_str_libraries;
  if ( ERR_str_libraries )
  {
    do
    {
      (*(void (__fastcall **)(int *))(err_fns + 12))(v0);
      v1 = v0[2];
      v0 += 2;
    }
    while ( v1 );
  }

  v2 = &ERR_str_reasons;
  if ( ERR_str_reasons )
  {
    do
    {
      (*(void (__fastcall **)(int *))(err_fns + 12))(v2);
      v3 = v2[2];
      v2 += 2;
    }
    while ( v3 );
  }

  v4 = ERR_str_functs;
  v5 = &ERR_str_functs;
  if ( ERR_str_functs )
  {
    do
    {
      v6 = err_fns;
      *v5 = v4 | 0x2000000;
      (*(void (__fastcall **)(int *))(v6 + 12))(v5);
      v7 = v5[2];
      v5 += 2;
      v4 = v7;
    }
    while ( v7 );
  }

  result = build_SYS_str_reasons();
  v9 = SYS_str_reasons[0];
  if ( SYS_str_reasons[0] )
  {
    v10 = SYS_str_reasons;
    do
    {
      v11 = err_fns;
      *v10 = v9 | 0x2000000;
      result = (*(int (__fastcall **)(int *))(v11 + 12))(v10);
      v12 = v10[2];
      v10 += 2;
      v9 = v12;
    }
    while ( v12 );
  }

  return result;
}
