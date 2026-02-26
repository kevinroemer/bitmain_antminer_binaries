int __fastcall file_free(int result)
{
  _DWORD *v1; // r4
  FILE *v2; // r0

  if ( result )
  {
    if ( *(_DWORD *)(result + 20) )
    {
      v1 = (_DWORD *)result;
      if ( *(_DWORD *)(result + 16) )
      {
        v2 = *(FILE **)(result + 36);
        if ( v2 )
        {
          fclose(v2);
          v1[9] = 0;
          v1[6] = 0;
        }
      }

      v1[4] = 0;
      return 1;
    }
    else
    {
      return 1;
    }
  }

  return result;
}
