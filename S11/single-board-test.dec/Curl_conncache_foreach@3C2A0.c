int __fastcall Curl_conncache_foreach(int result, int a2, int (__fastcall *a3)(int, int))
{
  int *v5; // r7
  int v6; // r4
  int *v7; // r4
  int v8; // r0
  _BYTE v9[16]; // [sp+4h] [bp-10h] BYREF

  if ( result )
  {
    Curl_hash_start_iterate(result, v9);
    result = Curl_hash_next_element(v9);
    v5 = (int *)result;

LABEL_xB8:
    while ( v5 )
    {
      v6 = *v5;
      result = Curl_hash_next_element(v9);
      v5 = (int *)result;
      v7 = **(int ***)(v6 + 8);
      if ( v7 )
      {
        while ( 1 )
        {
          v8 = *v7;
          v7 = (int *)v7[2];
          result = a3(v8, a2);
          if ( result == 1 )
          {
            return result;
          }

          if ( !v7 )
          {
            goto LABEL_xB8;
          }
        }
      }
    }
  }

  return result;
}
