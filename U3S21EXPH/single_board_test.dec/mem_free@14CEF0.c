int __fastcall mem_free(int result)
{
  int v1; // r4
  _DWORD *v2; // r0

  v1 = result;
  if ( result )
  {
    if ( *(_DWORD *)(result + 16) && *(_DWORD *)(result + 12) && (v2 = *(_DWORD **)(result + 32)) != nullptr )
    {
      if ( (*(_DWORD *)(v1 + 20) & 0x200) != 0 )
      {
        v2[1] = 0;
      }

      BUF_MEM_free(v2);
      *(_DWORD *)(v1 + 32) = 0;
      return 1;
    }
    else
    {
      return 1;
    }
  }

  return result;
}
