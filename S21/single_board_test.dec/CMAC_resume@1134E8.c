int __fastcall CMAC_resume(_DWORD *a1)
{
  if ( a1[33] == -1 )
  {
    return 0;
  }
  else
  {
    return EVP_EncryptInit_ex(*a1, 0, 0, 0, a1 + 17);
  }
}
