_DWORD **__fastcall BN_CTX_init(_DWORD **result)
{
  _DWORD **v1; // r5
  _DWORD *v2; // r4

  v1 = result;
  v2 = *result;
  if ( *result )
  {
    do
    {
      if ( *v2 )
      {
        result = (_DWORD **)BN_clear((int)v2);
      }

      if ( v2[5] )
      {
        result = (_DWORD **)BN_clear((int)(v2 + 5));
      }

      if ( v2[10] )
      {
        result = (_DWORD **)BN_clear((int)(v2 + 10));
      }

      if ( v2[15] )
      {
        result = (_DWORD **)BN_clear((int)(v2 + 15));
      }

      if ( v2[20] )
      {
        result = (_DWORD **)BN_clear((int)(v2 + 20));
      }

      if ( v2[25] )
      {
        result = (_DWORD **)BN_clear((int)(v2 + 25));
      }

      if ( v2[30] )
      {
        result = (_DWORD **)BN_clear((int)(v2 + 30));
      }

      if ( v2[35] )
      {
        result = (_DWORD **)BN_clear((int)(v2 + 35));
      }

      if ( v2[40] )
      {
        result = (_DWORD **)BN_clear((int)(v2 + 40));
      }

      if ( v2[45] )
      {
        result = (_DWORD **)BN_clear((int)(v2 + 45));
      }

      if ( v2[50] )
      {
        result = (_DWORD **)BN_clear((int)(v2 + 50));
      }

      if ( v2[55] )
      {
        result = (_DWORD **)BN_clear((int)(v2 + 55));
      }

      if ( v2[60] )
      {
        result = (_DWORD **)BN_clear((int)(v2 + 60));
      }

      if ( v2[65] )
      {
        result = (_DWORD **)BN_clear((int)(v2 + 65));
      }

      if ( v2[70] )
      {
        result = (_DWORD **)BN_clear((int)(v2 + 70));
      }

      if ( v2[75] )
      {
        result = (_DWORD **)BN_clear((int)(v2 + 75));
      }

      v2 = (_DWORD *)v2[81];
    }
    while ( v2 );

    v2 = *v1;
  }

  v1[1] = v2;
  v1[3] = nullptr;
  v1[6] = nullptr;
  v1[8] = nullptr;
  v1[9] = nullptr;
  v1[10] = nullptr;
  return result;
}
