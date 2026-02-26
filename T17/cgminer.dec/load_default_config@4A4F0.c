void load_default_config()
{
  cnfbuf = (char *)cgmalloc(4096u, "cgminer.c", "load_default_config", 2120);
  default_save_file(cnfbuf);
  if ( access(cnfbuf, 4) )
  {
    free(cnfbuf);
    cnfbuf = nullptr;
  }
  else
  {
    load_config(cnfbuf, nullptr);
  }
}
