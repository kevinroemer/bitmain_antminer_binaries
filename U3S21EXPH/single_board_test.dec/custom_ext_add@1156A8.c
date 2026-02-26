int __fastcall custom_ext_add(int a1, int a2, _BYTE **a3, int a4, int a5)
{
  int v6; // r3
  int *v7; // r10
  unsigned int v8; // r3
  _BYTE *v9; // r8
  unsigned int i; // r4
  int (__fastcall *v11)(int, _DWORD, const void **, size_t *, int, _DWORD); // r12
  int v12; // r0
  __int16 v13; // r3
  void (__fastcall *v14)(int, _DWORD, const void *, _DWORD); // r12
  int v15; // r6
  int v16; // r5
  const void *v21; // [sp+18h] [bp-Ch] BYREF
  size_t v22; // [sp+1Ch] [bp-8h] BYREF

  v6 = *(_DWORD *)(a1 + 152);
  v7 = (int *)(v6 + 356);
  if ( !a2 )
  {
    v7 = (int *)(v6 + 348);
  }

  v8 = v7[1];
  v9 = *a3;
  if ( v8 )
  {
    for ( i = 0; i < v8; ++i )
    {
      v15 = *v7;
      v21 = nullptr;
      v22 = 0;
      v16 = v15 + 24 * i;
      if ( a2 )
      {
        if ( (*(_WORD *)(v16 + 2) & 1) == 0 )
        {
          continue;
        }

        v11 = *(int (__fastcall **)(int, _DWORD, const void **, size_t *, int, _DWORD))(v16 + 4);
        if ( !v11 )
        {
          continue;
        }
      }
      else
      {
        v11 = *(int (__fastcall **)(int, _DWORD, const void **, size_t *, int, _DWORD))(v16 + 4);
        if ( !v11 )
        {
          goto LABEL_x704;
        }
      }

      v12 = v11(a1, *(unsigned __int16 *)(v15 + 24 * i), &v21, &v22, a5, *(_DWORD *)(v16 + 12));
      if ( v12 < 0 )
      {
        return 0;
      }

      if ( v12 )
      {
LABEL_x704:
        if ( a4 - (int)v9 <= 3 || a4 - (int)v9 - 4 < v22 )
        {
          return 0;
        }

        *v9 = HIBYTE(*(_WORD *)(v15 + 24 * i));
        v9[1] = *(_WORD *)(v15 + 24 * i);
        v9[2] = BYTE1(v22);
        v9[3] = v22;
        v9 += 4;
        if ( v22 )
        {
          sub_4B2D8(v9, v21, v22);
          v9 += v22;
        }

        v13 = *(_WORD *)(v16 + 2);
        if ( (v13 & 2) != 0 )
        {
          OpenSSLDie("t1_ext.c", 168, "!(meth->ext_flags & SSL_EXT_FLAG_SENT)");
        }

        v14 = *(void (__fastcall **)(int, _DWORD, const void *, _DWORD))(v16 + 8);
        *(_WORD *)(v16 + 2) = v13 | 2;
        if ( v14 )
        {
          v14(a1, *(unsigned __int16 *)(v15 + 24 * i), v21, *(_DWORD *)(v16 + 12));
        }
      }

      v8 = v7[1];
    }
  }

  *a3 = v9;
  return 1;
}
