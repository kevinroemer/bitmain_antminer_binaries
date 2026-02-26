int __fastcall do_all_cipher_fn(_DWORD *a1, _DWORD *a2)
{
  int (__fastcall *v2)(_DWORD, _DWORD, _DWORD, _DWORD); // r5

  v2 = (int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD))a2[1];
  if ( a1[1] )
  {
    return v2(0, a1[2], a1[3], *a2);
  }
  else
  {
    return v2(a1[3], a1[2], 0, *a2);
  }
}
