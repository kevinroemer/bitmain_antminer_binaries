int __cdecl freq_tuning_get_work_for_one_core(FILE **fp, int asic, int core, int count)
{
  uint32_t v5; // r0
  char str[1024]; // [sp+14h] [bp-410h] BYREF
  freq_tuning_work *new_work; // [sp+414h] [bp-10h]
  char *temp; // [sp+418h] [bp-Ch]
  uint32_t subid; // [sp+41Ch] [bp-8h]

  memset(str, 0, sizeof(str));
  subid = 0;
  do
  {
    if ( !fgets(str, 1023, *fp) )
    {
      break;
    }

    if ( subid < count )
    {
      new_work = &g_works[asic][count * core + subid];
      temp = strstr(str, "nonce");
      if ( !temp )
      {
        return subid;
      }

      for ( temp += 5; *temp == 32; ++temp )
      {
        ;
      }

      s2hex((unsigned __int8 *)&new_work->nonce, (const unsigned __int8 *)temp, 8);
      v5 = htonl(new_work->nonce);
      new_work->nonce = v5;
      temp = strstr(str, "midstate");
      if ( !temp )
      {
        return subid;
      }

      for ( temp += 8; *temp == 32; ++temp )
      {
        ;
      }

      s2hex(new_work->midstate, (const unsigned __int8 *)temp, 64);
      temp = strstr(str, "data");
      if ( !temp )
      {
        return subid;
      }

      for ( temp += 4; *temp == 32; ++temp )
      {
        ;
      }

      s2hex(new_work->data, (const unsigned __int8 *)temp, 24);
      new_work->id = subid++;
    }
  }
  while ( subid < count );

  return subid;
}
