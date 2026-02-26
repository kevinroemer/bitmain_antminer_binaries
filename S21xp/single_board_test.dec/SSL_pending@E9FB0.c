unsigned int __fastcall SSL_pending(int a1)
{
  unsigned int result; // r0

  result = (*(int (**)(void))(*(_DWORD *)(a1 + 4) + 84))();
  if ( result >= 2147483647 )
  {
    return 2147483647;
  }

  return result;
}
