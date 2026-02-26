int __fastcall curl_global_init_mem(
        void *(*a1)(void *ptr, size_t size),
        void *(*a2)(size_t size),
        void (*a3)(void *ptr),
        void *(*a4)(void *ptr, size_t size),
        char *(*a5)(const char *s),
        void *(*a6)(size_t nmemb, size_t size))
{
  bool v6; // zf
  bool v8; // zf

  v6 = a2 == nullptr;
  if ( a2 )
  {
    v6 = a3 == nullptr;
  }

  if ( v6 )
  {
    return 2;
  }

  v8 = a4 == nullptr;
  if ( a4 )
  {
    v8 = a5 == nullptr;
  }

  if ( v8 || !a6 )
  {
    return 2;
  }

  if ( initialized )
  {
    ++initialized;
    return 0;
  }
  else
  {
    Curl_cmalloc = a2;
    Curl_cfree = a3;
    Curl_cstrdup = a5;
    Curl_crealloc = a4;
    Curl_ccalloc = a6;
    return global_init(a1, 0);
  }
}
