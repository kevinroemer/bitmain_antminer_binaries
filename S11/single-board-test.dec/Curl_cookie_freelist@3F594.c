void __fastcall Curl_cookie_freelist(void **ptr, int a2)
{
  void **v2; // r3
  void **v4; // r4

  v2 = ptr;
  if ( ptr )
  {
    do
    {
      while ( 1 )
      {
        v4 = (void **)*v2;
        if ( !a2 )
        {
          break;
        }

        freecookie(v2);
        v2 = v4;
        if ( !v4 )
        {
          return;
        }
      }

      Curl_cfree(v2);
      v2 = v4;
    }
    while ( v4 );
  }
}
