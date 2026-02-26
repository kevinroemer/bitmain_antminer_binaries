int __fastcall CRYPTO_mem_ctrl(int a1)
{
  int v2; // r6
  int v4; // r2
  _DWORD v5[2]; // [sp+0h] [bp-8h] BYREF

  v2 = mh_mode;
  CRYPTO_lock(9, 20, (int)"mem_dbg.c", 212);
  switch ( a1 )
  {
    case 0:
      mh_mode = 0;
      num_disable = 0;
      break;

    case 1:
      mh_mode = 3;
      num_disable = 0;
      break;

    case 2:
      if ( (mh_mode & 1) != 0 )
      {
        v4 = num_disable;
        if ( num_disable )
        {
          --num_disable;
          if ( v4 == 1 )
          {
            mh_mode |= 2u;
            CRYPTO_lock(10, 27, (int)"mem_dbg.c", 265);
          }
        }
      }

      break;

    case 3:
      if ( (mh_mode & 1) != 0 )
      {
        CRYPTO_THREADID_current(v5);
        if ( !num_disable || CRYPTO_THREADID_cmp(disabling_threadid, v5) )
        {
          CRYPTO_lock(10, 20, (int)"mem_dbg.c", 244);
          CRYPTO_lock(9, 27, (int)"mem_dbg.c", 251);
          CRYPTO_lock(9, 20, (int)"mem_dbg.c", 252);
          mh_mode &= ~2u;
          CRYPTO_THREADID_cpy(disabling_threadid, v5);
        }

        ++num_disable;
      }

      break;

    default:
      break;
  }

  CRYPTO_lock(10, 20, (int)"mem_dbg.c", 274);
  return v2;
}
