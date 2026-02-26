bool __fastcall SCT_is_complete(_DWORD *a1)
{
  if ( *a1 == -1 )
  {
    return 0;
  }

  if ( *a1 )
  {
    return a1[1] != 0;
  }

  if ( a1[3] )
  {
    return SCT_signature_is_complete((int)a1) != 0;
  }

  return 0;
}
