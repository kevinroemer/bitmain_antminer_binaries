void clear_cache_file()
{
  char full_name[128]; // [sp+8h] [bp+0h] BYREF
  char tmp42[2048]; // [sp+88h] [bp+80h] BYREF
  dirent *ent; // [sp+888h] [bp+880h]
  DIR *dir; // [sp+88Ch] [bp+884h]

  dir = opendir(LOG_DIR);
  if ( dir )
  {
    while ( 1 )
    {
      ent = readdir(dir);
      if ( !ent )
      {
        break;
      }

      if ( strstr(ent->d_name, ".lz4") || strstr(ent->d_name, ".64") )
      {
        snprintf(full_name, 128u, "%s%s", LOG_DIR, ent->d_name);
        remove(full_name);
        unlink(full_name);
        snprintf(tmp42, 2048u, "remove file:%s\n", full_name);
        applog(5, tmp42, 0);
      }
    }

    closedir(dir);
  }
}
