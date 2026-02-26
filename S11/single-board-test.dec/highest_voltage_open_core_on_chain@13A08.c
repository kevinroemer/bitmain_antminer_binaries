int __fastcall highest_voltage_open_core_on_chain(int a1, int a2)
{
  int PICvoltageFromValue; // r0
  int v3; // r0
  int result; // r0
  int v5; // r0
  FILE *stream; // [sp+14h] [bp+Ch]

  if ( !((int (*)(void))is_S9_Hydro)() )
  {
    PICvoltageFromValue = getPICvoltageFromValue(930);
    set_pic_voltage((unsigned __int8)a1, PICvoltageFromValue);
  }

  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: chain[%d] open core\n", "board_frq_tuning.c", 447, a1);
    }

    fclose(stream);
  }

  v3 = open_core_onChain(a1, 114, 114, 1);
  result = is_S9_Hydro(v3);
  if ( !result )
  {
    v5 = getPICvoltageFromValue(a2);
    return set_pic_voltage((unsigned __int8)a1, v5);
  }

  return result;
}
