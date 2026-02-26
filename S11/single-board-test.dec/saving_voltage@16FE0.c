int __fastcall saving_voltage(int result)
{
  int v1; // r2
  int v2; // [sp+Ch] [bp+4h]
  _BYTE v3[4]; // [sp+10h] [bp+8h] BYREF
  int v4; // [sp+14h] [bp+Ch] BYREF
  FILE *stream; // [sp+18h] [bp+10h]
  int i; // [sp+1Ch] [bp+14h]

  v2 = result;
  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) )
    {
      result = is_S9_Hydro(result);
      if ( !result || (result = get_board_index_S9_Hydro(i, nullptr), result == i) )
      {
        if ( is_S9_Hydro(result) )
        {
          getPICChainIndexOffset(i, &v4, v3);
          v1 = *(_DWORD *)(v2 + 4 * (i + 86018));
          result = (unsigned __int8)((char)v1 / 5);
          *((_BYTE *)&unk_1A3FBBD + 128 * v4) = (char)v1 / 5;
          if ( (unsigned int)log_level > 3 )
          {
            stream = fopen(log_file, "a+");
            if ( stream )
            {
              fprintf(
                stream,
                "%s:%d: chain index: %d, chain_pic_buf[board_index][1]: %x\n",
                "board_frq_tuning.c",
                1546,
                v4,
                *((unsigned __int8 *)&unk_1A3FBBD + 128 * v4));
            }

            result = fclose(stream);
          }
        }
        else
        {
          result = is_S9i();
          if ( result )
          {
            chain_vol_value[i] = *(_DWORD *)(v2 + 4 * (i + 86018));
          }

          else if ( *(_BYTE *)(v2 + 361944) )
          {
            result = (unsigned __int8)((char)*(_DWORD *)(v2 + 4 * (i + 86018)) / 5);
            *(_BYTE *)((i << 7) + 27524028 + *(_DWORD *)v2 + 6) = result;
          }
          else
          {
            *((_BYTE *)&unk_1A3FBBD + 128 * i) = (char)*(_DWORD *)(v2 + 4 * (i + 86018)) / 5;
          }
        }
      }
    }
  }

  return result;
}
