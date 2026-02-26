_DWORD *__fastcall DHparams_dup(_DWORD *a1)
{
  _DWORD *v2; // r0
  _DWORD *v3; // r4
  _DWORD *v5; // r0

  v2 = DH_new();
  v3 = v2;
  if ( v2 )
  {
    if ( !int_dh_param_copy(v2, a1, -1) )
    {
      v5 = v3;
      v3 = nullptr;
      DH_free(v5);
    }
  }

  return v3;
}
