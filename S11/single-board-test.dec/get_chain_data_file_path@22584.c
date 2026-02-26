int __fastcall get_chain_data_file_path(int result, char *a2)
{
  if ( a2 )
  {
    return sprintf(a2, "/config/hashBoardData_chain%d", (unsigned __int8)result);
  }

  return result;
}
