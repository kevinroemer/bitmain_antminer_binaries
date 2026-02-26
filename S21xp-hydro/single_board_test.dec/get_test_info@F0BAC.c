void __cdecl get_test_info(char *log_name, test_info_t *test_info)
{
  char tmp42[2048]; // [sp+8h] [bp+8h] BYREF
  char split[4]; // [sp+808h] [bp+808h] BYREF
  char m_log_name[128]; // [sp+80Ch] [bp+80Ch] BYREF
  char *token; // [sp+88Ch] [bp+88Ch]

  memset(m_log_name, 0, sizeof(m_log_name));
  strncpy(m_log_name, log_name, 127u);
  strncpy(test_info->file_path, log_name, 127u);
  strcpy(split, "_");
  token = nullptr;
  for ( token = strtok(m_log_name, "_"); token && !strstr(token, LOG_PREFIX_LOCAL); token = strtok(nullptr, "_") )
  {
    ;
  }

  token = strtok(nullptr, "_");
  if ( token )
  {
    strncpy(test_info->test_type, token, 127u);
  }

  token = strtok(nullptr, "_");
  if ( token )
  {
    strncpy(test_info->miner_type, token, 127u);
  }

  token = strtok(nullptr, "_");
  if ( token )
  {
    strncpy(test_info->boardname, token, 127u);
  }

  token = strtok(nullptr, "_");
  if ( token )
  {
    strncpy(test_info->sn, token, 127u);
  }

  strncpy(test_info->fac, test_info->sn, 4u);
  snprintf(tmp42, 2048u, "test_type:%s\n", test_info->test_type);
  applog(5, tmp42, 0);
  snprintf(tmp42, 2048u, "miner_type:%s\n", test_info->miner_type);
  applog(5, tmp42, 0);
  snprintf(tmp42, 2048u, "boardname:%s\n", test_info->boardname);
  applog(5, tmp42, 0);
  snprintf(tmp42, 2048u, "sn:%s\n", test_info->sn);
  applog(5, tmp42, 0);
  snprintf(tmp42, 2048u, "fac:%s\n", test_info->fac);
  applog(5, tmp42, 0);
}
