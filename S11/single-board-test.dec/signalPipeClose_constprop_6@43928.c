int **__fastcall signalPipeClose_constprop_6(int **result)
{
  int **v1; // r6
  int *v2; // r4
  int v3; // r0
  int *v4; // r5
  int *v5; // r1

  v1 = result;
  if ( result )
  {
    v2 = *result;
    if ( *result )
    {
      do
      {
        v3 = *v2;
        v4 = (int *)v2[2];
        *(_BYTE *)(*v2 + 34429) = 1;
        Curl_multi_handlePipeBreak(v3);
        v5 = v2;
        v2 = v4;
        result = (int **)Curl_llist_remove(v1, v5);
      }
      while ( v4 );
    }
  }

  return result;
}
