int __fastcall hash_element_dtor(int a1, int *a2)
{
  int v4; // r0
  void (*v5)(void *); // r3

  Curl_cfree((void *)a2[1]);
  v4 = *a2;
  a2[1] = 0;
  if ( v4 )
  {
    (*(void (**)(void))(a1 + 12))();
    *a2 = 0;
  }

  v5 = Curl_cfree;
  a2[2] = 0;
  return ((int (__fastcall *)(int *))v5)(a2);
}
