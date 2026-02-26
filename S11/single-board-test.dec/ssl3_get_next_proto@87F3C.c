int __fastcall ssl3_get_next_proto(int a1)
{
  int result; // r0
  unsigned __int8 *v3; // r6
  signed int v4; // r3
  size_t v5; // r5
  void *v6; // r0
  int v7; // [sp+Ch] [bp-8h] BYREF

  if ( !*(_DWORD *)(*(_DWORD *)(a1 + 88) + 1052) )
  {
    ERR_put_error(20, 306, 356, "s3_srvr.c", 3532);

LABEL_x87FD4:
    *(_DWORD *)(a1 + 52) = 5;
    return -1;
  }

  result = (*(int (__fastcall **)(int, int, int, int, int, int *))(*(_DWORD *)(a1 + 8) + 48))(
             a1,
             8720,
             8721,
             67,
             514,
             &v7);
  if ( !v7 )
  {
    return result;
  }

  if ( !*(_DWORD *)(*(_DWORD *)(a1 + 88) + 384) )
  {
    ERR_put_error(20, 306, 355, "s3_srvr.c", 3552);
    goto LABEL_x87FD4;
  }

  if ( result > 1
    && (v3 = *(unsigned __int8 **)(a1 + 64), v4 = *(_DWORD *)(a1 + 68), v5 = *v3, (int)(v5 + 1) < v4)
    && v4 == v5 + v3[v5 + 1] + 2 )
  {
    v6 = (void *)CRYPTO_malloc(*v3, "s3_srvr.c", 3582);
    *(_DWORD *)(a1 + 372) = v6;
    if ( v6 )
    {
      memcpy(v6, v3 + 1, v5);
      *(_BYTE *)(a1 + 376) = v5;
      return 1;
    }
    else
    {
      ERR_put_error(20, 306, 65, "s3_srvr.c", 3584);
      *(_DWORD *)(a1 + 52) = 5;
      return 0;
    }
  }
  else
  {
    result = 0;
    *(_DWORD *)(a1 + 52) = 5;
  }

  return result;
}
