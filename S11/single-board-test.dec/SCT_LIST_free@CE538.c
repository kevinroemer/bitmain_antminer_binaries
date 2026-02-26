void __fastcall SCT_LIST_free(int *a1)
{
  sk_pop_free(a1, (void (__fastcall *)(int))SCT_free);
}
