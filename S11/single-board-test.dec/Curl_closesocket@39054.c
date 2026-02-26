int __fastcall Curl_closesocket(int a1, int fd)
{
  if ( !a1 )
  {
    goto LABEL_x7C;
  }

  if ( !*(_DWORD *)(a1 + 56) )
  {
LABEL_x74:
    Curl_multi_closed(a1, fd);

LABEL_x7C:
    close(fd);
    return 0;
  }

  if ( *(_DWORD *)(a1 + 344) == fd && *(_BYTE *)(a1 + 357) )
  {
    *(_BYTE *)(a1 + 357) = 0;
    goto LABEL_x74;
  }

  Curl_multi_closed(a1, fd);
  return (*(int (__fastcall **)(_DWORD, int))(a1 + 56))(*(_DWORD *)(a1 + 60), fd);
}
