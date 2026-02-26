int __fastcall curl_formget(int a1, int a2, int (*a3)(void))
{
  int result; // r0
  _DWORD *v6; // r8
  int v7; // r4
  int v8; // r0
  unsigned int v9; // r4
  _DWORD *v10; // [sp+Ch] [bp-2020h] BYREF
  __int64 v11; // [sp+10h] [bp-201Ch] BYREF
  _DWORD v12[2]; // [sp+18h] [bp-2014h] BYREF
  FILE *v13; // [sp+20h] [bp-200Ch]
  int v14; // [sp+24h] [bp-2008h]
  _BYTE ptr[8196]; // [sp+28h] [bp-2004h] BYREF

  result = Curl_getformdata(0, &v10, a1, nullptr, &v11);
  if ( !result )
  {
    v6 = v10;
    if ( v10 )
    {
      while ( (unsigned int)(v6[1] - 2) > 1 )
      {
        v7 = v6[3];
        if ( v7 != ((int (__fastcall *)(int, _DWORD, int))a3)(a2, v6[2], v7) )
        {
          goto LABEL_x262;
        }

LABEL_x20C:
        v6 = (_DWORD *)*v6;
        if ( !v6 )
        {
          goto LABEL_x216;
        }
      }

      v12[0] = v6;
      v12[1] = 0;
      v13 = nullptr;
      v14 = 0;
      while ( 1 )
      {
        v9 = readfromfile((int)v12, ptr, 8192u);
        if ( v9 > 8192 )
        {
          break;
        }

        v8 = a3();
        if ( v8 != v9 )
        {
          break;
        }

        if ( !v8 )
        {
          goto LABEL_x20C;
        }
      }

      if ( v13 )
      {
        fclose(v13);
      }

LABEL_x262:
      Curl_formclean((void **)&v10);
      return -1;
    }
    else
    {
LABEL_x216:
      Curl_formclean((void **)&v10);
      return 0;
    }
  }

  return result;
}
