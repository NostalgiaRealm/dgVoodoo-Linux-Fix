/*
 * FUN_1000437c at 1000437c
 * undefined __stdcall FUN_1000437c(void)
 * Address ranges: 1000437c-100043ce
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000437c(void)

{
  int iVar1;
  WNDCLASSA local_2c;
  
  iVar1 = DAT_1006c228 + 1;
  if (DAT_1006c228 == 0) {
    local_2c.hInstance = DAT_1006c250;
    local_2c.style = 0x20;
    local_2c.lpfnWndProc = FUN_10003f28;
    local_2c.cbClsExtra = DAT_1006c228;
    local_2c.cbWndExtra = DAT_1006c228;
    local_2c.hIcon = (HICON)0x0;
    local_2c.hCursor = (HCURSOR)0x0;
    local_2c.hbrBackground = (HBRUSH)0x0;
    local_2c.lpszMenuName = (LPCSTR)0x0;
    local_2c.lpszClassName = "DGDEVICEWINDOW";
    DAT_1006c228 = DAT_1006c228 + 1;
    DAT_1006c220 = RegisterClassA(&local_2c);
    iVar1 = DAT_1006c228;
  }
  DAT_1006c228 = iVar1;
  return;
}

