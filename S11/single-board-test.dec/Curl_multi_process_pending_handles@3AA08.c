_DWORD *__fastcall Curl_multi_process_pending_handles(_DWORD *result)
{
  _DWORD *v1; // r8
  int *v2; // r4
  _DWORD *v3; // r5
  int *v4; // r7
  int *v5; // r1

  v1 = result;
  v2 = *(int **)result[6];
  if ( v2 )
  {
    do
    {
      while ( 1 )
      {
        v3 = (_DWORD *)*v2;
        v4 = (int *)v2[2];
        if ( *(_DWORD *)(*v2 + 12) == 1 )
        {
          break;
        }

        v2 = (int *)v2[2];
        if ( !v4 )
        {
          return result;
        }
      }

      mstate(*v2, 2);
      v5 = v2;
      v2 = v4;
      Curl_llist_remove(v1[6], v5);
      result = Curl_expire_latest(v3, 1);
    }
    while ( v4 );
  }

  return result;
}
