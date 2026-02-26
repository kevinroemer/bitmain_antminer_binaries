int __fastcall smb_send_message(int a1, char a2, const void *a3, size_t a4)
{
  int v7; // r5
  int result; // r0
  int v9; // [sp+Ch] [bp-4h] BYREF

  v7 = a4 + 36;
  smb_format_message((_WORD *)a1, (void *)(*(_DWORD *)a1 + 17821), a2, a4);
  memcpy((void *)(*(_DWORD *)a1 + 17857), a3, a4);
  result = Curl_write(a1, 0, *(_DWORD *)a1 + 17821, v7, &v9);
  if ( !result )
  {
    if ( v7 != v9 )
    {
      *(_DWORD *)(a1 + 1000) = v9;
      *(_DWORD *)(a1 + 996) = v7;
    }

    *(_DWORD *)(a1 + 992) = 0;
  }

  return result;
}
