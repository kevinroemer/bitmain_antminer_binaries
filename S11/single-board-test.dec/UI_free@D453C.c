void __fastcall UI_free(int **a1)
{
  if ( a1 )
  {
    sk_pop_free(a1[1], (void (__fastcall *)(int))free_string);
    CRYPTO_free_ex_data(11, (int)a1, (int)(a1 + 3));
    CRYPTO_free(a1);
  }
}
