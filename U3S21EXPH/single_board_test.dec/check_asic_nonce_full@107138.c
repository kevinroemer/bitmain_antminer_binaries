bool __cdecl check_asic_nonce_full(int *times)
{
  uint32_t i; // [sp+Ch] [bp+Ch]

  for ( i = 112; ; ++i )
  {
    if ( Local_Config_Information->Hash_Board.Big_Core_Num <= i )
    {
      return 1;
    }

    if ( !g_asic_unique_nonce[i].count )
    {
      break;
    }
  }

  *times = ++g_asic_unique_nonce[i].times;
  if ( g_asic_unique_nonce[i].times > 100 )
  {
    g_asic_unique_nonce[i].times = 0;
  }

  return 0;
}
