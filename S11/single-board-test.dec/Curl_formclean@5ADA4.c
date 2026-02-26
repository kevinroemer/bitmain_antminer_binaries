void __fastcall Curl_formclean(void **a1)
{
  void **v2; // r4
  void **v3; // r5

  v2 = (void **)*a1;
  if ( *a1 )
  {
    do
    {
      v3 = (void **)*v2;
      if ( (unsigned int)v2[1] <= 1 )
      {
        Curl_cfree(v2[2]);
      }

      Curl_cfree(v2);
      v2 = v3;
    }
    while ( v3 );

    *a1 = nullptr;
  }
}
