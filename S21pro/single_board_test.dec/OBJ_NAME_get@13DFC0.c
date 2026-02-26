int __fastcall OBJ_NAME_get(int a1, int a2)
{
  int v4; // r4
  int v5; // r0
  _BOOL4 v6; // r3
  unsigned int v8; // [sp+0h] [bp-30h] BYREF
  int v9; // [sp+8h] [bp-28h]

  if ( !a1 )
  {
    return 0;
  }

  if ( !OBJ_NAME_init() )
  {
    return 0;
  }

  v4 = 11;
  CRYPTO_THREAD_read_lock(obj_lock);
  v9 = a1;
  v8 = a2 & 0xFFFF7FFF;
  while ( 1 )
  {
    v5 = OPENSSL_LH_retrieve(names_lh, (int)&v8);
    if ( !v5 )
    {
      break;
    }

    v6 = *(_DWORD *)(v5 + 4) != 0;
    if ( (a2 & 0x8000) != 0 )
    {
      v6 = 0;
    }

    if ( !v6 )
    {
      v4 = *(_DWORD *)(v5 + 12);
      goto LABEL_xE016;
    }

    if ( !--v4 )
    {
      goto LABEL_xE016;
    }

    v9 = *(_DWORD *)(v5 + 12);
  }

  v4 = 0;

LABEL_xE016:
  CRYPTO_THREAD_unlock(obj_lock);
  return v4;
}
