int __fastcall highest_voltage_open_core_all_chain(int result)
{
  int v1; // [sp+4h] [bp+4h]
  int i; // [sp+Ch] [bp+Ch]

  v1 = result;
  for ( i = 0; i <= 15; ++i )
  {
    result = is_S9_Hydro(result);
    if ( result )
    {
      if ( *((_DWORD *)&cgpu + i + 640568) )
      {
        result = get_board_index_S9_Hydro(i, nullptr);
        if ( !*(_BYTE *)(v1 + result + 361864) )
        {
          goto LABEL_x24A;
        }
      }
    }

    else if ( *((_DWORD *)&cgpu + i + 640568) && !*(_BYTE *)(i + v1 + 361864) )
    {
LABEL_x24A:
      result = highest_voltage_open_core_on_chain(i, *(_DWORD *)(v1 + 4 * (i + 86018)));
      continue;
    }
  }

  return result;
}
