const char *__cdecl LZ4F_getErrorName(LZ4F_errorCode_t code)
{
  if ( LZ4F_isError(code) )
  {
    return LZ4F_errorStrings[-code];
  }
  else
  {
    return codeError_5725;
  }
}
