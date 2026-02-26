void __fastcall remove_expired(void **a1)
{
  time_t v2; // r0
  _QWORD *v3; // r1
  __int64 v4; // r4
  _DWORD *v5; // r7
  char *v6; // r3
  __int64 v7; // r2
  void *v8; // r6

  v2 = time(nullptr);
  v3 = *a1;
  v4 = v2;
  if ( *a1 )
  {
    v5 = nullptr;
    do
    {
      while ( 1 )
      {
        v7 = v3[3];
        v8 = *(void **)v3;
        if ( v7 )
        {
          if ( v7 < v4 )
          {
            break;
          }
        }

        v5 = v3;
        v3 = *(_QWORD **)v3;
        if ( !v8 )
        {
          return;
        }
      }

      v6 = (char *)a1[3];
      if ( *a1 == v3 )
      {
        *a1 = v8;
      }
      else
      {
        *v5 = v8;
      }

      a1[3] = v6 - 1;
      freecookie((void **)v3);
      v3 = v8;
    }
    while ( v8 );
  }
}
