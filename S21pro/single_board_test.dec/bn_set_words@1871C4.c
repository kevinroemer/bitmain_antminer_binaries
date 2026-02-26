int __fastcall bn_set_words(int a1, const void *a2, int a3)
{
  if ( bn_wexpand(a1, a3) )
  {
    memcpy(*(void **)a1, a2, 4 * a3);
    *(_DWORD *)(a1 + 4) = a3;
    bn_correct_top((_DWORD *)a1);
    return 1;
  }
  else
  {
    ERR_put_error(3, 144, 65, (int)"crypto/bn/bn_intern.c", 191);
    return 0;
  }
}
