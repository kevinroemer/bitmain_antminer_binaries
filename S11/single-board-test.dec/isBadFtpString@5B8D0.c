bool __fastcall isBadFtpString(const char *a1)
{
  return strchr(a1, 13) || strchr(a1, 10) != nullptr;
}
