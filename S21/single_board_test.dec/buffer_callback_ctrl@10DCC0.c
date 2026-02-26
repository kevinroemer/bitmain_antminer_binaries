int __fastcall buffer_callback_ctrl(int a1)
{
  int result; // r0

  result = *(_DWORD *)(a1 + 40);
  if ( result )
  {
    return BIO_callback_ctrl();
  }

  return result;
}
