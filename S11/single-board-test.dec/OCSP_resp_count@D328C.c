int __fastcall OCSP_resp_count(int a1)
{
  if ( a1 )
  {
    return sk_num(*(_DWORD *)(*(_DWORD *)a1 + 12));
  }
  else
  {
    return -1;
  }
}
