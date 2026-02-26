// net/http.(*MaxBytesError).Error
string __gostk net_http__ptr_MaxBytesError_Error(net_http_MaxBytesError *e)
{
  string result; // [sp+8h] [bp+8h]

  result.str = (uint8 *)"http: request body too large";
  result.len = 28;
  return result;
}
