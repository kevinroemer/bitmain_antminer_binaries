size_t __fastcall ERR_error_string_n(unsigned int a1, char *a2, size_t a3)
{
  int v5; // r3
  int (__fastcall *v7)(_DWORD *); // r3
  int v8; // r11
  int v9; // r0
  const char *v10; // r9
  int v11; // r3
  int (__fastcall *v12)(_DWORD *); // r3
  int v13; // r0
  const char *v14; // r10
  int v15; // r3
  int (__fastcall *v16)(_DWORD *); // r3
  int v17; // r0
  const char *v18; // r5
  size_t result; // r0
  char *v20; // r0
  char *v21; // r3
  char *v22; // r0
  char *v23; // r3
  char *v24; // r0
  char *v25; // r3
  char *v26; // r8
  int (__fastcall *v27)(_DWORD *); // r3
  int v28; // [sp+14h] [bp-D0h]
  unsigned int v29; // [sp+18h] [bp-CCh]
  int v30; // [sp+1Ch] [bp-C8h]
  _BYTE v31[64]; // [sp+20h] [bp-C4h] BYREF
  _BYTE v32[64]; // [sp+60h] [bp-84h] BYREF
  _DWORD v33[16]; // [sp+A0h] [bp-44h] BYREF

  v29 = HIBYTE(a1);
  v5 = err_fns;
  v30 = (a1 >> 12) & 0xFFF;
  v28 = a1 & 0xFFF;
  if ( !err_fns )
  {
    CRYPTO_lock(9, 1, (int)"err.c", 295);
    if ( !err_fns )
    {
      err_fns = (int)&err_defaults;
    }

    CRYPTO_lock(10, 1, (int)"err.c", 298);
    v5 = err_fns;
  }

  v7 = *(int (__fastcall **)(_DWORD *))(v5 + 8);
  v8 = v29 << 24;
  v33[0] = v29 << 24;
  v9 = v7(v33);
  if ( v9 )
  {
    v10 = *(const char **)(v9 + 4);
  }
  else
  {
    v10 = nullptr;
  }

  v11 = err_fns;
  if ( !err_fns )
  {
    CRYPTO_lock(9, 1, (int)"err.c", 295);
    if ( !err_fns )
    {
      err_fns = (int)&err_defaults;
    }

    CRYPTO_lock(10, 1, (int)"err.c", 298);
    v11 = err_fns;
  }

  v12 = *(int (__fastcall **)(_DWORD *))(v11 + 8);
  v33[0] = v8 | (v30 << 12);
  v13 = v12(v33);
  if ( v13 )
  {
    v14 = *(const char **)(v13 + 4);
  }
  else
  {
    v14 = nullptr;
  }

  v15 = err_fns;
  if ( !err_fns )
  {
    CRYPTO_lock(9, 1, (int)"err.c", 295);
    if ( !err_fns )
    {
      err_fns = (int)&err_defaults;
    }

    CRYPTO_lock(10, 1, (int)"err.c", 298);
    v15 = err_fns;
  }

  v16 = *(int (__fastcall **)(_DWORD *))(v15 + 8);
  v33[0] = v8 | v28;
  v17 = v16(v33);
  if ( v17 )
  {
    goto LABEL_x886;
  }

  v27 = *(int (__fastcall **)(_DWORD *))(err_fns + 8);
  v33[0] = v28;
  v17 = v27(v33);
  v18 = (const char *)v17;
  if ( v17 )
  {
LABEL_x886:
    v18 = *(const char **)(v17 + 4);
    if ( !v10 )
    {
      goto LABEL_x954;
    }

LABEL_x88E:
    if ( !v14 )
    {
      goto LABEL_x966;
    }

LABEL_x894:
    if ( !v18 )
    {
      goto LABEL_x976;
    }

LABEL_x898:
    if ( !v10 )
    {
      goto LABEL_x944;
    }

    goto LABEL_x89E;
  }

  if ( v10 )
  {
    goto LABEL_x88E;
  }

LABEL_x954:
  BIO_snprintf(v31, 64u, "lib(%lu)", v29);
  if ( v14 )
  {
    goto LABEL_x894;
  }

LABEL_x966:
  BIO_snprintf(v32, 64u, "func(%lu)", v30);
  if ( v18 )
  {
    goto LABEL_x898;
  }

LABEL_x976:
  BIO_snprintf(v33, 64u, "reason(%lu)", v28);
  if ( !v10 )
  {
LABEL_x944:
    v10 = v31;
    if ( v14 )
    {
      goto LABEL_x8A4;
    }

    goto LABEL_x94E;
  }

LABEL_x89E:
  if ( v14 )
  {
    goto LABEL_x8A4;
  }

LABEL_x94E:
  v14 = v32;

LABEL_x8A4:
  if ( !v18 )
  {
    v18 = (const char *)v33;
  }

  BIO_snprintf(a2, a3, "error:%08lX:%s:%s:%s", a1, v10, v14, v18);
  result = sub_4B2A4(a2);
  if ( result == a3 - 1 && a3 > 4 )
  {
    v20 = strchr(a2, 58);
    if ( v20 )
    {
      v21 = &a2[a3 - 5];
      if ( v20 <= v21 )
      {
        goto LABEL_x8F2;
      }
    }
    else
    {
      v21 = &a2[a3 - 5];
    }

    v20 = v21;
    *v21 = 58;

LABEL_x8F2:
    v22 = strchr(v20 + 1, 58);
    if ( v22 )
    {
      v23 = &a2[a3 - 4];
      if ( v22 <= v23 )
      {
        goto LABEL_x90E;
      }
    }
    else
    {
      v23 = &a2[a3 - 4];
    }

    v22 = v23;
    *v23 = 58;

LABEL_x90E:
    v24 = strchr(v22 + 1, 58);
    if ( v24 )
    {
      v25 = &a2[a3 - 3];
      if ( v24 <= v25 )
      {
LABEL_x92A:
        result = (size_t)strchr(v24 + 1, 58);
        v26 = &a2[a3 - 2];
        if ( !result || result > (unsigned int)v26 )
        {
          *v26 = 58;
        }

        return result;
      }
    }
    else
    {
      v25 = &a2[a3 - 3];
    }

    v24 = v25;
    *v25 = 58;
    goto LABEL_x92A;
  }

  return result;
}
