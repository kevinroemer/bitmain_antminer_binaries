int __fastcall get_chain_data_file_path(int result, char *s)
{
  if ( s )
  {
    return j_sprintf(s, "/config/hashBoardData_chain%d", result);
  }

  return result;
}
