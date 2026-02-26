void load_temp_cutoffs()
{
  char tmp42[2048]; // [sp+0h] [bp-814h] BYREF
  char *nextptr; // [sp+800h] [bp-14h]
  int device; // [sp+804h] [bp-10h]
  int val; // [sp+808h] [bp-Ch]
  int i; // [sp+80Ch] [bp-8h]

  val = 0;
  device = 0;
  if ( temp_cutoff_str )
  {
    device = 0;
    for ( nextptr = strtok(temp_cutoff_str, ","); nextptr; nextptr = strtok(nullptr, ",") )
    {
      if ( device >= total_devices )
      {
        strcpy(tmp42, "Too many values passed to set temp cutoff");
        applog(3, tmp42, 1);
        quit(1);
      }

      val = atoi(nextptr);
      if ( (unsigned int)val > 200 )
      {
        strcpy(tmp42, "Invalid value passed to set temp cutoff");
        applog(3, tmp42, 1);
        quit(1);
      }

      rd_lock_0(&devices_lock, "cgminer.c", "load_temp_cutoffs", 1314);
      devices[device]->cutofftemp = val;
      rd_unlock_0(&devices_lock, "cgminer.c", "load_temp_cutoffs", 1316);
      ++device;
    }

    if ( device <= 1 )
    {
      rd_lock_0(&devices_lock, "cgminer.c", "load_temp_cutoffs", 1337);
      for ( i = device; i < total_devices; ++i )
      {
        devices[i]->cutofftemp = val;
      }

      rd_unlock_0(&devices_lock, "cgminer.c", "load_temp_cutoffs", 1343);
    }
  }
  else
  {
    rd_lock_0(&devices_lock, "cgminer.c", "load_temp_cutoffs", 1321);
    for ( i = device; i < total_devices; ++i )
    {
      if ( !devices[i]->cutofftemp )
      {
        devices[i]->cutofftemp = 95;
      }
    }

    rd_unlock_0(&devices_lock, "cgminer.c", "load_temp_cutoffs", 1330);
  }
}
