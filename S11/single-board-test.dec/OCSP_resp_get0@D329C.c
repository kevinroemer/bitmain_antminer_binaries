int __fastcall OCSP_resp_get0(int result, unsigned int a2)
{
  if ( result )
  {
    return sk_value(*(_DWORD **)(*(_DWORD *)result + 12), a2);
  }

  return result;
}
