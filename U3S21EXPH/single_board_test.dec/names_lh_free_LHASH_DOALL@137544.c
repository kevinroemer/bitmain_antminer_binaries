void __fastcall names_lh_free_LHASH_DOALL(int *a1)
{
  int v1; // r1
  int v2; // r2
  _DWORD *v3; // r4
  int v4; // r0
  _DWORD v5[4]; // [sp+0h] [bp-14h] BYREF

  if ( a1 )
  {
    v1 = *a1;
    if ( free_type < 0 || free_type == v1 )
    {
      v2 = a1[2];
      if ( names_lh )
      {
        v5[0] = v1 & 0xFFFF7FFF;
        v5[2] = v2;
        v3 = (_DWORD *)lh_delete(names_lh, v5);
        if ( v3 )
        {
          if ( name_funcs_stack )
          {
            if ( sk_num(name_funcs_stack) > *v3 )
            {
              v4 = sk_value(name_funcs_stack, *v3);
              (*(void (__fastcall **)(_DWORD, _DWORD, _DWORD))(v4 + 8))(v3[2], *v3, v3[3]);
            }
          }

          CRYPTO_free(v3);
        }
      }
    }
  }
}
