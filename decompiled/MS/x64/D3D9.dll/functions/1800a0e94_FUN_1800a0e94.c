/*
 * FUN_1800a0e94 at 1800a0e94
 * undefined __fastcall FUN_1800a0e94(longlong param_1, ulonglong param_2, RECT * param_3)
 * Address ranges: 1800a0e94-1800a0ebe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a0e94(longlong param_1,ulonglong param_2,RECT *param_3)

{
  LPRECT lprcDst;
  
  if (*(longlong *)(param_1 + 0x1c8) != 0) {
    lprcDst = (LPRECT)((param_2 & 0xffffffff) * 0x20 + *(longlong *)(param_1 + 0x1c8) + 0x10);
    UnionRect(lprcDst,lprcDst,param_3);
  }
  return;
}

