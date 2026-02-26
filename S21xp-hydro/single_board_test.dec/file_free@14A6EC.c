int __fastcall file_free(int result)
{
  _DWORD *v1; // r4
  FILE *v2; // r0

  v1 = (_DWORD *)result;
  if ( result )
  {
    if ( *(_DWORD *)(result + 16) )
    {
      if ( *(_DWORD *)(result + 12) )
      {
        v2 = *(FILE **)(result + 32);
        if ( v2 )
        {
          fclose(v2);
          v1[8] = 0;
          v1[5] = 0;
        }
      }

      v1[3] = 0;
      return 1;
    }
    else
    {
      return 1;
    }
  }

  return result;
}
