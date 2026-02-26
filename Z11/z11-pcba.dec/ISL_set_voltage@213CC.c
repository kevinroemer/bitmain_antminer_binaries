int __fastcall ISL_set_voltage(unsigned __int8 a1, unsigned __int8 a2, unsigned __int8 a3, unsigned __int16 a4)
{
  unsigned __int16 v9; // [sp+Ch] [bp+Ch] BYREF
  unsigned __int8 v10; // [sp+Eh] [bp+Eh]
  unsigned __int8 v11; // [sp+Fh] [bp+Fh]

  puts("begin to read voltage");
  ISL_page_enable(a1, a2, a3, 0);
  usleep(100000u);
  usleep(100000u);
  ISL_set_vout_command(a1, a2, a3, a4);
  usleep(100000u);
  usleep(100000u);
  puts("end to read voltage");
  v11 = 0;
  v10 = 5;
  v9 = 0;
  do
  {
    usleep(100000u);
    ISL_get_voltage(a1, a2, a3, &v9);
    ++v11;
  }
  while ( v11 <= (unsigned int)v10 && !v9 );

  printf("--- ISL_get_voltage, Voltage: 0.%03d V\n\n", v9);
  return v9;
}
