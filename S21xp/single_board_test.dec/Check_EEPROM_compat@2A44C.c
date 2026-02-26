bool __cdecl Check_EEPROM_compat(uint32_t EEPROM_length)
{
  int oldState; // [sp+8h] [bp+8h] BYREF
  bool res; // [sp+Fh] [bp+Fh]

  pthread_setcancelstate(1, &oldState);
  res = Check_EEPROM(EEPROM_length);
  pthread_setcancelstate(oldState, nullptr);
  return res;
}
