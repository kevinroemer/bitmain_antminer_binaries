int __fastcall ec_GFp_simple_set_Jprojective_coordinates_GFp(_DWORD *a1, _DWORD *a2, int a3, int a4, int a5, int a6)
{
  int v6; // r4
  int v10; // r7
  int v11; // r4
  int result; // r0
  int (__fastcall *v13)(_DWORD *, _DWORD, _DWORD, int); // r9
  int (__fastcall *v14)(_DWORD *, _DWORD, _DWORD, int); // r8
  _BOOL4 is_one; // r0
  _BOOL4 v16; // r9
  int (__fastcall *v17)(_DWORD *, _DWORD, _DWORD, int); // r8
  int (__fastcall *v18)(_DWORD *, _DWORD, int); // r3
  int v19; // [sp+4h] [bp-8h]

  v6 = a6;
  v10 = 0;
  if ( a6 )
  {
    goto LABEL_xACC;
  }

  v19 = a3;
  result = BN_CTX_new(a1);
  v6 = result;
  if ( result )
  {
    v10 = result;
    a3 = v19;

LABEL_xACC:
    if ( (!a3
       || BN_nnmod(a2[2], a3, a1[10], v6)
       && ((v13 = *(int (__fastcall **)(_DWORD *, _DWORD, _DWORD, int))(*a1 + 152)) == nullptr
        || v13(a1, a2[2], a2[2], v6)))
      && (!a4
       || BN_nnmod(a2[3], a4, a1[10], v6)
       && ((v14 = *(int (__fastcall **)(_DWORD *, _DWORD, _DWORD, int))(*a1 + 152)) == nullptr
        || v14(a1, a2[3], a2[3], v6))) )
    {
      if ( !a5 )
      {
LABEL_xB76:
        v11 = 1;
        goto LABEL_xADE;
      }

      if ( BN_nnmod(a2[4], a5, a1[10], v6) )
      {
        is_one = BN_is_one(a2[4]);
        v16 = is_one;
        v17 = *(int (__fastcall **)(_DWORD *, _DWORD, _DWORD, int))(*a1 + 152);
        if ( !v17 )
        {
LABEL_xB72:
          a2[5] = v16;
          goto LABEL_xB76;
        }

        if ( is_one && (v18 = *(int (__fastcall **)(_DWORD *, _DWORD, int))(*a1 + 160)) != nullptr )
        {
          if ( v18(a1, a2[4], v6) )
          {
            goto LABEL_xB72;
          }
        }

        else if ( v17(a1, a2[4], a2[4], v6) )
        {
          goto LABEL_xB72;
        }
      }
    }

    v11 = 0;

LABEL_xADE:
    BN_CTX_free(v10);
    return v11;
  }

  return result;
}
