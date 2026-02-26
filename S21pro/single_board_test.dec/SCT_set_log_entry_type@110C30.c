int __fastcall SCT_set_log_entry_type(int a1, unsigned int a2)
{
  if ( a2 <= 1 )
  {
    *(_DWORD *)(a1 + 52) = a2;
  }

  *(_DWORD *)(a1 + 60) = 0;
  if ( a2 <= 1 )
  {
    return 1;
  }

  ERR_put_error(50, 102, 102, "crypto/ct/ct_sct.c", 76);
  return 0;
}
