void clear_cache_file()
{
  char full_name[128]; // [sp+8h] [bp+0h] BYREF
  dirent *ent; // [sp+88h] [bp+80h]
  DIR *dir; // [sp+8Ch] [bp+84h]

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
      }
    }

    closedir(dir);
  }
}
