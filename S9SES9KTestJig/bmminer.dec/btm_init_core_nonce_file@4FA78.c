void __cdecl btm_init_core_nonce_file(unsigned int num)
{
  char tmp[100]; // [sp+Ch] [bp+Ch] BYREF

  memset(tmp, 0, sizeof(tmp));
  snprintf(tmp, 100u, "/tmp/core_nonce[%d].txt", num);
  fd_core = fopen(tmp, "w");
  if ( fd_core )
  {
    fclose(fd_core);
  }
}
