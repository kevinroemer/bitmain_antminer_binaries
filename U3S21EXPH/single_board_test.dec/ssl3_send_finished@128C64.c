int __fastcall ssl3_send_finished(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  int v8; // r7
  int v9; // r8
  int (__fastcall *v10)(_DWORD *, int, int, int); // r5
  int v11; // r7
  signed int v12; // r5
  int v13; // r1

  if ( a1[13] != a2 )
  {
    return (*(int (__fastcall **)(_DWORD *))(*(_DWORD *)(a1[2] + 100) + 68))(a1);
  }

  v8 = *(_DWORD *)(a1[2] + 100);
  v9 = *(_DWORD *)(a1[15] + 4);
  v10 = *(int (__fastcall **)(_DWORD *, int, int, int))(v8 + 20);
  v11 = *(_DWORD *)(v8 + 60);
  v12 = v10(a1, a4, a5, a1[22] + 564);
  if ( v12 > 0 )
  {
    v13 = a1[22];
    *(_DWORD *)(v13 + 692) = v12;
    sub_4B2D8((void *)(v9 + v11), (const void *)(v13 + 564), v12);
    if ( a1[1] == 4096 )
    {
      if ( v12 > 64 )
      {
        OpenSSLDie("s3_both.c", 181, "i <= EVP_MAX_MD_SIZE");
      }

      sub_4B2D8((void *)(a1[22] + 916), (const void *)(a1[22] + 564), v12);
      *(_BYTE *)(a1[22] + 980) = v12;
    }
    else
    {
      if ( v12 > 64 )
      {
        OpenSSLDie("s3_both.c", 185, "i <= EVP_MAX_MD_SIZE");
      }

      sub_4B2D8((void *)(a1[22] + 981), (const void *)(a1[22] + 564), v12);
      *(_BYTE *)(a1[22] + 1045) = v12;
    }

    (*(void (__fastcall **)(_DWORD *, int, signed int))(*(_DWORD *)(a1[2] + 100) + 64))(a1, 20, v12);
    a1[13] = a3;
    return (*(int (__fastcall **)(_DWORD *))(*(_DWORD *)(a1[2] + 100) + 68))(a1);
  }

  return 0;
}
