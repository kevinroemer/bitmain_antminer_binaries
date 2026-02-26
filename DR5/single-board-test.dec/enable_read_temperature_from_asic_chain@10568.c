int __fastcall enable_read_temperature_from_asic_chain(int result, char a2)
{
  if ( dword_336850 == 1722 )
  {
    return set_BM1722_asic_register(result, a2, 28, 0, (dword_3368E0 << 8) | 0x7006061);
  }

  if ( dword_336850 == 1725 )
  {
    return set_BM1725_asic_register(result, a2, 28, 0, (dword_3368E0 << 8) | 0x7006061);
  }

  return result;
}
