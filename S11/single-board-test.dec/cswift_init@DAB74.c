int cswift_init()
{
  int next_error_library; // r0
  int v2; // r0
  int (__fastcall *v3)(_DWORD); // r5
  int (__fastcall *v4)(_DWORD, _DWORD); // r6
  int (__fastcall *v5)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // r7
  int (__fastcall *v6)(_DWORD); // r3
  int v7; // r0
  int v8; // r0
  int v9; // r3
  int v10; // [sp+Ch] [bp-8h] BYREF

  if ( cswift_dso )
  {
    next_error_library = CSWIFT_lib_error_code;
    if ( !CSWIFT_lib_error_code )
    {
      next_error_library = ERR_get_next_error_library();
      CSWIFT_lib_error_code = next_error_library;
    }

    ERR_put_error(next_error_library, 104, 100, (int)"e_cswift.c", 399);
    goto LABEL_xB92;
  }

  v2 = DSO_load(0);
  cswift_dso = v2;
  if ( !v2 )
  {
    v8 = CSWIFT_lib_error_code;
    if ( !CSWIFT_lib_error_code )
    {
      v8 = ERR_get_next_error_library();
      CSWIFT_lib_error_code = v8;
    }

    v9 = 405;
    goto LABEL_xC38;
  }

  v3 = (int (__fastcall *)(_DWORD))DSO_bind_func(v2, "swAcquireAccContext");
  if ( !v3
    || (v4 = (int (__fastcall *)(_DWORD, _DWORD))DSO_bind_func(cswift_dso, "swAttachKeyParam")) == nullptr
    || (v5 = (int (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))DSO_bind_func(
                                                                                   cswift_dso,
                                                                                   "swSimpleRequest")) == nullptr
    || (v6 = (int (__fastcall *)(_DWORD))DSO_bind_func(cswift_dso, "swReleaseAccContext")) == nullptr )
  {
    v8 = CSWIFT_lib_error_code;
    if ( !CSWIFT_lib_error_code )
    {
      v8 = ERR_get_next_error_library();
      CSWIFT_lib_error_code = v8;
    }

    v9 = 416;

LABEL_xC38:
    ERR_put_error(v8, 104, 106, (int)"e_cswift.c", v9);
    goto LABEL_xB92;
  }

  p_CSwift_AcquireAccContext = v3;
  p_CSwift_AttachKeyParam = v4;
  p_CSwift_SimpleRequest = v5;
  p_CSwift_ReleaseAccContext = v6;
  if ( !v3(&v10) )
  {
    p_CSwift_ReleaseAccContext(v10);
    return 1;
  }

  v7 = CSWIFT_lib_error_code;
  if ( !CSWIFT_lib_error_code )
  {
    v7 = ERR_get_next_error_library();
    CSWIFT_lib_error_code = v7;
  }

  ERR_put_error(v7, 104, 108, (int)"e_cswift.c", 428);

LABEL_xB92:
  if ( cswift_dso )
  {
    DSO_free(cswift_dso);
    cswift_dso = 0;
  }

  p_CSwift_AcquireAccContext = nullptr;
  p_CSwift_AttachKeyParam = nullptr;
  p_CSwift_SimpleRequest = nullptr;
  p_CSwift_ReleaseAccContext = nullptr;
  return 0;
}
