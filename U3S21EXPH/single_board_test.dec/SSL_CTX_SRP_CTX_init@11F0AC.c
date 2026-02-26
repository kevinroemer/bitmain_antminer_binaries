int __fastcall SSL_CTX_SRP_CTX_init(int result)
{
  if ( result )
  {
    *(_DWORD *)(result + 356) = 0;
    *(_DWORD *)(result + 360) = 0;
    *(_DWORD *)(result + 364) = 0;
    *(_DWORD *)(result + 368) = 0;
    *(_DWORD *)(result + 376) = 0;
    *(_DWORD *)(result + 380) = 0;
    *(_DWORD *)(result + 384) = 0;
    *(_DWORD *)(result + 388) = 0;
    *(_DWORD *)(result + 392) = 0;
    *(_DWORD *)(result + 396) = 0;
    *(_DWORD *)(result + 400) = 0;
    *(_DWORD *)(result + 404) = 0;
    *(_DWORD *)(result + 372) = 0;
    *(_DWORD *)(result + 416) = 0;
    *(_DWORD *)(result + 408) = 0;
    *(_DWORD *)(result + 412) = 1024;
    return 1;
  }

  return result;
}
