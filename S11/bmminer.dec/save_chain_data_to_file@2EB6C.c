FILE *__fastcall save_chain_data_to_file(FILE *result, const void *a2, size_t a3)
{
  FILE *v3; // r5
  FILE *v6; // r5
  char v7[200]; // [sp+0h] [bp-C8h] BYREF

  if ( a2 )
  {
    v3 = result;
    memset(v7, 0, sizeof(v7));
    sprintf(v7, "/config/hashBoardData_chain%d", v3);
    result = fopen(v7, "wb+");
    v6 = result;
    if ( result )
    {
      fwrite(a2, a3, 1u, result);
      return (FILE *)fclose(v6);
    }
  }

  return result;
}
