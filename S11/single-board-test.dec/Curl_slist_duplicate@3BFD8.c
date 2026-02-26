char **__fastcall Curl_slist_duplicate(char **result)
{
  char **v1; // r4
  int v2; // r6

  v1 = result;
  if ( result )
  {
    v2 = 0;
    while ( 1 )
    {
      result = (char **)curl_slist_append(v2, *v1);
      if ( !result )
      {
        break;
      }

      v1 = (char **)v1[1];
      v2 = (int)result;
      if ( !v1 )
      {
        return result;
      }
    }

    curl_slist_free_all(v2);
    return nullptr;
  }

  return result;
}
