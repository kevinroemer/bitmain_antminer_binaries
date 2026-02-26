bool __fastcall RAND_DRBG_instantiate(int a1, int a2, unsigned int a3)
{
  unsigned int v3; // r3
  int v6; // r3
  __int16 v7; // r2
  void (__fastcall *v8)(int); // r3
  void (__fastcall *v9)(int); // r3
  int v11; // r3
  int v13; // r2
  unsigned int v14; // r6
  unsigned int v15; // r9
  int (__fastcall *v16)(int, int *); // r5
  int v17; // r3
  int (__fastcall *v18)(int, int *, int); // r6
  unsigned int v19; // r0
  time_t v20; // r0
  int v21; // r3
  unsigned int *v22; // r3
  unsigned int v23; // r2
  int v24; // [sp+0h] [bp-1Ch]
  int v25; // [sp+10h] [bp-Ch] BYREF
  int v26; // [sp+14h] [bp-8h] BYREF

  v3 = *(_DWORD *)(a1 + 56);
  v25 = 0;
  v26 = 0;
  if ( v3 < a3 )
  {
    ERR_put_error(36, 108, 116, (int)"crypto/rand/drbg_lib.c", 299);
  }

  else if ( *(_DWORD *)(a1 + 240) )
  {
    v6 = *(_DWORD *)(a1 + 92);
    if ( v6 )
    {
      if ( v6 == 2 )
      {
        v7 = 114;
      }
      else
      {
        v7 = 103;
      }

      ERR_put_error(36, 108, v7, (int)"crypto/rand/drbg_lib.c", 312);
    }
    else
    {
      v11 = *(_DWORD *)(a1 + 48);
      *(_DWORD *)(a1 + 92) = 2;
      v13 = *(_DWORD *)(a1 + 32);
      v14 = *(_DWORD *)(a1 + 40);
      v15 = *(_DWORD *)(a1 + 44);
      if ( v11 )
      {
        if ( !*(_DWORD *)(a1 + 252) )
        {
          v14 += v11;
          v15 += *(_DWORD *)(a1 + 52);
        }
      }

      v16 = *(int (__fastcall **)(int, int *))(a1 + 244);
      if ( v16 )
      {
        v16 = (int (__fastcall *)(int, int *))v16(a1, &v26);
        v17 = v15 < (unsigned int)v16;
      }
      else
      {
        v17 = 0;
      }

      if ( (unsigned int)v16 < v14 )
      {
        v17 |= 1u;
      }

      if ( v17 )
      {
        ERR_put_error(36, 108, 110, (int)"crypto/rand/drbg_lib.c", 335);
      }
      else
      {
        if ( *(_DWORD *)(a1 + 48) )
        {
          v18 = *(int (__fastcall **)(int, int *, int))(a1 + 252);
          if ( v18 )
          {
            v24 = *(_DWORD *)(a1 + 52);
            v19 = v18(a1, &v25, *(_DWORD *)(a1 + 32) / 2);
            v18 = (int (__fastcall *)(int, int *, int))v19;
            if ( v19 < *(_DWORD *)(a1 + 48) || v19 > *(_DWORD *)(a1 + 52) )
            {
              ERR_put_error(36, 108, 111, (int)"crypto/rand/drbg_lib.c", 343);
              goto LABEL_xBD2;
            }
          }
        }
        else
        {
          v18 = nullptr;
        }

        if ( (**(int (__fastcall ***)(int, int, int (__fastcall *)(int, int *), int, int (__fastcall *)(int, int *, int), int, unsigned int))(a1 + 240))(
               a1,
               v26,
               v16,
               v25,
               v18,
               a2,
               a3) )
        {
          *(_DWORD *)(a1 + 92) = 1;
          *(_DWORD *)(a1 + 64) = 1;
          v20 = time(nullptr);
          v21 = *(_DWORD *)(a1 + 80);
          *(_DWORD *)(a1 + 72) = v20;
          if ( v21 )
          {
            if ( !*(_DWORD *)(a1 + 4) )
            {
              v22 = (unsigned int *)(a1 + 84);
              do
              {
                v23 = __ldrex(v22);
              }
              while ( __strex(v23 + 1, v22) );
            }
          }
        }
        else
        {
          ERR_put_error(36, 108, 108, (int)"crypto/rand/drbg_lib.c", 350);
        }
      }
    }
  }
  else
  {
    ERR_put_error(36, 108, 128, (int)"crypto/rand/drbg_lib.c", 305);
  }

LABEL_xBD2:
  if ( v26 )
  {
    v8 = *(void (__fastcall **)(int))(a1 + 248);
    if ( v8 )
    {
      v8(a1);
    }
  }

  if ( v25 )
  {
    v9 = *(void (__fastcall **)(int))(a1 + 256);
    if ( v9 )
    {
      v9(a1);
    }
  }

  return *(_DWORD *)(a1 + 92) == 1;
}
