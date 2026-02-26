FILE *__fastcall save_power_working_iic_date(char a1)
{
  FILE *result; // r0
  FILE *v3; // r4
  _BYTE v4[4]; // [sp+4h] [bp-8h] BYREF

  result = fopen("/config/vol_iic_data", "wb+");
  if ( result )
  {
    v3 = result;
    fseek(result, 0, 0);
    v4[0] = a1;
    fwrite(v4, 1u, 1u, v3);
    return (FILE *)fclose(v3);
  }

  return result;
}
