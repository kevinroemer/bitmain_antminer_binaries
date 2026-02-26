int __fastcall asccount(int a1, int a2, int a3, int a4)
{
  int v6; // r5
  char **v7; // r0
  int result; // r0
  char **v9; // r0
  int v10; // [sp+Ch] [bp-4h] BYREF

  v10 = 0;
  message((unsigned int *)a1, 104, 0, 0, a4);
  if ( a4 )
  {
    v6 = io_add((unsigned int *)a1, ",\"ASCS\":[");
    v7 = (char **)api_add_data_full(nullptr, "Count", 6, (const char *)&v10, 0);
    result = print_data((unsigned int *)a1, v7, 1, 0);
    if ( v6 )
    {
      *(_BYTE *)(a1 + 13) = 1;
    }
  }
  else
  {
    io_add((unsigned int *)a1, "ASCS,");
    v9 = (char **)api_add_data_full(nullptr, "Count", 6, (const char *)&v10, 0);
    return print_data((unsigned int *)a1, v9, 0, 0);
  }

  return result;
}
