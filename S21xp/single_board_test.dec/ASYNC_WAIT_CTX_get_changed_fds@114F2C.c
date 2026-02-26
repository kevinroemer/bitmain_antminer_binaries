int __fastcall ASYNC_WAIT_CTX_get_changed_fds(_DWORD *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, _DWORD *a5)
{
  bool v5; // zf
  _DWORD *v6; // r2
  int v7; // r0

  v5 = a2 == nullptr;
  if ( !a2 )
  {
    v5 = a4 == nullptr;
  }

  *a3 = a1[1];
  *a5 = a1[2];
  if ( !v5 )
  {
    v6 = (_DWORD *)*a1;
    if ( *a1 )
    {
      while ( 1 )
      {
        if ( v6[5] )
        {
          if ( v6[4] )
          {
            goto LABEL_xF56;
          }

          if ( !a4 )
          {
            goto LABEL_xF56;
          }

          *a4++ = v6[1];
          if ( !v6[4] || v6[5] )
          {
            goto LABEL_xF56;
          }

LABEL_xF66:
          if ( !a2 )
          {
            goto LABEL_xF56;
          }

          v7 = v6[1];
          v6 = (_DWORD *)v6[6];
          *a2++ = v7;
          if ( !v6 )
          {
            return 1;
          }
        }
        else
        {
          if ( v6[4] )
          {
            goto LABEL_xF66;
          }

LABEL_xF56:
          v6 = (_DWORD *)v6[6];
          if ( !v6 )
          {
            return 1;
          }
        }
      }
    }
  }

  return 1;
}
