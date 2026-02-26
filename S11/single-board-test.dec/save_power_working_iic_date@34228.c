FILE *__fastcall save_power_working_iic_date(char a1)
{
  FILE *result; // r0
  _BYTE ptr[4]; // [sp+8h] [bp+8h] BYREF
  FILE *stream; // [sp+Ch] [bp+Ch]

  result = fopen("/config/vol_iic_data", "wb+");
  stream = result;
  if ( result )
  {
    fseek(stream, 0, 0);
    ptr[0] = a1;
    fwrite(ptr, 1u, 1u, stream);
    return (FILE *)fclose(stream);
  }

  return result;
}
