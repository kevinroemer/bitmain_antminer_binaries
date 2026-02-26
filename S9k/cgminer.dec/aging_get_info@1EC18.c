void aging_get_info()
{
  FILE *fd; // [sp+4h] [bp+4h]

  fd = fopen(aging_file, "rb");
  if ( fd )
  {
    fread(&aging_info, 1u, 39360u, fd);
  }
  else
  {
    memset(&aging_info, 0, sizeof(aging_info));
    aging_info.is_aging_finished = 1;
  }

  aging_info.is_aging_finished = 1;
  if ( fd )
  {
    fclose(fd);
  }
}
