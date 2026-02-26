int __fastcall callback_get(void *data)
{
  unsigned int v1; // r3
  int result; // r0
  int (__fastcall *v4)(void *, int, _DWORD); // r3
  int v5; // r0

  v1 = *((_DWORD *)data + 257);
  if ( v1 < *((_DWORD *)data + 256) )
  {
    goto LABEL_x4008;
  }

  v4 = *((int (__fastcall **)(void *, int, _DWORD))data + 258);
  *((_DWORD *)data + 257) = 0;
  v5 = v4(data, 1024, *((_DWORD *)data + 259));
  *((_DWORD *)data + 256) = v5;
  if ( (unsigned int)(v5 - 1) <= 4294967293 )
  {
    v1 = *((_DWORD *)data + 257);

LABEL_x4008:
    result = *((unsigned __int8 *)data + v1);
    *((_DWORD *)data + 257) = v1 + 1;
    return result;
  }

  return -1;
}
