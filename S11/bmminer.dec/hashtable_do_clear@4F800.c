int __fastcall hashtable_do_clear(int result, int a2)
{
  int v2; // r6
  int v3; // r4
  int v4; // r0
  int v5; // r5
  int v6; // r3
  bool v7; // zf
  int v8; // r3
  int v9; // r0

  v2 = result + 12;
  v3 = *(_DWORD *)(result + 16);
  if ( v3 != result + 12 )
  {
    do
    {
      v4 = *(_DWORD *)(v3 + 20);
      v5 = *(_DWORD *)(v3 + 4);
      if ( v4 )
      {
        v6 = *(_DWORD *)(v4 + 4);
        v7 = v6 == -1;
        v8 = v6 - 1;
        if ( !v7 )
        {
          *(_DWORD *)(v4 + 4) = v8;
          if ( !v8 )
          {
            json_delete(v4, a2);
          }
        }
      }

      v9 = v3;
      v3 = v5;
      result = jsonp_free(v9);
    }
    while ( v5 != v2 );
  }

  return result;
}
