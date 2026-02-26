int *__fastcall Curl_cookie_clearsess(int *result)
{
  int **v1; // r7
  int *v2; // r5
  int *v3; // r6
  int *v4; // r4

  v1 = (int **)result;
  if ( result )
  {
    v2 = (int *)*result;
    if ( *result )
    {
      v3 = (int *)*result;
      result = (int *)*result;
      do
      {
        v4 = (int *)*result;
        if ( *((_QWORD *)result + 3) )
        {
          v3 = result;
        }
        else
        {
          if ( v2 == result )
          {
            v2 = (int *)*result;
          }

          if ( v3 == result )
          {
            v3 = (int *)*result;
          }
          else
          {
            *v3 = (int)v4;
          }

          freecookie((void **)result);
          v1[3] = (int *)((char *)v1[3] - 1);
        }

        result = v4;
      }
      while ( v4 );

      *v1 = v2;
    }
  }

  return result;
}
