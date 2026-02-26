// reflect.ChanDir.String
string __gostk reflect_ChanDir_String(int d)
{
  int v1; // r10
  int v2; // r1
  int64 i_4; // [sp+8h] [bp-18h]
  string v4; // [sp+10h] [bp-10h]
  string result; // [sp+28h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  switch ( d )
  {
    case 1:
      result.str = (uint8 *)"<-chan";
      result.len = 6;
      break;

    case 2:
      result.str = (uint8 *)"chan<-";
      result.len = 6;
      break;

    case 3:
      result.str = (uint8 *)"chan";
      result.len = 4;
      break;

    default:
      v4 = strconv_FormatInt(d, 10);
      LODWORD(i_4) = "ChanDir";
      HIDWORD(i_4) = 7;
      return runtime_concatstring2(nullptr, (string)i_4, v4);
  }

  return result;
}
