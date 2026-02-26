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
      ent = sub_4B620(dir);
      if ( !ent )
      {
        break;
      }

      if ( sub_4B3D4(ent->d_name, ".lz4") || sub_4B3D4(ent->d_name, ".64") )
      {
        sub_4B58C(full_name, 128u, "%s%s");
        sub_4B438(full_name);
        sub_4B2B0(full_name);
        sub_4B58C(tmp42, 2048u, "remove file:%s\n");
        applog(5, tmp42, 0);
      }
    }

    sub_4B414(dir);
  }
}
