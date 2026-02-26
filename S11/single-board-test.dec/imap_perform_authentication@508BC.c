int __fastcall imap_perform_authentication(int a1)
{
  int v1; // r5
  int result; // r0
  int v4; // [sp+4h] [bp-8h] BYREF

  v1 = a1 + 1024;
  result = Curl_sasl_can_authenticate(a1 + 1024, a1);
  if ( !result )
  {
LABEL_x8D0:
    *(_DWORD *)(a1 + 1016) = result;
    return result;
  }

  result = Curl_sasl_start(v1, a1, *(unsigned __int8 *)(a1 + 1063), &v4);
  if ( !result )
  {
    if ( v4 == 1 )
    {
      *(_DWORD *)(a1 + 1016) = 5;
      return result;
    }

    if ( *(_BYTE *)(a1 + 1062) || (*(_DWORD *)(a1 + 1048) & 1) == 0 )
    {
      Curl_infof(*(_DWORD *)a1, "No known authentication mechanisms supported!\n");
      return 67;
    }

    if ( *(_BYTE *)(a1 + 497) )
    {
      return imap_perform_login_part_7(a1);
    }

    goto LABEL_x8D0;
  }

  return result;
}
