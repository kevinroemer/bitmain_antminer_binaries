int __fastcall ERR_unload_strings(int result, int *a2)
{
  int v2; // r3
  int v3; // r6
  int *v4; // r4
  int v5; // t1
  int v6; // r2
  int v7; // t1

  v2 = *a2;
  if ( *a2 )
  {
    v3 = result << 24;
    v4 = a2;
    if ( result )
    {
      do
      {
        v6 = err_fns;
        *v4 = v2 | v3;
        result = (*(int (__fastcall **)(int *))(v6 + 16))(v4);
        v7 = v4[2];
        v4 += 2;
        v2 = v7;
      }
      while ( v7 );
    }
    else
    {
      do
      {
        result = (*(int (__fastcall **)(int *))(err_fns + 16))(v4);
        v5 = v4[2];
        v4 += 2;
      }
      while ( v5 );
    }
  }

  return result;
}
