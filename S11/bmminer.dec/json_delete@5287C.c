void __fastcall json_delete(_DWORD *a1, int a2)
{
  unsigned int v3; // r2
  unsigned int v4; // r5
  _DWORD *v5; // r1
  int v6; // r0
  int v7; // r3
  bool v8; // zf
  int v9; // r3

  if ( a1 )
  {
    switch ( *a1 )
    {
      case 0:
        hashtable_close((int)(a1 + 2), a2);
        jsonp_free(a1);
        break;

      case 1:
        v3 = a1[3];
        v4 = 0;
        v5 = (_DWORD *)a1[4];
        while ( v4 < v3 )
        {
          v6 = v5[v4++];
          if ( v6 )
          {
            v7 = *(_DWORD *)(v6 + 4);
            v8 = v7 == -1;
            v9 = v7 - 1;
            if ( !v8 )
            {
              *(_DWORD *)(v6 + 4) = v9;
              if ( !v9 )
              {
                json_delete(v6, v5);
                v5 = (_DWORD *)a1[4];
                v3 = a1[3];
              }
            }
          }
        }

        jsonp_free(v5);
        jsonp_free(a1);
        break;

      case 2:
        jsonp_free((void *)a1[2]);
        jsonp_free(a1);
        break;

      case 3:
      case 4:
        jsonp_free(a1);
        break;

      default:
        return;
    }
  }
}
