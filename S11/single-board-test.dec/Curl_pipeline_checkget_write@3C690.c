int __fastcall Curl_pipeline_checkget_write(int a1, int a2)
{
  _DWORD *v2; // r3

  v2 = (_DWORD *)*(unsigned __int8 *)(a2 + 517);
  if ( *(_BYTE *)(a2 + 517) )
  {
    return 1;
  }

  if ( *(_BYTE *)(a2 + 597) )
  {
    return (int)v2;
  }

  v2 = *(_DWORD **)(a2 + 600);
  if ( !v2 )
  {
    return (int)v2;
  }

  v2 = (_DWORD *)*v2;
  if ( !v2 )
  {
    return (int)v2;
  }

  if ( a1 != *v2 )
  {
    return *(unsigned __int8 *)(a2 + 597);
  }

  *(_BYTE *)(a2 + 597) = 1;
  return 1;
}
