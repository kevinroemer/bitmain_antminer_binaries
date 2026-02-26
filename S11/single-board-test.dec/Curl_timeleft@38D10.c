int __fastcall Curl_timeleft(_DWORD *a1, _DWORD *a2, int a3)
{
  _DWORD *v3; // r4
  _DWORD *v4; // r5
  int v5; // r3
  bool v6; // cc
  int result; // r0
  _BYTE v9[12]; // [sp+8h] [bp-Ch] BYREF

  v3 = a1;
  if ( a3 )
  {
    v4 = (_DWORD *)a1[128];
    v5 = (int)v4 > 0;
    v6 = a1[129] <= 0;
    LOWORD(a1) = (unsigned __int16)&loc_493DE + 2;
    if ( !v6 )
    {
      v5 |= 2u;
    }

    HIWORD(a1) = ((unsigned int)&loc_493DE + 2) >> 16;
    if ( v5 == 2 )
    {
      v4 = (_DWORD *)v3[129];
      if ( a2 )
      {
        goto LABEL_xD50;
      }

      goto LABEL_xDB0;
    }
  }
  else
  {
    v4 = (_DWORD *)a1[128];
    a1 = nullptr;
    v5 = (int)v4 > 0;
  }

  if ( v5 == 3 )
  {
    if ( (int)v4 >= v3[129] )
    {
      v4 = (_DWORD *)v3[129];
    }

    if ( a2 )
    {
      goto LABEL_xD50;
    }

LABEL_xDB0:
    curlx_tvnow(v9);
    a2 = v9;
    if ( !a3 )
    {
      goto LABEL_xD52;
    }

    goto LABEL_xD8A;
  }

  if ( v5 != 1 )
  {
    if ( !a3 )
    {
      return 0;
    }

    v4 = a1;
  }

  if ( !a2 )
  {
    goto LABEL_xDB0;
  }

LABEL_xD50:
  if ( !a3 )
  {
LABEL_xD52:
    result = (int)v4 - curlx_tvdiff(*a2, a2[1], v3[322], v3[323]);
    goto LABEL_xD62;
  }

LABEL_xD8A:
  result = (int)v4 - curlx_tvdiff(*a2, a2[1], v3[320], v3[321]);

LABEL_xD62:
  if ( !result )
  {
    return -1;
  }

  return result;
}
