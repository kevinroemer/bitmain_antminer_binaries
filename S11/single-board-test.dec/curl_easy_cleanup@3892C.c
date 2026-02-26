int __fastcall curl_easy_cleanup(int result)
{
  int v1; // r4
  struct sigaction v2; // [sp+0h] [bp-90h] BYREF
  struct sigaction *oact; // [sp+8Ch] [bp-4h]

  v1 = result;
  if ( result )
  {
    LOBYTE(oact) = *(_BYTE *)(result + 804);
    if ( (_BYTE)oact )
    {
      return Curl_close(result);
    }
    else
    {
      sigpipe_ignore_isra_1_part_2(&v2);
      result = Curl_close(v1);
      if ( !(_BYTE)oact )
      {
        return sigaction(13, &v2, (struct sigaction *)(unsigned __int8)oact);
      }
    }
  }

  return result;
}
