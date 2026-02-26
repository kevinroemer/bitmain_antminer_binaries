unsigned int __cdecl LZ4F_isError(LZ4F_errorCode_t code)
{
  return code > 4294967274;
}
