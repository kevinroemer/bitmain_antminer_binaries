int __fastcall ENGINE_up_ref(int a1)
{
  if ( a1 )
  {
    CRYPTO_add_lock((_DWORD *)(a1 + 88), 1, 30, (int)"eng_list.c", 402);
    return 1;
  }
  else
  {
    ERR_put_error(38, 190, 67, (int)"eng_list.c", 399);
    return 0;
  }
}
