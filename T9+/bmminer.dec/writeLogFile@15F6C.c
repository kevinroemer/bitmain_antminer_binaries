void __fastcall writeLogFile(char *logstr)
{
  if ( showLogToKernelLog )
  {
    writeInitLogFile(logstr);
  }
}
