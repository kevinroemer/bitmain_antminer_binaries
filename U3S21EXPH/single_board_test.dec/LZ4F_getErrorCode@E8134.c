LZ4F_errorCodes __cdecl LZ4F_getErrorCode(size_t functionResult)
{
  if ( LZ4F_isError(functionResult) )
  {
    return -functionResult;
  }
  else
  {
    return LZ4F_OK_NoError;
  }
}
