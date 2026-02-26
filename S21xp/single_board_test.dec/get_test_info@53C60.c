void __cdecl get_test_info(char *log_name, test_info_t *test_info)
{
  char m_log_name[128]; // [sp+Ch] [bp+Ch] BYREF
  char *token; // [sp+8Ch] [bp+8Ch]

  memset(m_log_name, 0, sizeof(m_log_name));
  strncpy(m_log_name, log_name, 127u);
  strncpy(test_info->file_path, log_name, 127u);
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
}
