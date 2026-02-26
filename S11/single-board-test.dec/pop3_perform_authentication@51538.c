int __fastcall pop3_perform_authentication(int a1)
{
  int v1; // r6
  int result; // r0
  int v4; // r3
  int v5; // [sp+4h] [bp-4h] BYREF

  v1 = a1 + 1032;
  v5 = 0;
  result = Curl_sasl_can_authenticate(a1 + 1032, a1);
  if ( !result )
  {
    goto LABEL_x57E;
  }

  if ( (*(_DWORD *)(a1 + 1060) & *(_DWORD *)(a1 + 1056) & 4) == 0 )
  {
    result = v5;

LABEL_x562:
    if ( result )
    {
      return 0;
    }

    v4 = *(_DWORD *)(a1 + 1056) & *(_DWORD *)(a1 + 1060);
    if ( (v4 & 2) == 0 )
    {
      if ( (v4 & 1) != 0 )
      {
        return pop3_perform_user(a1);
      }

      Curl_infof(*(_DWORD *)a1, "No known authentication mechanisms supported!\n", v4 << 31);
      return 67;
    }

    if ( *(_BYTE *)(a1 + 497) )
    {
      return pop3_perform_apop_part_11(a1);
    }

LABEL_x57E:
    *(_DWORD *)(a1 + 1016) = result;
    return result;
  }

  result = Curl_sasl_start(v1, a1, 0, &v5);
  if ( !result )
  {
    if ( v5 == 1 )
    {
      *(_DWORD *)(a1 + 1016) = 5;
      return result;
    }

    result = v5;
    goto LABEL_x562;
  }

  return result;
}
