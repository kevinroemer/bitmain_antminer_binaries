int __cdecl calculate_core_number(unsigned int actual_core_number)
{
  unsigned int core_number; // [sp+Ch] [bp-8h]

  core_number = 1;
  if ( !actual_core_number )
  {
    return 0;
  }

  while ( actual_core_number > core_number )
  {
    core_number *= 2;
  }

  return core_number;
}
