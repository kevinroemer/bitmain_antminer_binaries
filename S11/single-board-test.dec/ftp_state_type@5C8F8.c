int __fastcall ftp_state_type(int a1)
{
  int v1; // r2
  int v2; // r1
  int v3; // r2

  v1 = *(_DWORD *)a1;
  if ( !*(_BYTE *)(*(_DWORD *)a1 + 775) )
  {
    return ftp_state_size(a1);
  }

  if ( !*(_DWORD *)(a1 + 1032) )
  {
    return ftp_state_size(a1);
  }

  v2 = *(unsigned __int8 *)(v1 + 763);
  v3 = *(_BYTE *)(v1 + 763) ? 65 : 73;
  if ( *(unsigned __int8 *)(a1 + 1048) == v3 )
  {
    return ftp_state_size(a1);
  }

  *(_DWORD *)(*(_DWORD *)(*(_DWORD *)a1 + 332) + 12) = 1;
  return ftp_nb_type(a1, v2, 19);
}
