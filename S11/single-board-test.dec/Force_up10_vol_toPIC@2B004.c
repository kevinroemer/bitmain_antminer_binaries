void __fastcall Force_up10_vol_toPIC(int a1)
{
  FILE *stream; // [sp+1Ch] [bp+Ch]
  int v3; // [sp+20h] [bp+10h]
  unsigned __int8 PICvoltageFromValue; // [sp+27h] [bp+17h]

  chain_vol_value[a1] += 10;
  ++chain_vol_added[a1];
  PICvoltageFromValue = getPICvoltageFromValue(chain_vol_value[a1]);
  v3 = chain_vol_value[a1];
  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(
        stream,
        "%s:%d: Force_up10_vol_toPIC fix hash_voltage pic value = %d [%d] of Chain[%d], voladded=%d\n",
        "main.c",
        4334,
        PICvoltageFromValue,
        v3,
        a1,
        chain_vol_added[a1]);
    }

    fclose(stream);
  }

  set_pic_voltage();
}
