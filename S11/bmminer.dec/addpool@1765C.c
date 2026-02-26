void __fastcall addpool(unsigned int *a1, int a2, char *a3, int a4)
{
  char *v7; // r8
  int *v8; // r7
  char *v9; // r4
  char *v10; // [sp+Ch] [bp-Ch] BYREF
  int v11; // [sp+10h] [bp-8h] BYREF
  int v12; // [sp+14h] [bp-4h] BYREF

  if ( a3 && *a3 )
  {
    if ( pooldetails((unsigned __int8 *)a3, &v10, &v11, &v12) )
    {
      v8 = (int *)add_pool();
      detect_stratum(v8, v10);
      add_pool_details(v8, 1, v10, v11, v12);
      v9 = (char *)escape_string(v10, a4);
      message(a1, 55, *v8, (int)v9, a4);
      if ( v9 != v10 )
      {
        free(v9);
      }
    }
    else
    {
      v7 = (char *)escape_string(a3, a4);
      message(a1, 53, 0, (int)v7, a4);
      if ( a3 != v7 )
      {
        free(v7);
      }
    }
  }
  else
  {
    message(a1, 52, 0, 0, a4);
  }
}
