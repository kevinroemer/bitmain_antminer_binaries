int __fastcall CMAC_resume(int a1)
{
  if ( *(_DWORD *)(a1 + 268) == -1 )
  {
    return 0;
  }
  else
  {
    return EVP_EncryptInit_ex((char *)a1, nullptr, nullptr, 0, (const void *)(a1 + 204));
  }
}
